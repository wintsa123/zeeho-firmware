// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012e70、fread、FUN_00012ebc、ferror、FUN_0001373c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00013888
// 地址：0x13888
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00013888(FILE *param_1,undefined4 param_2)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_1104 [156];
  undefined1 auStack_1068 [4172];

  FUN_00012e70(auStack_1104);
  while( true ) {
    uVar3 = 0;
    do {
      sVar1 = fread(auStack_1068 + uVar3,1,0x1000 - uVar3,param_1);
      uVar3 = uVar3 + sVar1;
    } while (sVar1 != 0 && uVar3 < 0x1000);
    if (sVar1 == 0) break;
    FUN_00012ebc(auStack_1068,0x1000,auStack_1104);
  }
  iVar2 = ferror(param_1);
  if (iVar2 != 0) {
    return 1;
  }
  if (uVar3 != 0) {
    FUN_0001373c(auStack_1068,uVar3,auStack_1104);
  }
  FUN_000136c0(auStack_1104,param_2);
  return 0;
}
