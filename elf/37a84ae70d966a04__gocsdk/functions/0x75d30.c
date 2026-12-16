// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__throw_length_error、operator_new、operator_delete、FUN_0007c398、FUN_00075c48，使用字符串 "vector::reserve"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00075d30
// 地址：0x75d30
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00075d30(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 local_30;
  int local_2c;

  param_1[1] = 0;
  param_1[2] = 0;
  local_2c = __stack_chk_guard;
  *param_1 = 0;
  if (0x3fffffff < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  if (param_2 != 0) {
    pvVar1 = operator_new(param_2 * 4);
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1);
    }
    uVar4 = 0;
    *param_1 = pvVar1;
    param_1[2] = (void *)((int)pvVar1 + param_2 * 4);
    param_1[1] = pvVar1;
    do {
      local_30 = FUN_0007c398(param_3,4);
      puVar3 = (undefined4 *)param_1[1];
      if (puVar3 == (undefined4 *)param_1[2]) {
        FUN_00075c48(param_1,&local_30);
      }
      else {
        iVar2 = 0;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = local_30;
          iVar2 = param_1[1];
        }
        param_1[1] = iVar2 + 4;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != param_2);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
