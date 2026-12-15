// 功能：QTextFormatCollection：设置 ObjectFormatIndex。
// 名称：setObjectFormatIndex
// 地址：0x41b23f42
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormatCollection::setObjectFormatIndex(int, int) */

void __thiscall
QTextFormatCollection::setObjectFormatIndex(QTextFormatCollection *this,int param_1,int param_2)

{
  undefined4 uVar1;
  uint *puVar2;

  puVar2 = *(uint **)(this + 4);
  if (1 < *puVar2) {
    if ((puVar2[2] & 0x7fffffff) == 0) {
      uVar1 = FUN_41b25b26(0,2);
      *(undefined4 *)(this + 4) = uVar1;
    }
    else {
      FUN_41b1dc50(this + 4,puVar2[1],puVar2[2] & 0x7fffffff,0);
    }
  }
  *(int *)(*(int *)(this + 4) + param_1 * 4 + *(int *)(*(int *)(this + 4) + 0xc)) = param_2;
  return;
}
