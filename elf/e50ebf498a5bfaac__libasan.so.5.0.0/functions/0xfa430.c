// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000f9fec、__asan_cplus_demangle_type、FUN_000f4a28，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000fa430
// 地址：0xfa430
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000fa430(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (**(char **)(param_1 + 0xc) == 'J') {
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
  }
  else if (param_2 == 0) {
    iVar2 = FUN_000f9fec(param_1);
    iVar1 = 0;
    goto joined_r0x000fa456;
  }
  iVar1 = __asan_cplus_demangle_type(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_000f9fec(param_1);
joined_r0x000fa456:
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = FUN_000f4a28(param_1,0x29,iVar1,iVar2);
  return uVar3;
}
