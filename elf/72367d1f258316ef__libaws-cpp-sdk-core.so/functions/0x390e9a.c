// 功能：构造 ConcurrentStreamBuf 对象。
// 名称：ConcurrentStreamBuf
// 地址：0x390e9a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::ConcurrentStreamBuf::ConcurrentStreamBuf(unsigned int) */

ConcurrentStreamBuf * __thiscall
Aws::Utils::Stream::ConcurrentStreamBuf::ConcurrentStreamBuf(ConcurrentStreamBuf *this,uint param_1)

{
  allocator<unsigned_char> aaStack_18 [4];
  char *local_14;

  std::streambuf::streambuf((streambuf *)this);
  *(undefined ***)this = &PTR__ConcurrentStreamBuf_0065e478;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x20));
  std::allocator<unsigned_char>::allocator(aaStack_18);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x2c),param_1,
             (allocator *)aaStack_18);
  std::allocator<unsigned_char>::~allocator(aaStack_18);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x38));
  std::mutex::mutex((mutex *)(this + 0x44));
  std::condition_variable::condition_variable((condition_variable *)(this + 0x60));
  this[0x90] = (ConcurrentStreamBuf)0x0;
  this[0x91] = (ConcurrentStreamBuf)0x0;
  *(undefined4 *)(this + 0x94) = 0;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::reserve
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x20),param_1);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::reserve
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x38),param_1);
  local_14 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x2c)
                                ,0);
  std::streambuf::setp((char *)this,local_14);
  return this;
}
