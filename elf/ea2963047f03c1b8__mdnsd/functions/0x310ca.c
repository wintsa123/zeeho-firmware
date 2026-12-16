// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000310a8、FUN_00011e38，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000310ca
// 地址：0x310ca
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_000310ca(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;

  uVar1 = FUN_000310a8(param_1,param_1 + 0x100);
  uVar2 = FUN_000310a8(param_2,param_2 + 0x100);
  if ((uVar1 < 0x101) && (uVar1 == uVar2)) {
    iVar3 = FUN_00011e38(param_1,param_2,uVar1);
    uVar4 = 0;
    if (iVar3 != 0) {
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
