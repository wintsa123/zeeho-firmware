// 功能：Aws::S3::S3Request::GetRequestSpecificHeaders 返回空的请求头映射表（构造空 std::map 树头）。
// 名称：GetRequestSpecificHeaders[abi:cxx11]
// 地址：0x30816
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Request::GetRequestSpecificHeaders[abi:cxx11]() const */

void __thiscall Aws::S3::S3Request::GetRequestSpecificHeaders_abi_cxx11_(S3Request *this)

{
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(S3Request **)(this + 0xc) = this + 4;
  *(S3Request **)(this + 0x10) = this + 4;
  return;
}
