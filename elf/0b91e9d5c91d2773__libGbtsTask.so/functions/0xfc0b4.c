// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，操作全局量 DAT_002fd634、DAT_0031399c，根据条件分支处理。
// 名称：FUN_000fc0b4
// 地址：0xfc0b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_000fc0b4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
    __android_log_print(6,&DAT_002fd634,&DAT_0031399c,param_2,param_1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
