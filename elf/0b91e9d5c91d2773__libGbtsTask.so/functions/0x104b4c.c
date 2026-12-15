// 功能：处理 HID 菜单单击，先提交按键值 8，成功时再提交零值释放。汇编中 r0 带回状态，伪代码的 void 签名待核。
// 名称：hid_menu_click
// 地址：0x104b4c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hid_menu_click(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;

  piVar4 = *(int **)(_DAT_00104bc0 + 0x104b56 + _DAT_00104bc4);
  iVar3 = *piVar4;
  if (*(int *)(_DAT_00104bc8 + 0x104b5e) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,_DAT_00104bd4 + 0x104ba2,_DAT_00104bd0 + 0x104b9c,
                          _DAT_00104bcc + 0x104dfa);
    }
    iVar1 = FUN_00102b58(8,0);
    if (iVar1 == 0) {
      iVar1 = FUN_00102b58(0,0,0);
      uVar2 = (uint)(iVar1 != 0);
    }
    else {
      uVar2 = 1;
    }
  }
  if (iVar3 != *piVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
