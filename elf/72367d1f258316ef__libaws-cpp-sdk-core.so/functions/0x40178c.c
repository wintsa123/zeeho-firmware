// 功能：ChannelHandler C 回调 s_Destroy：把对象内部持有的 shared_ptr<ChannelHandler> 重置为空，释放自引用。
// 名称：s_Destroy
// 地址：0x40178c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ChannelHandler::s_Destroy(aws_channel_handler*) */

void Aws::Crt::Io::ChannelHandler::s_Destroy(aws_channel_handler *param_1)

{
  shared_ptr<Aws::Crt::Io::ChannelHandler> *this;
  shared_ptr asStack_1c [8];
  int local_14;

  local_14 = *(int *)(param_1 + 0xc);
  this = (shared_ptr<Aws::Crt::Io::ChannelHandler> *)(local_14 + 0x18);
  std::shared_ptr<Aws::Crt::Io::ChannelHandler>::shared_ptr((_func_decltype_nullptr *)asStack_1c);
  std::shared_ptr<Aws::Crt::Io::ChannelHandler>::operator=(this,asStack_1c);
  std::shared_ptr<Aws::Crt::Io::ChannelHandler>::~shared_ptr
            ((shared_ptr<Aws::Crt::Io::ChannelHandler> *)asStack_1c);
  return;
}
