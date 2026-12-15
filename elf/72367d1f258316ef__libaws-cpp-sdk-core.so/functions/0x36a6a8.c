// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Utils::Json::JsonView>
// 地址：0x36a6a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Json::JsonView&&
   std::forward<Aws::Utils::Json::JsonView>(std::remove_reference<Aws::Utils::Json::JsonView>::type&)
    */

JsonView * std::forward<Aws::Utils::Json::JsonView>(type *param_1)

{
  return (JsonView *)param_1;
}
