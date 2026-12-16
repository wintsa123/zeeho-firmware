// 功能：QSignalTransition：设置 信号。
// 名称：setSignal
// 地址：0x415c9f88
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSignalTransition::setSignal(QByteArray const&) */

void __thiscall QSignalTransition::setSignal(QSignalTransition *this,QByteArray *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  iVar2 = *(int *)param_1;
  iVar1 = *(int *)(iVar3 + 0x4c);
  if ((*(size_t *)(iVar2 + 4) == *(size_t *)(iVar1 + 4)) &&
     (iVar1 = memcmp((void *)(*(int *)(iVar2 + 0xc) + iVar2),(void *)(iVar1 + *(int *)(iVar1 + 0xc))
                     ,*(size_t *)(iVar2 + 4)), iVar1 == 0)) {
    return;
  }
  FUN_415c9e24(iVar3);
  QByteArray::operator=((QByteArray *)(iVar3 + 0x4c),param_1);
  FUN_415c9e4c(iVar3);
  return;
}
