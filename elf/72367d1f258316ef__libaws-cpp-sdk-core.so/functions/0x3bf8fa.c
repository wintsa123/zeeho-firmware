// 功能：销毁并释放一个 tinyxml2 MemPoolT<60>::Block 对象，传给 Aws::Delete 在析构后归还其堆内存。
// 名称：Delete<Aws::External::tinyxml2::MemPoolT<60>::Block>
// 地址：0x3bf8fa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<!std::is_polymorphic<Aws::External::tinyxml2::MemPoolT<60>::Block>::value,
   void>::type
   Aws::Delete<Aws::External::tinyxml2::MemPoolT<60>::Block>(Aws::External::tinyxml2::MemPoolT<60>::Block*)
    */

void Aws::Delete<Aws::External::tinyxml2::MemPoolT<60>::Block>(Block *param_1)

{
  if (param_1 != (Block *)0x0) {
    Free(param_1);
  }
  return;
}
