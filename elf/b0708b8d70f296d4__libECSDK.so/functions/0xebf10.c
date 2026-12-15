// 功能：实现 operator()：处理相关业务逻辑；调用 lambda、TEMPNAMEPLACEHOLDERVALUE、operator、__tls_get_addr，操作全局量 PTR_0032d308。
// 名称：operator()
// 地址：0xebf10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::call_once<void (&)()>(std::once_flag&, void (&)())::{lambda()#2}::TEMPNAMEPLACEHOLDERVALUE()
   const */

void __thiscall
std::call_once<void(&)()>(std::once_flag&,void(&)())::{lambda()#2}::operator()(_lambda___2_ *this)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__tls_get_addr(&PTR_0032d308);
                    /* WARNING: Could not recover jumptable at 0x000ebf22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*puVar1)();
  return;
}
