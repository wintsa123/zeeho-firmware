// 功能：释放一个 MemPoolT<40>::Block：若指针非空则执行其析构并通过 Free 回收内存。
// 名称：Delete<Aws::External::tinyxml2::MemPoolT<40>::Block>
// 地址：0x3bf966
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<!std::is_polymorphic<Aws::External::tinyxml2::MemPoolT<40>::Block>::value,
   void>::type
   Aws::Delete<Aws::External::tinyxml2::MemPoolT<40>::Block>(Aws::External::tinyxml2::MemPoolT<40>::Block*)
    */

void Aws::Delete<Aws::External::tinyxml2::MemPoolT<40>::Block>(Block *param_1)

{
  if (param_1 != (Block *)0x0) {
    Free(param_1);
  }
  return;
}
