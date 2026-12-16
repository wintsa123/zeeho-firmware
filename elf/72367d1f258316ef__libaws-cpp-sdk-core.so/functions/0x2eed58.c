// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<Aws::ArrayDeleter<unsigned_char>,void>
// 地址：0x2eed58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::
unique_ptr<Aws::ArrayDeleter<unsigned_char>,void>
          (unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *this,uchar *param_1)

{
  unique_ptr<Aws::ArrayDeleter<unsigned_char>,void>(this,param_1);
  return;
}
