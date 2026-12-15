// 功能：MakeUniqueArray<unsigned char>：调用 NewArray<unsigned char>(count, tag) 分配数组并封装为 unique_ptr<unsigned char, Aws::ArrayDeleter> 返回。
// 名称：MakeUniqueArray<unsigned_char>
// 地址：0x33dd44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<unsigned char, Aws::ArrayDeleter<unsigned char> > Aws::MakeUniqueArray<unsigned
   char>(unsigned int, char const*) */

Aws * __thiscall Aws::MakeUniqueArray<unsigned_char>(Aws *this,uint param_1,char *param_2)

{
  uchar *puVar1;

  puVar1 = NewArray<unsigned_char>(param_1,param_2);
  std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::
  unique_ptr<Aws::ArrayDeleter<unsigned_char>,void>
            ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)this,puVar1);
  return this;
}
