// 功能：构造 StdIOStreamInputStream 的 shared_ptr：aws_mem_acquire 申请对象，placement 构造包装 std::shared_ptr<istream> 与 allocator，配 lambda 删除器返回。
// 名称：MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>
// 地址：0x3fa32e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Crt::Io::StdIOStreamInputStream>
   Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream, std::shared_ptr<std::istream > const&,
   aws_allocator*&>(aws_allocator*, std::shared_ptr<std::istream > const&, aws_allocator*&) */

Crt * __thiscall
Aws::Crt::
MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>
          (Crt *this,aws_allocator *param_1,shared_ptr *param_2,aws_allocator **param_3)

{
  shared_ptr *psVar1;
  aws_allocator **ppaVar2;
  StdIOStreamInputStream *pSVar3;
  aws_allocator *paVar4;
  shared_ptr<std::istream> asStack_1c [8];
  void *local_14;

  local_14 = (void *)aws_mem_acquire(param_1,0x50);
  if (local_14 == (void *)0x0) {
    std::shared_ptr<Aws::Crt::Io::StdIOStreamInputStream>::shared_ptr
              ((_func_decltype_nullptr *)this);
  }
  else {
    psVar1 = std::forward<std::shared_ptr<std::istream>const&>((type *)param_2);
    std::shared_ptr<std::istream>::shared_ptr(asStack_1c,psVar1);
    ppaVar2 = std::forward<aws_allocator*&>((type *)param_3);
    paVar4 = *ppaVar2;
    pSVar3 = operator_new(0x50,local_14);
    Io::StdIOStreamInputStream::StdIOStreamInputStream(pSVar3,asStack_1c,paVar4);
    std::shared_ptr<std::istream>::~shared_ptr(asStack_1c);
    std::shared_ptr<Aws::Crt::Io::StdIOStreamInputStream>::
    shared_ptr<Aws::Crt::Io::StdIOStreamInputStream,Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>(aws_allocator*,std::shared_ptr<std::istream>const&,aws_allocator*&)::_lambda(Aws::Crt::Io::StdIOStreamInputStream*)_1_,void>
              ((shared_ptr<Aws::Crt::Io::StdIOStreamInputStream> *)this,local_14,param_1);
  }
  return this;
}
