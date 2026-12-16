// 功能：unique_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x2bce3a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::thread, Aws::Deleter<std::thread>
   >::TEMPNAMEPLACEHOLDERVALUE(std::unique_ptr<std::thread, Aws::Deleter<std::thread> >&&) */

unique_ptr<std::thread,Aws::Deleter<std::thread>> * __thiscall
std::unique_ptr<std::thread,Aws::Deleter<std::thread>>::operator=
          (unique_ptr<std::thread,Aws::Deleter<std::thread>> *this,unique_ptr *param_1)

{
  thread *ptVar1;
  type *ptVar2;

  ptVar1 = (thread *)release((unique_ptr<std::thread,Aws::Deleter<std::thread>> *)param_1);
  reset(this,ptVar1);
  ptVar2 = (type *)get_deleter((unique_ptr<std::thread,Aws::Deleter<std::thread>> *)param_1);
  forward<Aws::Deleter<std::thread>>(ptVar2);
  get_deleter(this);
  return this;
}
