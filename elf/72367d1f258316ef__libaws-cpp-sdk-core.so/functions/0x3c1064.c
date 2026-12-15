// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Utils::Threading::PooledThreadExecutor&>
// 地址：0x3c1064
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Threading::PooledThreadExecutor&
   std::forward<Aws::Utils::Threading::PooledThreadExecutor&>(std::remove_reference<Aws::Utils::Threading::PooledThreadExecutor&>::type&)
    */

PooledThreadExecutor * std::forward<Aws::Utils::Threading::PooledThreadExecutor&>(type *param_1)

{
  return (PooledThreadExecutor *)param_1;
}
