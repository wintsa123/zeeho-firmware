// 功能：实现 GOMP_parallel_loop_maybe_nonmonotonic_runtime：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_0001ac88、GOMP_parallel_end，操作全局量 DAT_000421d0，根据条件分支处理，读写参数对象字段。
// 名称：GOMP_parallel_loop_maybe_nonmonotonic_runtime
// 地址：0x1c090
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_parallel_loop_maybe_nonmonotonic_runtime
               (code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    puVar2 = &DAT_000421d0;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x30) + 0x48);
  }
  FUN_0001ac88(param_1,param_2,param_3,param_4,param_5,param_6,puVar2[1] & 0x7fffffff,puVar2[2],
               param_7);
  (*param_1)(param_2);
  GOMP_parallel_end();
  return;
}
