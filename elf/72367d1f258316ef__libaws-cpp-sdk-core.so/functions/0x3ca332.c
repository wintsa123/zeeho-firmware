// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<smithy::components::tracing::Histogram*&>
// 地址：0x3ca332
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::Histogram*&
   std::forward<smithy::components::tracing::Histogram*&>(std::remove_reference<smithy::components::tracing::Histogram*&>::type&)
    */

Histogram ** std::forward<smithy::components::tracing::Histogram*&>(type *param_1)

{
  return (Histogram **)param_1;
}
