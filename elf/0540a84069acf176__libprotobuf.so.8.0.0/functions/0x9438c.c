// 功能：构造 GzipInputStream 对象。
// 名称：GzipInputStream
// 地址：0x9438c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::GzipInputStream::GzipInputStream(google::protobuf::io::ZeroCopyInputStream*,
   google::protobuf::io::GzipInputStream::Format, int) */

GzipInputStream * __thiscall
google::protobuf::io::GzipInputStream::GzipInputStream
          (GzipInputStream *this,undefined4 param_1,undefined4 param_3,uint param_4)

{
  void *pvVar1;

  if (param_4 == 0xffffffff) {
    param_4 = 0x10000;
  }
  *(undefined4 *)(this + 4) = param_3;
  *(undefined4 *)(this + 8) = param_1;
  *(undefined ***)this = &PTR__GzipInputStream_000bfc44;
  *(uint *)(this + 0x50) = param_4;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  pvVar1 = operator_new(param_4);
  *(void **)(this + 0x48) = pvVar1;
  *(void **)(this + 0x18) = pvVar1;
  *(void **)(this + 0x4c) = pvVar1;
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(this + 0x50);
  return this;
}
