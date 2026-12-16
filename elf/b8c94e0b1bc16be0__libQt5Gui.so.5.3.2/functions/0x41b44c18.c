// 功能：实现 resize：处理相关业务逻辑；调用 QTextTable::resize、FUN_41b436b0、rows、columns、FUN_41b2ff10，根据条件分支处理，返回处理结果。
// 名称：resize
// 地址：0x41b44c18
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTable::resize(int, int) */

void __thiscall QTextTable::resize(QTextTable *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  if (*(char *)(iVar3 + 0x70) != '\0') {
    FUN_41b436b0(iVar3);
  }
  iVar1 = rows(this);
  iVar2 = columns(this);
  if ((iVar1 == param_1) && (iVar2 == param_2)) {
    return;
  }
  FUN_41b2ff10(*(undefined4 *)(iVar3 + 0x40));
  if (iVar2 < param_2) {
    insertColumns(this,iVar2,param_2 - iVar2);
  }
  else if (param_2 < iVar2) {
    removeColumns(this,param_2,iVar2 - param_2);
  }
  if (iVar1 < param_1) {
    insertRows(this,iVar1,param_1 - iVar1);
  }
  else if (param_1 < iVar1) {
    removeRows(this,param_1,iVar1 - param_1);
  }
  FUN_41b2eba8(*(undefined4 *)(iVar3 + 0x40));
  return;
}
