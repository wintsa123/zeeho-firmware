// 功能：析构 ConcurrentStreamBuf 对象。
// 名称：~ConcurrentStreamBuf
// 地址：0x363ae0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::ConcurrentStreamBuf::~ConcurrentStreamBuf() */

ConcurrentStreamBuf * __thiscall
Aws::Utils::Stream::ConcurrentStreamBuf::~ConcurrentStreamBuf(ConcurrentStreamBuf *this)

{
  *(undefined ***)this = &PTR__ConcurrentStreamBuf_0065e478;
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x60));
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x38));
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x2c));
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x20));
  std::streambuf::~streambuf((streambuf *)this);
  return this;
}
