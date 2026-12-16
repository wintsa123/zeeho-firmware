// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001631c、FUN_000170d6、operator_new、FUN_00018fc4、FUN_000170e6，使用字符串 "[ServiceFramework]"，并访问全局量 DAT_0001d004，根据条件分支处理。
// 名称：FUN_000192b0
// 地址：0x192b0
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_000192b0(undefined4 *param_1,int param_2,string *param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [24];

  FUN_0001631c(auStack_38,"[ServiceFramework]","ServiceProxyManager",&DAT_0001d004,0);
  FUN_000170d6(auStack_3c,param_2);
  iVar1 = *(int *)(param_2 + 0x20);
  iVar5 = param_2 + 0x1c;
  while (iVar4 = iVar1, iVar4 != 0) {
    bVar2 = std::operator<((string *)(iVar4 + 0x10),param_3);
    if (bVar2) {
      iVar1 = *(int *)(iVar4 + 0xc);
    }
    else {
      iVar1 = *(int *)(iVar4 + 8);
      iVar5 = iVar4;
    }
  }
  if ((param_2 + 0x1c == iVar5) || (bVar2 = std::operator<(param_3,(string *)(iVar5 + 0x10)), bVar2)
     ) {
    param_1[1] = 0;
    puVar3 = operator_new(4);
    *param_1 = puVar3;
    *puVar3 = 1;
  }
  else {
    FUN_00018fc4(param_1,iVar5 + 0x28);
  }
  FUN_000170e6(auStack_3c);
  FUN_000163f4(auStack_38);
  return param_1;
}
