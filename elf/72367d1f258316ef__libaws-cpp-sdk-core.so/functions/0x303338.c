// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<Aws::External::tinyxml2::MemPoolT<52>::Block>
// 地址：0x303338
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

Block * Aws::New<Aws::External::tinyxml2::MemPoolT<52>::Block>(char *param_1)

{
  Block *pBVar1;

  pBVar1 = New<Aws::External::tinyxml2::MemPoolT<52>::Block>(param_1);
  return pBVar1;
}
