// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019140、FUN_000a8d08、FUN_00022404、FUN_0001bfec、FUN_0001bf48，操作全局量 LAB_0001c24a、LAB_0001c250，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c22c
// 地址：0x1c22c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c22c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  iVar1 = FUN_00019140();
  iVar2 = FUN_000a8d08(param_1 + 0x294);
  if (iVar2 == 0) {
    return 0x402;
  }
  if (iVar1 != 0) {
    if (iVar1 == 0x200b) {
      return 0x203;
    }
    uVar3 = 0x402;
    if (0xfff < iVar1 - 0x2000U) {
      uVar3 = 0x201;
    }
    return uVar3;
  }
  uVar4 = *(uint *)(param_1 + 0x30);
  if (((uVar4 & 0x30) == 0) || (*(int *)(param_1 + 0x6c4) != -1)) {
LAB_0001c24a:
    if (((uVar4 & 0x4300) == 0) || (iVar1 = FUN_00022404(param_1 + 0x630), iVar1 == 0))
    goto LAB_0001c250;
  }
  else {
    iVar1 = FUN_00022404(param_1 + 0x630);
    if (iVar1 == 0) {
      uVar4 = *(uint *)(param_1 + 0x30);
      goto LAB_0001c24a;
    }
  }
  FUN_0001bfec(param_1,1);
LAB_0001c250:
  FUN_0001bf48(param_1,*(undefined4 *)(param_1 + 0xe10));
  return 0;
}
