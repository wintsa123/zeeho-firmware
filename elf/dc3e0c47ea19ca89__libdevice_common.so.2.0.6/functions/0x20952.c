// 功能：Device：添加 Param。
// 名称：addParam
// 地址：0x20952
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::Device::addParam(android::String8 const&, android::String8 const&) */

void device::Device::addParam(String8 *param_1,String8 *param_2)

{
  String8 *in_r2;

  android::KeyedVector<android::String8,android::String8>::add
            ((KeyedVector<android::String8,android::String8> *)(param_1 + 0xc),param_2,in_r2);
  return;
}
