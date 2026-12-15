// 功能：返回 OTAModulePlugin 属性对象的 QSharedPointer（对象指针与控制块两字），并增加共享引用计数。
// 名称：getProperty
// 地址：0x17268
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModulePlugin::getProperty() */

void OTAModulePlugin::getProperty(void)

{
  undefined4 *in_r0;
  QBasicAtomicInteger<int> *this;
  int in_r1;

  this = *(QBasicAtomicInteger<int> **)(in_r1 + 0xc);
  in_r0[1] = *(undefined4 *)(in_r1 + 8);
  *in_r0 = this;
  if (this != (QBasicAtomicInteger<int> *)0x0) {
    QBasicAtomicInteger<int>::ref(this);
  }
  return;
}
