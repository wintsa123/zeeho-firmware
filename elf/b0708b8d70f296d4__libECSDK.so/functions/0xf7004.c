// 功能：实现 release：清理、释放相关资源或注销对象；调用 CarbitECSDK::Mirror::release、ecLog、stop，使用字符串 "INFO"，返回处理结果。
// 名称：release
// 地址：0xf7004
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Mirror::release() */

void __thiscall CarbitECSDK::Mirror::release(Mirror *this)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*(int *)this + 0x24))();
  ecLog(1,2,"INFO","[%s]release",uVar1);
  stop(this);
  return;
}
