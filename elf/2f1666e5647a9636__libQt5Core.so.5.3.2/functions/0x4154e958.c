// 功能：构造 QAbstractFileEngineIterator 对象。
// 名称：QAbstractFileEngineIterator
// 地址：0x4154e958
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractFileEngineIterator::QAbstractFileEngineIterator(QFlags<QDir::Filter>, QStringList
   const&) */

QAbstractFileEngineIterator * __thiscall
QAbstractFileEngineIterator::QAbstractFileEngineIterator
          (QAbstractFileEngineIterator *this,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  QAbstractFileEngineIterator *pQVar5;
  undefined4 local_1c;

  *(undefined **)this = &DAT_41786e6c;
  pQVar5 = this;
  local_1c = param_2;
  puVar1 = operator_new(0x10);
  *puVar1 = QArrayData::shared_null;
  puVar1[1] = 0;
  puVar1[2] = QListData::shared_null;
  QFileInfo::QFileInfo((QFileInfo *)(puVar1 + 3));
  iVar2 = puVar1[2];
  iVar4 = *param_3;
  *(undefined4 **)(this + 4) = puVar1;
  if (iVar2 != iVar4) {
    FUN_414e5ca0(&local_1c,param_3,iVar2,iVar4,pQVar5);
    uVar3 = puVar1[2];
    puVar1[2] = local_1c;
    local_1c = uVar3;
    FUN_414dac86(&local_1c);
  }
  *(undefined4 *)(*(int *)(this + 4) + 4) = param_2;
  return this;
}
