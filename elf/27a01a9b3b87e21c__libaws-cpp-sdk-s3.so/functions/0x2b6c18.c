// 功能：析构 RecordsEvent 对象。
// 名称：~RecordsEvent
// 地址：0x2b6c18
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::RecordsEvent::~RecordsEvent() */

RecordsEvent * __thiscall Aws::S3::Model::RecordsEvent::~RecordsEvent(RecordsEvent *this)

{
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)this);
  return this;
}
