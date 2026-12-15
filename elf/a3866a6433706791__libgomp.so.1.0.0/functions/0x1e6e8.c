// 功能：实现 GOMP_parallel_reductions：处理相关业务逻辑；调用 FUN_0001e4f4、FUN_00023eb0、FUN_000242b4、FUN_000243c0、GOMP_parallel_end。
// 名称：GOMP_parallel_reductions
// 地址：0x1e6e8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4
GOMP_parallel_reductions(code *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  void *__ptr;
  undefined4 uVar2;

  uVar1 = FUN_0001e4f4(param_3,0);
  __ptr = (void *)FUN_00023eb0(*param_2,uVar1);
  uVar2 = FUN_000242b4(uVar1);
  FUN_000243c0(param_1,param_2,uVar1,param_4,uVar2,__ptr);
  (*param_1)(param_2);
  GOMP_parallel_end();
  free(__ptr);
  return uVar1;
}
