// 功能：释放 QSharedPointer<spappframework::ModuleProperty> 的控制块引用，空控制块直接返回。
// 名称：deref
// 地址：0x17700
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ModuleProperty>::deref(QtSharedPointer::ExternalRefCountData*) */

void QSharedPointer<spappframework::ModuleProperty>::deref(ExternalRefCountData *param_1)

{
  if (param_1 == (ExternalRefCountData *)0x0) {
    return;
  }
  FUN_000174f0();
  return;
}
