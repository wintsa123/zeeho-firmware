// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073d24、FUN_00070ad4、FUN_00073d40、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00070cd0
// 地址：0x70cd0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00070cd0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined1 auStack_28 [4];
  int local_24;

  local_24 = __stack_chk_guard;
  FUN_00073d24(auStack_28,param_1 + 0x14);
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(puVar1,param_4,param_2,param_3);
  }
  FUN_00070ad4(param_1,param_2,param_3);
  FUN_00073d40(auStack_28);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
