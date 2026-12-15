// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::realloc、QListData::detach、FUN_4196670e、FUN_4186e0b6、QListData::dispose，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41971e44
// 地址：0x41971e44
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_41971e44(int *param_1,int *param_2,undefined4 param_3)

{
  Data *pDVar1;
  int iVar2;
  int iVar3;
  int *local_1c;
  undefined4 uStack_18;

  iVar2 = *param_2;
  *param_1 = (int)&QListData::shared_null;
  local_1c = param_2;
  uStack_18 = param_3;
  if (__QTextEngine < *(int *)(iVar2 + 0xc)) {
    if (QListData::shared_null < 2) {
      QListData::realloc((int)param_1);
    }
    else {
      iVar2 = _QTextDocumentFragment * 4;
      pDVar1 = (Data *)QListData::detach((int)param_1);
      iVar3 = *param_1;
      FUN_4196670e(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4,iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4,
                   QPen::operator_cast_to_QVariant + iVar2);
      iVar2 = FUN_4186e0b6(pDVar1);
      if (iVar2 == 0) {
        QListData::dispose(pDVar1);
      }
    }
  }
  FUN_41971124(&local_1c,param_2);
  while( true ) {
    if (local_1c == (int *)*param_2) break;
    FUN_41874390(param_1,local_1c + 2);
    FUN_4188fe2c(&local_1c);
  }
  return param_1;
}
