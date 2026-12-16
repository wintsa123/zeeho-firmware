// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<std::function<void(aws_signable*)>,void>
// 地址：0x3f242e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<aws_signable, std::function<void (aws_signable*)>
   >::unique_ptr<std::function<void (aws_signable*)>, void>() */

unique_ptr<aws_signable,std::function<void(aws_signable*)>> * __thiscall
std::unique_ptr<aws_signable,std::function<void(aws_signable*)>>::
unique_ptr<std::function<void(aws_signable*)>,void>
          (unique_ptr<aws_signable,std::function<void(aws_signable*)>> *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  __uniq_ptr_impl<aws_signable,std::function<void(aws_signable*)>>::__uniq_ptr_impl
            ((__uniq_ptr_impl<aws_signable,std::function<void(aws_signable*)>> *)this);
  return this;
}
