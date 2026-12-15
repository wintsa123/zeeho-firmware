// 功能：实现 rtw_os_alloc_recvframe：初始化、分配或创建对象并建立所需关联；调用 _rtw_skb_alloc、printk、_rtw_skb_clone、_rtw_memcpy，使用字符串 "%s%sRTW: %s: alloc_skb fail , drop frag frame…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_os_alloc_recvframe
// 地址：0x78a3e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_os_alloc_recvframe(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  if (param_3 == 0) {
    uVar3 = 0;
    *(undefined4 *)(param_2 + 8) = 0;
  }
  else {
    iVar4 = 0;
    if (*(char *)(param_2 + 0x24) != '\0') {
      iVar4 = 6;
    }
    uVar6 = (uint)*(ushort *)(param_2 + 0x1c);
    uVar1 = uVar6;
    if ((*(short *)(param_2 + 0x2a) == 0x100) && (uVar1 = 0x672, 0x672 < uVar6)) {
      uVar1 = uVar6;
    }
    iVar7 = uVar1 + 0xe;
    iVar5 = param_4;
    iVar2 = _rtw_skb_alloc(iVar7);
    if (iVar2 == 0) {
      if (*(short *)(param_2 + 0x2a) == 0x100) {
        if (rtw_drv_log_level < 4) {
          uVar3 = 0;
        }
        else {
          printk("%s%sRTW: %s: alloc_skb fail , drop frag frame\n",&_LC0,&_LC0,
                 "rtw_os_alloc_recvframe",iVar5);
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 0;
        if (param_4 != 0) {
          iVar4 = _rtw_skb_clone(param_4);
          *(int *)(param_2 + 8) = iVar4;
          if (iVar4 == 0) {
            if (rtw_drv_log_level < 4) {
              uVar3 = 0;
            }
            else {
              printk("%s%sRTW: %s: rtw_skb_clone fail\n",&_LC0,&_LC0,"rtw_os_alloc_recvframe",iVar5)
              ;
              uVar3 = 0;
            }
          }
          else {
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: %s: rtw_skb_clone success, RX throughput may be low!\n",&_LC0,&_LC0,
                     "rtw_os_alloc_recvframe",iVar5);
            }
            *(undefined4 *)(*(int *)(param_2 + 8) + 0x14) = *(undefined4 *)(param_1 + 0x463c);
            *(int *)(param_2 + 0xb4) = param_3;
            *(int *)(param_2 + 0xb0) = param_3;
            *(int *)(param_2 + 0xac) = param_3;
            *(int *)(param_2 + 0xb8) = param_3 + iVar7;
            uVar3 = 1;
          }
        }
      }
    }
    else {
      *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_1 + 0x463c);
      *(uint *)(iVar2 + 0x54) = uVar6;
      *(int *)(param_2 + 8) = iVar2;
      *(undefined4 *)(param_2 + 0xac) = *(undefined4 *)(iVar2 + 0xa4);
      *(int *)(param_2 + 0xb8) = *(int *)(iVar2 + 0xa8) + iVar7;
      iVar5 = (iVar4 + 8) - (*(uint *)(iVar2 + 0xa8) & 7);
      iVar4 = *(uint *)(iVar2 + 0xa8) + iVar5;
      *(int *)(iVar2 + 0xa8) = iVar4;
      *(int *)(iVar2 + 0x9c) = iVar5 + *(int *)(iVar2 + 0x9c);
      _rtw_memcpy(iVar4,param_3,uVar6);
      uVar3 = *(undefined4 *)(iVar2 + 0xa8);
      *(undefined4 *)(param_2 + 0xb4) = uVar3;
      *(undefined4 *)(param_2 + 0xb0) = uVar3;
      uVar3 = 1;
    }
  }
  return uVar3;
}
