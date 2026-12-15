// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Utils::Event::EventHeaderValue>
// 地址：0x3e09d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Event::EventHeaderValue&&
   std::forward<Aws::Utils::Event::EventHeaderValue>(std::remove_reference<Aws::Utils::Event::EventHeaderValue>::type&)
    */

EventHeaderValue * std::forward<Aws::Utils::Event::EventHeaderValue>(type *param_1)

{
  return (EventHeaderValue *)param_1;
}
