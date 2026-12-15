// 功能：实现 clear：清理、释放相关资源或注销对象；调用 QTabWidget::clear、count、removeTab，包含循环遍历，返回处理结果。
// 名称：clear
// 地址：0x418fbcc6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::clear() */

void __thiscall QTabWidget::clear(QTabWidget *this)

{
  int iVar1;

  while (iVar1 = count(), iVar1 != 0) {
    removeTab(this,0);
  }
  return;
}
