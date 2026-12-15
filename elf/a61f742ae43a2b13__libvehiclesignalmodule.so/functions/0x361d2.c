// 功能：function：执行赋值操作。
// 名称：operator=
// 地址：0x361d2
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::function<bool (Aws::Http::HttpRequest const*)>::TEMPNAMEPLACEHOLDERVALUE(std::function<bool
   (Aws::Http::HttpRequest const*)>&&) */

function<bool(Aws::Http::HttpRequest_const*)> * __thiscall
std::function<bool(Aws::Http::HttpRequest_const*)>::operator=
          (function<bool(Aws::Http::HttpRequest_const*)> *this,function *param_1)

{
  function afStack_20 [8];
  undefined4 local_18;

  local_18 = 0;
  swap((function<bool(Aws::Http::HttpRequest_const*)> *)param_1,afStack_20);
  swap((function<bool(Aws::Http::HttpRequest_const*)> *)afStack_20,(function *)this);
  _Function_base::~_Function_base((_Function_base *)afStack_20);
  return this;
}
