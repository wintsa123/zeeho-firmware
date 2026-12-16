// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0fe、QPersistentModelIndex::operator_cast_to_QModelIndex_、QPersistentModelIndex::QPersistentModelIndex、QListData::append、FUN_41929d92，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419270fc
// 地址：0x419270fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419270fc(int param_1,undefined4 param_2)

{
  int iVar1;
  QModelIndex *pQVar2;
  int iVar3;
  undefined4 uVar4;
  QPersistentModelIndex *this;
  int *piVar5;
  code *pcVar6;
  int *piVar7;
  code *pcVar8;
  uint *local_54;
  QPersistentModelIndex aQStack_50 [4];
  QPersistentModelIndex aQStack_4c [4];
  QModelIndex aQStack_48 [16];
  QModelIndex aQStack_38 [20];

  iVar1 = FUN_4186e0fe(param_1 + 0x1a0);
  if (iVar1 != 0) {
    piVar5 = *(int **)(param_1 + 0x18c);
    this = (QPersistentModelIndex *)(param_1 + 0x1f0);
    local_54 = &QListData::shared_null;
    pcVar6 = *(code **)(*piVar5 + 0x30);
    pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
    (*pcVar6)(aQStack_48,piVar5,0,0,pQVar2);
    piVar7 = *(int **)(param_1 + 0x18c);
    pcVar8 = *(code **)(*piVar7 + 0x30);
    pcVar6 = *(code **)(*piVar7 + 0x3c);
    pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
    iVar1 = (*pcVar6)(piVar7,pQVar2);
    piVar5 = *(int **)(param_1 + 0x18c);
    pcVar6 = *(code **)(*piVar5 + 0x40);
    pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
    iVar3 = (*pcVar6)(piVar5,pQVar2);
    pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
    (*pcVar8)(aQStack_38,piVar7,iVar1 + -1,iVar3 + -1,pQVar2);
    QPersistentModelIndex::QPersistentModelIndex(aQStack_50);
    QPersistentModelIndex::QPersistentModelIndex(aQStack_4c);
    QPersistentModelIndex::operator=(aQStack_50,aQStack_48);
    QPersistentModelIndex::operator=(aQStack_4c,aQStack_38);
    if (*local_54 < 2) {
      uVar4 = QListData::append();
    }
    else {
      uVar4 = FUN_41929d92(&local_54,0x7fffffff,1);
    }
    FUN_41923c06(uVar4,aQStack_50);
    QPersistentModelIndex::~QPersistentModelIndex(aQStack_4c);
    QPersistentModelIndex::~QPersistentModelIndex(aQStack_50);
    piVar5 = (int *)FUN_4186e0fe(param_1 + 0x1a0);
    (**(code **)(*piVar5 + 0x38))(piVar5,&local_54,param_2);
    FUN_4192985c(&local_54);
  }
  return;
}
