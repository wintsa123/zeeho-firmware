// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::realloc、QListData::detach、FUN_0002634c、FUN_0001f492、QListData::dispose，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000288f0
// 地址：0x288f0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_000288f0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  Data *pDVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *param_2;
  *param_1 = (int)&QListData::shared_null;
  if (_toLatin1_helper < *(int *)(iVar3 + 4)) {
    if (QListData::shared_null < 2) {
      QListData::realloc((int)param_1);
    }
    else {
      puVar2 = &QArrayData::shared_null + _nextNode;
      pDVar1 = (Data *)QListData::detach((int)param_1);
      iVar3 = *param_1;
      FUN_0002634c(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4,iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4,
                   puVar2);
      iVar3 = FUN_0001f492(pDVar1);
      if (iVar3 == 0) {
        QListData::dispose(pDVar1);
      }
    }
  }
  if (*(int *)(*param_2 + 0xc) != 0) {
    iVar3 = *(int *)(*param_2 + 0x14);
    while (iVar3 != *param_2 + 8) {
      if (*(uint *)*param_1 < 2) {
        uVar4 = *(undefined4 *)(iVar3 + 0xc);
        puVar2 = (undefined4 *)QListData::append();
        *puVar2 = uVar4;
      }
      else {
        puVar2 = (undefined4 *)FUN_00024304(param_1,0x7fffffff,1,*(uint *)*param_1,param_4);
        *puVar2 = *(undefined4 *)(iVar3 + 0xc);
      }
      iVar3 = QMapNodeBase::nextNode();
    }
  }
  return param_1;
}
