// 功能：实现 clear：清理、释放相关资源或注销对象；调用 QItemSelectionModel::clear、clearSelection，返回处理结果。
// 名称：clear
// 地址：0x41582488
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelectionModel::clear() */

void __thiscall QItemSelectionModel::clear(QItemSelectionModel *this)

{
  clearSelection();
                    /* WARNING: Could not recover jumptable at 0x4158249a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x44))(this);
  return;
}
