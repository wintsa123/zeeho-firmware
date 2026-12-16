// 功能：实现 backspace：处理相关业务逻辑；调用 QWidgetLineControl::backspace、FUN_418e15f2、FUN_41910dba、FUN_4190e958、internalDelete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：backspace
// 地址：0x41910062
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::backspace() */

void __thiscall QWidgetLineControl::backspace(QWidgetLineControl *this)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;

  iVar5 = *(int *)(this + 0x74);
  iVar2 = FUN_418e15f2();
  if (iVar2 == 0) {
    if (*(int *)(this + 0x14) != 0) {
      *(int *)(this + 0x14) = *(int *)(this + 0x14) + -1;
      if (*(int *)(this + 0x6c) != 0) {
        uVar3 = FUN_41910dba(this);
        *(undefined4 *)(this + 0x14) = uVar3;
      }
      uVar4 = FUN_4190e958(*(undefined4 *)(this + 8),*(undefined4 *)(this + 0x14));
      if (((0 < *(int *)(this + 0x14)) && ((uVar4 & 0xfc00) == 0xdc00)) &&
         (uVar1 = FUN_4190e958(*(undefined4 *)(this + 8),*(int *)(this + 0x14) + -1),
         (uVar1 & 0xfc00) == 0xd800)) {
        internalDelete(this,true);
        *(int *)(this + 0x14) = *(int *)(this + 0x14) + -1;
      }
      internalDelete(this,true);
    }
  }
  else {
    removeSelectedText(this);
  }
  finishChange(this,iVar5,false,true);
  return;
}
