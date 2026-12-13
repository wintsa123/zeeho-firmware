// 功能：功能未能确认；可见对 QtPrivate::RefCount::ref 的调用。
// 名称：getMainActivity
// 地址：0x41f9da2a
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::getMainActivity() */

void spappframework::ActivityManagerImpl::getMainActivity(void)

{
  undefined4 *in_r0;
  RefCount *this;
  int in_r1;

  if (*(int *)(*(int *)(in_r1 + 0x20) + 4) == 0) {
    QString::operator=((QString *)(in_r1 + 0x20),(QString *)(in_r1 + 0x1c));
  }
  this = *(RefCount **)(in_r1 + 0x20);
  *in_r0 = this;
  QtPrivate::RefCount::ref(this);
  return;
}
