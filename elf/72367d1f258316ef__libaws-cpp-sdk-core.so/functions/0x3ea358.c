// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x3ea358
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Crt::JsonView, Aws::Crt::StlAllocator<Aws::Crt::JsonView>
   >::vector(std::vector<Aws::Crt::JsonView, Aws::Crt::StlAllocator<Aws::Crt::JsonView> >&&) */

vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>> * __thiscall
std::vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::vector
          (vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>> *this,
          vector *param_1)

{
  _Vector_base<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::_Vector_base
            ((_Vector_base<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>> *)this,
             (_Vector_base *)param_1);
  return this;
}
