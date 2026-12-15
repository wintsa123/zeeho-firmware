// 功能：实现 write：设置、写入或发送数据；调用 accessory::SerializationContentUtilBinder::write、android::Parcel::write，读写参数对象字段，返回处理结果。
// 名称：write
// 地址：0x2424e
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::SerializationContentUtilBinder::write(void const*, unsigned int) */

undefined4 accessory::SerializationContentUtilBinder::write(void *param_1,uint param_2)

{
  android::Parcel::write(*(void **)((int)param_1 + 4),param_2);
  return 0;
}
