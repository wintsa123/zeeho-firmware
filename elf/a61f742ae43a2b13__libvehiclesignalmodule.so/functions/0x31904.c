// 功能：析构 GetObjectRequest 对象。
// 名称：~GetObjectRequest
// 地址：0x31904
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectRequest::~GetObjectRequest() */

GetObjectRequest * __thiscall
Aws::S3::Model::GetObjectRequest::~GetObjectRequest(GetObjectRequest *this)

{
  ~GetObjectRequest(this);
  operator_delete(this);
  return this;
}
