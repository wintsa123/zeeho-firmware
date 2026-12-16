// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021e02a、FUN_0021e03a、FUN_0019797c、FUN_0021e7da、FUN_0021e7f0，操作全局量 LAB_0021e0f0、LAB_0021e09e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0021e04a
// 地址：0x21e04a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_0021e04a(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  if (param_2 == param_1) {
    return param_1;
  }
  iVar2 = FUN_0021e02a();
  if (iVar2 == 0) goto LAB_0021e0f0;
  cVar1 = FUN_0021e03a();
  if (cVar1 == '\x01') {
LAB_0021e09e:
    bVar8 = false;
  }
  else {
    uVar3 = FUN_0019797c(param_1);
    uVar4 = FUN_0021e7da(param_2);
    iVar2 = FUN_0021e7f0(uVar3,uVar4);
    if (iVar2 == 0) goto LAB_0021e09e;
    bVar8 = true;
  }
  if (bVar8) {
    FUN_0021e808(param_1);
    FUN_00197956(param_1,*param_1,param_1[2] - *param_1 >> 5);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  uVar3 = FUN_0019797c(param_1);
  uVar4 = FUN_0021e7da(param_2);
  FUN_0021e824(uVar3,uVar4);
LAB_0021e0f0:
  uVar5 = FUN_0021e690(param_2);
  uVar6 = FUN_0021e840(param_1);
  if (uVar6 < uVar5) {
    uVar3 = FUN_0021e860(param_2);
    uVar4 = FUN_0021e888(param_2);
    iVar2 = FUN_0021e8b0(param_1,uVar5,uVar3,uVar4);
    iVar9 = *param_1;
    iVar10 = param_1[1];
    uVar3 = FUN_0019797c(param_1);
    FUN_00197992(iVar9,iVar10,uVar3);
    FUN_00197956(param_1,*param_1,param_1[2] - *param_1 >> 5);
    *param_1 = iVar2;
    param_1[2] = *param_1 + uVar5 * 0x20;
  }
  else {
    uVar6 = FUN_0021e690(param_1);
    if (uVar6 < uVar5) {
      iVar10 = *param_2;
      iVar9 = *param_2;
      iVar2 = FUN_0021e690(param_1);
      FUN_0021e934(iVar10,iVar9 + iVar2 * 0x20,*param_1);
      iVar9 = *param_2;
      iVar2 = FUN_0021e690(param_1);
      iVar10 = param_2[1];
      iVar11 = param_1[1];
      uVar3 = FUN_0019797c(param_1);
      FUN_0021e964(iVar9 + iVar2 * 0x20,iVar10,iVar11,uVar3);
    }
    else {
      uVar3 = FUN_0021e860(param_2);
      uVar4 = FUN_0021e888(param_2);
      uVar7 = FUN_0021e33c(param_1);
      uVar3 = FUN_0021e8e8(uVar3,uVar4,uVar7);
      uVar4 = FUN_0021e4c4(param_1);
      uVar7 = FUN_0019797c(param_1);
      FUN_0021e918(uVar3,uVar4,uVar7);
    }
  }
  param_1[1] = *param_1 + uVar5 * 0x20;
  return param_1;
}
