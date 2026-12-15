// 功能：实现 Dispose：处理相关业务逻辑；调用 DirectFB::IImageProvider_Real::Dispose、Core_Resource_DisposeCleanup、ImageProviderDispatch_Destroy，返回处理结果。
// 名称：Dispose
// 地址：0x6c69c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IImageProvider_Real::Dispose() */

undefined4 __thiscall DirectFB::IImageProvider_Real::Dispose(IImageProvider_Real *this)

{
  Core_Resource_DisposeCleanup(*(undefined4 *)(*(int *)(this + 8) + 0x28));
  ImageProviderDispatch_Destroy(*(undefined4 *)(this + 8));
  return 0;
}
