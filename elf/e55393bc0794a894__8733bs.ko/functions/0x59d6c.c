// 功能：实现 __rtw_alloc_cmdxmitframe：初始化、分配或创建对象并建立所需关联；调用 rtw_alloc_xmitframe、printk、rtw_free_xmitframe、rtw_sctx_done_err、_rtw_memset，使用字符串 "%s%sRTW: %s, alloc xmitframe fail "，根据条件分支处理，读写参数对象字段。
// 名称：__rtw_alloc_cmdxmitframe
// 地址：0x59d6c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int __rtw_alloc_cmdxmitframe(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar1 = rtw_alloc_xmitframe(param_1,0);
  if (iVar1 == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s, alloc xmitframe fail\n",&_LC1,&_LC1,"__rtw_alloc_cmdxmitframe");
    }
  }
  else {
    iVar4 = param_1 + param_2 * 0x40 + 0xe0;
    if (iVar4 == 0) {
      if ((3 < rtw_drv_log_level) &&
         (printk("%s%sRTW: %s fail, no xmitbuf available !!!\n",&_LC1,&_LC1,
                 "__rtw_alloc_cmd_xmitbuf"), 3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s, alloc xmitbuf fail\n",&_LC1,&_LC1,"__rtw_alloc_cmdxmitframe");
      }
      rtw_free_xmitframe(param_1,iVar1);
      iVar1 = 0;
    }
    else {
      iVar3 = param_1 + param_2 * 0x40;
      *(undefined4 *)(iVar3 + 0xf4) = 0;
      *(undefined4 *)(iVar3 + 0x100) = 0;
      *(undefined4 *)(iVar3 + 0x110) = *(undefined4 *)(iVar3 + 0x108);
      *(undefined4 *)(iVar3 + 0x10c) = *(undefined4 *)(iVar3 + 0x108);
      *(undefined1 *)(iVar3 + 0x11d) = 0;
      *(undefined1 *)(iVar3 + 0x11c) = 0;
      if (*(int *)(iVar3 + 0x104) != 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s pxmitbuf->sctx is not NULL\n",&_LC1,&_LC1,"__rtw_alloc_cmd_xmitbuf");
        }
        rtw_sctx_done_err(param_2 * 0x40 + 0x104 + param_1,3);
      }
      *(undefined4 *)(iVar1 + 0xd0) = 3;
      *(int *)(iVar1 + 0xdc) = iVar4;
      param_1 = param_1 + param_2 * 0x40;
      uVar2 = *(undefined4 *)(param_1 + 0xf0);
      *(undefined4 *)(iVar1 + 0xd8) = uVar2;
      _rtw_memset(uVar2,0,0x1400);
      *(int *)(param_1 + 0xf4) = iVar1;
    }
  }
  return iVar1;
}
