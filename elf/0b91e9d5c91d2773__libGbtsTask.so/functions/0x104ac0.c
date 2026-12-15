// 功能：实现 hid_back_click：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、FUN_00102b58、__stack_chk_fail，使用字符串 "%s"，并访问全局量 DAT_0047a838，根据条件分支处理。
// 名称：hid_back_click
// 地址：0x104ac0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hid_back_click(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;

  piVar4 = *(int **)(_FUN_00104b34 + 0x104aca + FUN_00104b34);
  iVar3 = *piVar4;
  if (DAT_0047a838 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"%s","hid_back_click");
    }
    iVar1 = FUN_00102b58(4,0);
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
