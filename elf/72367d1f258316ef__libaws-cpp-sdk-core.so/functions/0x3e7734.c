// 功能：构造 ApiHandle 对象。
// 名称：ApiHandle
// 地址：0x3e7734
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ApiHandle::ApiHandle(aws_allocator*) */

ApiHandle * __thiscall Aws::Crt::ApiHandle::ApiHandle(ApiHandle *this,aws_allocator *param_1)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(char **)(this + 0x10) = "move_referenceIT_E4typeEOS7_";
  *(undefined2 *)(this + 0x14) = 7;
  g_allocator = param_1;
  aws_mqtt_library_init(param_1);
  aws_s3_library_init(param_1);
  aws_event_stream_library_init(param_1);
  aws_sdkutils_library_init(param_1);
  JsonObject::OnLibraryInit();
  return this;
}
