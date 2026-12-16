// 功能：function：执行赋值操作。
// 名称：operator=
// 地址：0x313300
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<bool (Aws::Http::HttpRequest const*)>::TEMPNAMEPLACEHOLDERVALUE(std::function<bool
   (Aws::Http::HttpRequest const*)>&&) */

function<bool(Aws::Http::HttpRequest_const*)> * __thiscall
std::function<bool(Aws::Http::HttpRequest_const*)>::operator=
          (function<bool(Aws::Http::HttpRequest_const*)> *this,function *param_1)

{
  type *ptVar1;
  function<bool(Aws::Http::HttpRequest_const*)> afStack_18 [16];

  ptVar1 = move<std::function<bool(Aws::Http::HttpRequest_const*)>&>(param_1);
  function(afStack_18,(function *)ptVar1);
  swap(afStack_18,(function *)this);
  ~function(afStack_18);
  return this;
}
