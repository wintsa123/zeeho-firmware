// 功能：实现 clear：清理、释放相关资源或注销对象；调用 QWidgetLineControl::clear、removeSelectedText、finishChange，读写参数对象字段，返回处理结果。
// 名称：clear
// 地址：0x41910146
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::clear() */

void __thiscall QWidgetLineControl::clear(QWidgetLineControl *this)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = *(undefined4 *)(*(int *)(this + 8) + 4);
  iVar2 = *(int *)(this + 0x74);
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = uVar1;
  removeSelectedText(this);
  this[0x24] = (QWidgetLineControl)((byte)this[0x24] | 2);
  finishChange(this,iVar2,false,false);
  return;
}
