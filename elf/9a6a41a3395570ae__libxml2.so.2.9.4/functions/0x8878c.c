// 功能：实现 xmlAutomataNewOnceTrans：初始化、分配或创建对象并建立所需关联；调用 FUN_000832d4、xmlStrdup、FUN_0008332c、FUN_000831d8、FUN_00083234，根据条件分支处理，读写参数对象字段。
// 名称：xmlAutomataNewOnceTrans
// 地址：0x8878c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlAutomataNewOnceTrans
              (int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
              undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if (((param_5 < 1 || (param_4 == 0 || (param_1 == 0 || param_2 == 0))) ||
      (param_6 < param_5 || param_6 < 1)) || (iVar1 = FUN_000832d4(param_1,5), iVar1 == 0)) {
    return 0;
  }
  uVar2 = xmlStrdup(param_4);
  *(int *)(iVar1 + 0xc) = param_5;
  *(int *)(iVar1 + 0x10) = param_6;
  *(undefined4 *)(iVar1 + 0x3c) = param_7;
  *(undefined4 *)(iVar1 + 8) = 6;
  *(undefined4 *)(iVar1 + 0x14) = uVar2;
  iVar3 = FUN_0008332c(param_1);
  iVar4 = *(int *)(param_1 + 0x40);
  *(undefined4 *)(iVar4 + iVar3 * 8) = 1;
  *(undefined4 *)(iVar4 + iVar3 * 8 + 4) = 1;
  if (param_3 == 0) {
    param_3 = FUN_000831d8(param_1);
    FUN_00083234(param_1,param_3);
  }
  FUN_0008341c(param_1,param_2,iVar1,param_3,iVar3,0xffffffff);
  FUN_00083760(param_1,iVar1);
  *(int *)(param_1 + 0x18) = param_3;
  return param_3;
}
