// 功能：实现 targetState：处理相关业务逻辑；调用 QAbstractTransition::targetState，根据条件分支处理，返回处理结果。
// 名称：targetState
// 地址：0x415c9908
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTransition::targetState() const */

int __thiscall QAbstractTransition::targetState(QAbstractTransition *this)

{
  int iVar1;
  int *piVar2;

  iVar1 = *(int *)(*(int *)(this + 4) + 0x40);
  if (*(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 8)) {
    piVar2 = *(int **)(iVar1 + *(int *)(iVar1 + 8) * 4 + 0x10);
    iVar1 = *piVar2;
    if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) {
      return piVar2[1];
    }
  }
  return 0;
}
