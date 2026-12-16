// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::shared_ptr<VideoSinkCallbacks>&>
// 地址：0x5594e
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::shared_ptr<VideoSinkCallbacks>&>::type&&
   std::move<std::shared_ptr<VideoSinkCallbacks>&>(std::shared_ptr<VideoSinkCallbacks>&) */

type * std::move<std::shared_ptr<VideoSinkCallbacks>&>(shared_ptr *param_1)

{
  return (type *)param_1;
}
