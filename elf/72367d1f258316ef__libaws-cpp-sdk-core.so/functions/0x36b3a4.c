// 功能：AWSCredentialsProvider 基类虚函数的默认空实现，不执行任何凭据重载；具体提供者覆盖它以实现各自的凭据刷新逻辑。
// 名称：Reload
// 地址：0x36b3a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSCredentialsProvider::Reload() */

void __thiscall Aws::Auth::AWSCredentialsProvider::Reload(AWSCredentialsProvider *this)

{
  undefined8 uVar1;
  DateTime aDStack_18 [16];

  Utils::DateTime::Now(aDStack_18);
  uVar1 = Utils::DateTime::Millis();
  *(undefined8 *)(this + 0xd0) = uVar1;
  return;
}
