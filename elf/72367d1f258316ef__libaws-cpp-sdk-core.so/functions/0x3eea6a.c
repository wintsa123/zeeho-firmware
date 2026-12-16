// 功能：function：执行赋值操作。
// 名称：operator=
// 地址：0x3eea6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<std::shared_ptr<Aws::Crt::Auth::Credentials>
   ()>::TEMPNAMEPLACEHOLDERVALUE(std::function<std::shared_ptr<Aws::Crt::Auth::Credentials> ()>
   const&) */

function<std::shared_ptr<Aws::Crt::Auth::Credentials>()> * __thiscall
std::function<std::shared_ptr<Aws::Crt::Auth::Credentials>()>::operator=
          (function<std::shared_ptr<Aws::Crt::Auth::Credentials>()> *this,function *param_1)

{
  function<std::shared_ptr<Aws::Crt::Auth::Credentials>()> afStack_18 [16];

  function(afStack_18,param_1);
  swap(afStack_18,(function *)this);
  ~function(afStack_18);
  return this;
}
