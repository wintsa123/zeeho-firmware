// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::shared_ptr<MediaAudioSinkCallbacks>&>
// 地址：0x5a67e
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::shared_ptr<MediaAudioSinkCallbacks>&>::type&&
   std::move<std::shared_ptr<MediaAudioSinkCallbacks>&>(std::shared_ptr<MediaAudioSinkCallbacks>&)
    */

type * std::move<std::shared_ptr<MediaAudioSinkCallbacks>&>(shared_ptr *param_1)

{
  return (type *)param_1;
}
