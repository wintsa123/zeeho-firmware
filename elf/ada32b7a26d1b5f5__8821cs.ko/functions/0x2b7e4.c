// 功能：实现 OnAction_back：处理相关业务逻辑；调用 printk、_rtw_memcmp、rtw_get_stainfo、s、x，使用字符串 "%s%sRTW: %s "，根据条件分支处理，读写参数对象字段。
// 名称：OnAction_back
// 地址：0x2b7e4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 OnAction_back(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  iVar5 = *(int *)(param_2 + 0xac);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s\n",&_LC1,&_LC1,"OnAction_back");
  }
  iVar4 = _rtw_memcmp(param_1 + 0x47c8,iVar5 + 4,6);
  if ((iVar4 != 0) &&
     (((*(uint *)(param_1 + 0xa5c) & 3) == 3 || ((*(uint *)(param_1 + 0xa5c) & 0x4000) != 0)))) {
    iVar4 = rtw_get_stainfo(param_1 + 0x13b8,iVar5 + 10);
    if ((iVar4 != 0) &&
       ((*(char *)(iVar5 + 0x18) == '\x03' && (*(char *)(param_1 + 0xb14) != '\0')))) {
      cVar2 = *(char *)(iVar5 + 0x19);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s, action=%d\n",&_LC1,&_LC1,"OnAction_back",cVar2);
      }
      if (cVar2 == '\x01') {
        uVar6 = (*(byte *)(iVar5 + 0x1d) & 0x1f) >> 2;
        if (*(short *)(iVar5 + 0x1b) == 0) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: agg_enable for TID=%d\n",&_LC1,&_LC1,uVar6);
          }
          bVar1 = (byte)(1 << uVar6);
          *(byte *)(iVar4 + 0xb50) = *(byte *)(iVar4 + 0xb50) | bVar1;
          *(byte *)(iVar4 + 0xb51) = *(byte *)(iVar4 + 0xb51) & ~bVar1;
          if (*(char *)(param_1 + 0x2ebd) == '\0') {
            *(undefined1 *)(iVar4 + 0xb42) = 0;
          }
          else if (*(char *)(param_1 + 0x2ebd) == '\x01') {
            *(undefined1 *)(iVar4 + 0xb42) = 1;
          }
          else if ((*(byte *)(iVar5 + 0x1d) & 1) != 0) {
            *(undefined1 *)(iVar4 + 0xb42) = 1;
          }
        }
        else {
          *(byte *)(iVar4 + 0xb50) = *(byte *)(iVar4 + 0xb50) & ~(byte)(1 << uVar6);
        }
        if ((*(uint *)(iVar4 + 0x200) & 0x400) != 0) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s alive check - rx ADDBA response\n",&_LC1,&_LC1,"OnAction_back");
          }
          *(byte *)(iVar4 + 0xb50) = *(byte *)(iVar4 + 0xb50) & ~(byte)(1 << uVar6);
          *(undefined4 *)(iVar4 + 0xbd8) = *(undefined4 *)(param_1 + 0x1504);
          *(uint *)(iVar4 + 0x200) = *(uint *)(iVar4 + 0x200) ^ 0x400;
        }
      }
      else if (cVar2 == '\x02') {
        bVar1 = *(byte *)(iVar5 + 0x1b);
        if ((bVar1 & 8) == 0) {
          *(byte *)(iVar4 + 0xb50) = *(byte *)(iVar4 + 0xb50) & ~(byte)(1 << (uint)(bVar1 >> 4));
          *(byte *)(iVar4 + 0xb51) =
               *(byte *)(iVar4 + 0xb51) & ~(byte)(1 << (uint)(*(byte *)(iVar5 + 0x1b) >> 4));
          uVar3 = *(undefined2 *)(iVar5 + 0x1c);
        }
        else {
          iVar4 = (uint)(bVar1 >> 4) * 0x3c + iVar4;
          *(undefined1 *)(iVar4 + 0x725) = 0;
          *(undefined1 *)(iVar4 + 0x72b) = 0xff;
          uVar3 = 0;
        }
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s(): DELBA: %x(%x)\n",&_LC1,&_LC1,"OnAction_back",
                 *(undefined1 *)(param_1 + 0xb1b),uVar3);
        }
      }
      else if (cVar2 == '\0') {
        _rtw_memcpy(param_1 + 0xb37,iVar5 + 0x1a,7);
        process_addba_req(param_1,param_1 + 0xb37,iVar5 + 10);
      }
    }
  }
  return 1;
}
