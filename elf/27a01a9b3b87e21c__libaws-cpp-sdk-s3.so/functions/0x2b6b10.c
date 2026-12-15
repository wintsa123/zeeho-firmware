// 功能：构造 RecordsEvent 对象。
// 名称：RecordsEvent
// 地址：0x2b6b10
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::RecordsEvent::RecordsEvent(std::vector<unsigned char, std::allocator<unsigned
   char> >&&) */

RecordsEvent * __thiscall
Aws::S3::Model::RecordsEvent::RecordsEvent(RecordsEvent *this,vector *param_1)

{
  type *ptVar1;

  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)this);
  this[0xc] = (RecordsEvent)0x0;
  ptVar1 = std::move<std::vector<unsigned_char,std::allocator<unsigned_char>>&>(param_1);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)this,(vector *)ptVar1);
  return this;
}
