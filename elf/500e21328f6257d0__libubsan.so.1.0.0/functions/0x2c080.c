// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __asan_internal_strnlen、FUN_0002be18，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002c080
// 地址：0x2c080
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c080(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 8);
  iVar1 = __asan_internal_strnlen(uVar3,*(undefined4 *)(param_1 + 0xc),param_3,param_4,param_4);
  uVar2 = iVar1 + 1;
  if (uVar2 <= *(uint *)(param_1 + 0xc)) {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) - uVar2;
    *(uint *)(param_1 + 8) = uVar2 + *(int *)(param_1 + 8);
    return uVar3;
  }
  iVar1 = FUN_0002be18(param_1);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  return uVar3;
}
