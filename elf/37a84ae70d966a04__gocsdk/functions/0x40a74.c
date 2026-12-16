// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete__、FUN_0003fb88、operator_delete、__stack_chk_fail，根据条件分支处理。
// 名称：FUN_00040a74
// 地址：0x40a74
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00040a74(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;

  iVar1 = __stack_chk_guard;
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if ((void *)param_1[1] != (void *)0x0) {
    operator_delete__((void *)param_1[1]);
  }
  pvVar2 = (void *)*param_1;
  if (pvVar2 != (void *)0x0) {
    FUN_0003fb88(pvVar2);
    operator_delete(pvVar2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  operator_delete(param_1);
  return;
}
