// 功能：实现 __cmpexch_failure_order：处理相关业务逻辑；调用 std::__cmpexch_failure_order、__cmpexch_failure_order2，返回处理结果。
// 名称：__cmpexch_failure_order
// 地址：0x227dbe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cmpexch_failure_order(std::memory_order) */

undefined4 std::__cmpexch_failure_order(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = operator&(param_1,0xffff);
  uVar1 = __cmpexch_failure_order2(uVar1);
  uVar2 = operator&(param_1,0xffff0000);
  uVar1 = operator|(uVar1,uVar2);
  return uVar1;
}
