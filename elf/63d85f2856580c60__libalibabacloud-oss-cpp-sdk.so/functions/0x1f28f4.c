// 功能：构造 GetObjectByUrlRequest 对象。
// 名称：GetObjectByUrlRequest
// 地址：0x1f28f4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectByUrlRequest::GetObjectByUrlRequest(std::__cxx11::string const&) */

GetObjectByUrlRequest * __thiscall
AlibabaCloud::OSS::GetObjectByUrlRequest::GetObjectByUrlRequest
          (GetObjectByUrlRequest *this,string *param_1)

{
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  uStack_24 = uStack_34;
  uStack_1c = uStack_34;
  uStack_14 = uStack_34;
  uStack_c = uStack_34;
  ObjectMetaData::ObjectMetaData((ObjectMetaData *)&local_38);
  GetObjectByUrlRequest(this,param_1,(ObjectMetaData *)&local_38);
  ObjectMetaData::~ObjectMetaData((ObjectMetaData *)&local_38);
  return this;
}
