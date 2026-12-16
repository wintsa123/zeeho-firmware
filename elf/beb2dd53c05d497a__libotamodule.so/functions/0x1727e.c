// 功能：返回 OTAModulePlugin 持有的 OTAModule 的 QSharedPointer 副本并增加共享引用计数。
// 名称：getOTAModule
// 地址：0x1727e
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModulePlugin::getOTAModule() */

void OTAModulePlugin::getOTAModule(void)

{
  undefined4 *in_r0;
  QBasicAtomicInteger<int> *this;
  int in_r1;

  *in_r0 = *(undefined4 *)(in_r1 + 0x10);
  this = *(QBasicAtomicInteger<int> **)(in_r1 + 0x14);
  in_r0[1] = this;
  if (this != (QBasicAtomicInteger<int> *)0x0) {
    QBasicAtomicInteger<int>::ref(this);
    QBasicAtomicInteger<int>::ref((QBasicAtomicInteger<int> *)(in_r0[1] + 4));
  }
  return;
}
