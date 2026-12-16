// 功能：实现 sm_af_access_fail：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、FUN_00267174、__stack_chk_fail，使用字符串 "sm_af_access_fail"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：sm_af_access_fail
// 地址：0x267330
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_af_access_fail(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x50);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"sm_af_access_fail");
  }
  if (param_2 == (undefined1 *)0x0) {
    uVar3 = 0x1f;
  }
  else {
    uVar3 = *param_2;
  }
  FUN_00267174(iVar4 + 4,uVar3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
