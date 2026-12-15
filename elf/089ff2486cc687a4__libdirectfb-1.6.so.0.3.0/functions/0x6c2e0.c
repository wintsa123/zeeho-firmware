// 功能：实现 ImageProvider_GetImageDescription：查询、读取或获取所需数据；调用 DirectFB::IImageProvider_Requestor::GetImageDescription，操作全局量 PTR_Dispose_000bde8c。
// 名称：ImageProvider_GetImageDescription
// 地址：0x6c2e0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void ImageProvider_GetImageDescription(undefined4 param_1,DFBImageDescription *param_2)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_1c = &PTR_Dispose_000bde8c;
  local_14 = param_1;
  DirectFB::IImageProvider_Requestor::GetImageDescription
            ((IImageProvider_Requestor *)&local_1c,param_2);
  return;
}
