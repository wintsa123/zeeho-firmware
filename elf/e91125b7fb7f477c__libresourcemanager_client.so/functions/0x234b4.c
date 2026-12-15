// 功能：将调用转交给 takeRequest。
// 名称：takeRequest
// 地址：0x234b4
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   resourcemanager::CResourceArbiter::takeRequest(std::vector<resourcemanager::ArbitrationMaterial,
   std::allocator<resourcemanager::ArbitrationMaterial> >&) */

void __thiscall
resourcemanager::CResourceArbiter::takeRequest(CResourceArbiter *this,vector *param_1)

{
  takeRequest(this + -0x14,param_1);
  return;
}
