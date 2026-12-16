// 功能：实现 nullSingleton：初始化全局对象并登记析构回调；调用 Json::Value::nullSingleton、DataMemoryBarrier、__cxa_guard_acquire、Value、__cxa_guard_release，操作全局量 DAT_0036ef90、DAT_0036ef98，根据条件分支处理，返回处理结果。
// 名称：nullSingleton
// 地址：0x179cf0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::nullSingleton() */

undefined * Json::Value::nullSingleton(void)

{
  int iVar1;
  byte bVar2;

  DataMemoryBarrier(0x1b);
  bVar2 = DAT_0036ef90 & 1;
  if (((DAT_0036ef90 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0036ef90), iVar1 != 0)) {
    Value((Value *)&DAT_0036ef98,bVar2);
    __cxa_guard_release(&DAT_0036ef90);
    __aeabi_atexit(&DAT_0036ef98,~Value,&DAT_0032e178);
  }
  return &DAT_0036ef98;
}
