// 功能：实现 eventTest：检查条件或比较数据并返回判断结果；调用 QEventTransition::eventTest，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：eventTest
// 地址：0x415ca226
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventTransition::eventTest(QEvent*) */

bool __thiscall QEventTransition::eventTest(QEventTransition *this,QEvent *param_1)

{
  if ((*(short *)(param_1 + 8) == 0xc1) &&
     (*(int *)(*(int *)(this + 4) + 0x4c) == *(int *)(param_1 + 0xc))) {
    return (uint)*(ushort *)(*(int *)(param_1 + 0x10) + 8) == *(uint *)(*(int *)(this + 4) + 0x50);
  }
  return false;
}
