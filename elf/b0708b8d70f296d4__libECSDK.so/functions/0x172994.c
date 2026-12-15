// 功能：实现 all：处理相关业务逻辑；调用 Json::OurFeatures::all，读写参数对象字段，返回处理结果。
// 名称：all
// 地址：0x172994
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::OurFeatures::all() */

void __thiscall Json::OurFeatures::all(OurFeatures *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}
