// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019ca8、FUN_00019cd0，操作全局量 LAB_0001ace6、LAB_0001accc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ac78
// 地址：0x1ac78
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

uint FUN_0001ac78(undefined4 param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  uVar1 = FUN_00019ca8(param_1,0xf);
  if (uVar1 < param_2) {
    uVar2 = 0;
    uVar4 = uVar2;
    goto LAB_0001ace6;
  }
  uVar2 = (0x4000 - param_3) * (0x7fe0 - param_2) >> 0xf;
  iVar5 = uVar2 + 1;
  if (uVar2 == 0) {
    uVar2 = 1;
LAB_0001accc:
    iVar5 = 1;
    uVar4 = uVar1 - param_2 >> 1;
    uVar2 = uVar2 + uVar4;
    uVar4 = param_2 + uVar4 * 2;
  }
  else {
    iVar3 = iVar5 * 2;
    if (param_2 + iVar3 <= uVar1) {
      uVar2 = 1;
      param_2 = param_2 + iVar3;
      while( true ) {
        uVar2 = uVar2 + 1;
        uVar4 = (uint)(param_3 * (iVar3 + -2)) >> 0xf;
        iVar5 = uVar4 + 1;
        if (uVar4 == 0) break;
        iVar3 = iVar5 * 2;
        uVar4 = param_2;
        if (uVar1 < iVar3 + param_2) goto LAB_0001acd8;
        param_2 = iVar3 + param_2;
      }
      goto LAB_0001accc;
    }
    uVar2 = 1;
    uVar4 = param_2;
  }
LAB_0001acd8:
  param_2 = uVar4 + iVar5;
  if (uVar1 < param_2) {
    uVar2 = -uVar2;
  }
  else {
    uVar4 = param_2;
    param_2 = param_2 + iVar5;
  }
LAB_0001ace6:
  if (0x7fff < param_2) {
    param_2 = 0x8000;
  }
  FUN_00019cd0(param_1,uVar4,param_2,0x8000);
  return uVar2;
}
