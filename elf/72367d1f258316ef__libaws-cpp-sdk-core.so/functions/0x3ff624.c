// 功能：构造 StdIOStreamInputStream 对象。
// 名称：StdIOStreamInputStream
// 地址：0x3ff624
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::StdIOStreamInputStream::StdIOStreamInputStream(std::shared_ptr<std::istream >,
   aws_allocator*) */

StdIOStreamInputStream * __thiscall
Aws::Crt::Io::StdIOStreamInputStream::StdIOStreamInputStream
          (StdIOStreamInputStream *this,shared_ptr *param_2,aws_allocator *param_3)

{
  type *ptVar1;

  InputStream::InputStream((InputStream *)this,param_3);
  *(undefined ***)this = &PTR__StdIOStreamInputStream_00660668;
  ptVar1 = std::move<std::shared_ptr<std::istream>&>(param_2);
  std::shared_ptr<std::istream>::shared_ptr
            ((shared_ptr<std::istream> *)(this + 0x48),(shared_ptr *)ptVar1);
  return this;
}
