// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_000328e8、QMapNodeBase::previousNode、QMapDataBase::createData、FUN_00031574、FUN_00022ef4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00036cb8
// 地址：0x36cb8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_00036cb8(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int local_24;

  local_24 = param_4;
  FUN_000328e8(&local_24);
  iVar6 = local_24 + 8;
  if (*(int *)(local_24 + 0xc) != 0) {
    iVar7 = *(int *)(local_24 + 0x14);
    while (iVar7 != iVar6) {
      iVar6 = QMapNodeBase::previousNode();
      if (1 < *(uint *)*param_1) {
        iVar1 = QMapDataBase::createData();
        if (*(int *)(*param_1 + 0xc) != 0) {
          puVar2 = (uint *)FUN_00031574(*(int *)(*param_1 + 0xc),iVar1);
          uVar5 = *puVar2;
          *(uint **)(iVar1 + 0xc) = puVar2;
          *puVar2 = uVar5 & 3 | iVar1 + 8U;
        }
        iVar3 = FUN_00022ef4(*param_1);
        if (iVar3 == 0) {
          FUN_00031152(*param_1);
        }
        *param_1 = iVar1;
        QMapDataBase::recalcMostLeftNode();
      }
      iVar1 = *param_1 + 8;
      iVar3 = *(int *)(*param_1 + 0xc);
      while (iVar3 != 0) {
        iVar1 = operator<((QString *)(iVar3 + 0xc),(QString *)(iVar6 + 0xc));
        if (iVar1 == 0) {
          iVar4 = *(int *)(iVar3 + 4);
        }
        else {
          iVar4 = *(int *)(iVar3 + 8);
        }
        iVar1 = iVar3;
        iVar3 = iVar4;
      }
      iVar1 = QMapDataBase::createNode(*param_1,0x20,(QMapNodeBase *)0x4,SUB41(iVar1,0));
      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
      FUN_00022ea8();
      FUN_00031288(iVar1 + 0x10,iVar6 + 0x10);
    }
  }
  FUN_00036ca2(&local_24);
  return param_1;
}
