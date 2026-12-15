// 功能：SerializationContentUtilBinder：写入 Float。
// 名称：writeFloat
// 地址：0x2422a
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::SerializationContentUtilBinder::writeFloat(float) */

undefined4 accessory::SerializationContentUtilBinder::writeFloat(float param_1)

{
  android::Parcel::writeFloat(param_1);
  return 0;
}
