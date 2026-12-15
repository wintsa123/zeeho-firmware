// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __android_log_print、__stack_chk_fail、FUN_00102b58、ap_is_log_enable、get_log_level，使用字符串 "%s"，并访问全局量 DAT_0047a838，根据条件分支处理。
// 名称：FUN_00104b34
// 地址：0x104b34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00104b34(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,int param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint unaff_r4;
  int *piVar4;
  int unaff_r5;
  undefined4 *puVar5;

  iVar1 = __stack_chk_guard;
  puVar5 = (undefined4 *)(uint)*(byte *)(unaff_r5 - (uint)(0xb1 >= unaff_r4));
  piVar4 = (int *)puVar5[1];
  if (0xb1 < unaff_r4 && param_4 != 0) {
    __android_log_print(param_1,*puVar5);
    if (param_6 != *piVar4) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    FUN_00102b58(2,0);
    return;
  }
  if (DAT_0047a838 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s","hid_menu_click");
    }
    iVar2 = FUN_00102b58(8,0);
    if (iVar2 == 0) {
      iVar2 = FUN_00102b58(0,0,0);
      uVar3 = (uint)(iVar2 != 0);
    }
    else {
      uVar3 = 1;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
