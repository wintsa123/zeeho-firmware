// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7c6a、QPersistentModelIndex::operator_cast_to_QModelIndex_、FUN_41585790、FUN_415856c4、FUN_41581ca8，操作全局量 LAB_415850d4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41584fbc
// 地址：0x41584fbc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41584fbc(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  QModelIndex *pQVar2;
  int iVar3;
  undefined4 uVar4;
  QPersistentModelIndex *this;
  int iVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if (*(char *)(param_1 + 0x68) != '\0') {
    iVar8 = param_1 + 0x40;
    iVar6 = *(int *)(param_1 + 0x70);
    this = (QPersistentModelIndex *)(param_1 + 0x6c);
    piVar1 = (int *)FUN_414d7c6a(iVar8);
    pcVar7 = *(code **)(*piVar1 + 0x40);
    pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
    iVar3 = (*pcVar7)(piVar1,pQVar2);
    if (iVar6 == iVar3) {
      iVar6 = *(int *)(param_1 + 0x74);
      piVar1 = (int *)FUN_414d7c6a(iVar8);
      pcVar7 = *(code **)(*piVar1 + 0x3c);
      pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
      iVar3 = (*pcVar7)(piVar1,pQVar2);
      if (iVar6 == iVar3) {
        FUN_41585790(param_1 + 0x48);
        FUN_41585790(param_1 + 0x4c);
        iVar3 = *(int *)(param_1 + 0x74);
        iVar6 = *(int *)(param_1 + 0x70);
        piVar1 = (int *)FUN_414d7c6a(iVar8);
        pcVar7 = *(code **)(*piVar1 + 0x30);
        pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
        (*pcVar7)(auStack_58,piVar1,0,0,pQVar2);
        piVar1 = (int *)FUN_414d7c6a(iVar8);
        pcVar7 = *(code **)(*piVar1 + 0x30);
        pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
        (*pcVar7)(auStack_48,piVar1,iVar3 + -1,iVar6 + -1,pQVar2);
        FUN_415856c4((QModelIndex *)&local_38,auStack_58,auStack_48);
        FUN_41581ca8(param_1 + 0x4c,(QModelIndex *)&local_38);
        FUN_41581a32((QModelIndex *)&local_38);
        local_30 = 0;
        uStack_2c = 0;
        local_38 = 0xffffffff;
        uStack_34 = 0xffffffff;
        QPersistentModelIndex::operator=(this,(QModelIndex *)&local_38);
        *(undefined1 *)(param_1 + 0x68) = 0;
        return;
      }
    }
  }
  if (param_3 == 1) {
    if (*(int *)(*(int *)(param_1 + 0x60) + 4) != 0) goto LAB_415850d4;
    iVar3 = *(int *)(param_1 + 100);
  }
  else {
    if (*(int *)(*(int *)(param_1 + 0x5c) + 4) != 0) goto LAB_415850d4;
    iVar3 = *(int *)(param_1 + 0x58);
  }
  if (*(int *)(iVar3 + 4) == 0) {
    return;
  }
LAB_415850d4:
  FUN_41585790(param_1 + 0x48);
  FUN_41585790(param_1 + 0x4c);
  if (param_3 == 1) {
    iVar5 = param_1 + 0x60;
    FUN_41585cfe(iVar5);
    iVar3 = *(int *)(param_1 + 0x60);
    iVar6 = *(int *)(iVar3 + 0xc);
    FUN_41585cfe(iVar5);
    uVar4 = FUN_41581e0c(*(undefined4 *)(param_1 + 0x60));
    iVar8 = param_1 + 100;
    FUN_41586e7c(iVar6 + iVar3,uVar4);
    FUN_41585cfe(iVar8);
    iVar6 = *(int *)(param_1 + 100);
    iVar3 = *(int *)(iVar6 + 0xc);
    FUN_41585cfe(iVar8);
    uVar4 = FUN_41581e0c(*(undefined4 *)(param_1 + 100));
    FUN_41586e7c(iVar6 + iVar3,uVar4);
    FUN_41582ad4(&local_38,iVar5);
    uVar4 = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(param_1 + 0x48) = local_38;
    local_38 = uVar4;
    FUN_41581a46(&local_38);
    FUN_41582ad4(&local_38,iVar8);
    uVar4 = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(param_1 + 0x4c) = local_38;
    local_38 = uVar4;
    FUN_41581a46(&local_38);
    FUN_41585a94(iVar5);
    FUN_41585a94(iVar8);
  }
  else {
    iVar5 = param_1 + 0x58;
    FUN_41585e5a(iVar5);
    iVar3 = *(int *)(param_1 + 0x58);
    iVar6 = *(int *)(iVar3 + 0xc);
    FUN_41585e5a(iVar5);
    uVar4 = FUN_41581e18(*(undefined4 *)(param_1 + 0x58));
    iVar8 = param_1 + 0x5c;
    FUN_415868b8(iVar6 + iVar3,uVar4,0);
    FUN_41585e5a(iVar8);
    iVar6 = *(int *)(param_1 + 0x5c);
    iVar3 = *(int *)(iVar6 + 0xc);
    FUN_41585e5a(iVar8);
    uVar4 = FUN_41581e18(*(undefined4 *)(param_1 + 0x5c));
    FUN_415868b8(iVar6 + iVar3,uVar4,0);
    FUN_41582c1c(&local_38,iVar5);
    uVar4 = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(param_1 + 0x48) = local_38;
    local_38 = uVar4;
    FUN_41581a46(&local_38);
    FUN_41582c1c(&local_38,iVar8);
    uVar4 = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(param_1 + 0x4c) = local_38;
    local_38 = uVar4;
    FUN_41581a46(&local_38);
    FUN_41585db4(iVar5);
    FUN_41585db4(iVar8);
  }
  return;
}
