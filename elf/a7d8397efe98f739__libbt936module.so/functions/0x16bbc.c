// 功能：QSharedPointer<ModuleProperty> 的引用计数递减并在归零时触发释放。
// 名称：deref
// 地址：0x16bbc
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ModuleProperty>::deref(QtSharedPointer::ExternalRefCountData*) */

void QSharedPointer<spappframework::ModuleProperty>::deref(ExternalRefCountData *param_1)

{
  if (param_1 == (ExternalRefCountData *)0x0) {
    return;
  }
  FUN_00016a52();
  return;
}
