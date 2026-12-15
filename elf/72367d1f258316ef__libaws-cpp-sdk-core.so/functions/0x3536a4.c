// 功能：basic_string::_M_create：校验新容量不超过 max_size，按增长规则在旧容量与请求容量间取 2 倍扩容并封顶 max_size，随后用 StlAllocator 分配容量+1 的字符缓冲区返回。
// 名称：_M_create
// 地址：0x3536a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::_M_create(unsigned int&, unsigned int) */

undefined4 __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::_M_create
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this,
          uint *param_1,uint param_2)

{
  uint uVar1;
  StlAllocator *pSVar2;
  undefined4 uVar3;
  uint uVar4;

  uVar4 = *param_1;
  uVar1 = max_size(this);
  if (uVar1 < uVar4) {
    std::__throw_length_error("basic_string::_M_create");
  }
  if ((param_2 < *param_1) && (*param_1 < param_2 << 1)) {
    *param_1 = param_2 << 1;
    uVar4 = *param_1;
    uVar1 = max_size(this);
    if (uVar1 < uVar4) {
      uVar1 = max_size(this);
      *param_1 = uVar1;
    }
  }
  pSVar2 = (StlAllocator *)_M_get_allocator(this);
  uVar3 = allocator_traits<Aws::Crt::StlAllocator<char>>::allocate(pSVar2,*param_1 + 1);
  return uVar3;
}
