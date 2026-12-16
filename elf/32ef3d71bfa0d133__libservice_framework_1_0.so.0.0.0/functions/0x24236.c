// 功能：SerializationContentUtilBinder：写入 Int64。
// 名称：writeInt64
// 地址：0x24236
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::SerializationContentUtilBinder::writeInt64(long long) */

undefined4 __thiscall
accessory::SerializationContentUtilBinder::writeInt64
          (SerializationContentUtilBinder *this,longlong param_1)

{
  undefined4 in_r1;

  android::Parcel::writeInt64(CONCAT44(in_r1,*(undefined4 *)(this + 4)));
  return 0;
}
