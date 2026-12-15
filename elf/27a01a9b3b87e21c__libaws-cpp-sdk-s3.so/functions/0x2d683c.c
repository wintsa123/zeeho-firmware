// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::shared_ptr<std::mutex>&>
// 地址：0x2d683c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<std::mutex>&
   std::forward<std::shared_ptr<std::mutex>&>(std::remove_reference<std::shared_ptr<std::mutex>&>::type&)
    */

shared_ptr * std::forward<std::shared_ptr<std::mutex>&>(type *param_1)

{
  return param_1;
}
