// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073d24、FUN_00073d40、__stack_chk_fail，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007088c
// 地址：0x7088c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0007088c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_20 [4];
  int local_1c;

  local_1c = __stack_chk_guard;
  FUN_00073d24(auStack_20,param_1 + 0x14);
  uVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x28))(*(int **)(param_1 + 0x10),param_2,0x400);
  FUN_00073d40(auStack_20);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar1;
}
