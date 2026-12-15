// 功能：析构 function 对象。
// 名称：~function
// 地址：0x3e843c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<std::shared_ptr<Aws::Crt::Crypto::ByoHash> (unsigned int,
   aws_allocator*)>::~function() */

function<std::shared_ptr<Aws::Crt::Crypto::ByoHash>(unsigned_int,aws_allocator*)> * __thiscall
std::function<std::shared_ptr<Aws::Crt::Crypto::ByoHash>(unsigned_int,aws_allocator*)>::~function
          (function<std::shared_ptr<Aws::Crt::Crypto::ByoHash>(unsigned_int,aws_allocator*)> *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
