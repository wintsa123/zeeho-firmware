// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00222a34
// 地址：0x222a34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00222a34(int *param_1,int param_2,int param_3,uint param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar4 = *(uint *)(*param_1 + 4);
  if (uVar4 <= param_4) {
    iVar6 = param_1[0x18];
    uVar5 = param_4 - uVar4;
    iVar2 = param_3;
    do {
      pcVar1 = *(code **)(iVar6 + 0xf8);
      iVar3 = iVar2 + uVar4;
      (*pcVar1)(iVar2,param_2,iVar6,pcVar1,param_4);
      iVar2 = iVar3;
      param_2 = param_2 + uVar4;
    } while ((uint)(iVar3 - param_3) <= uVar5);
  }
  return 1;
}
