// 功能：实现 connectTLS：初始化、分配或创建对象并建立所需关联；调用 CarbitECSDK::Service::connectTLS、ecLog，使用字符串 "Service"，根据条件分支处理，返回处理结果。
// 名称：connectTLS
// 地址：0x14137c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Service::connectTLS() */

undefined4 __thiscall CarbitECSDK::Service::connectTLS(Service *this)

{
  char *pcVar1;

  if (*(code **)(*(int *)this + 0x14) == getName) {
    pcVar1 = "Service";
  }
  else {
    pcVar1 = (char *)(**(code **)(*(int *)this + 0x14))();
  }
  ecLog(1,4,"ERROR","[%s]connectTLS: not support",pcVar1);
  return 0xffffffff;
}
