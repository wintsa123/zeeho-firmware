// 功能：用 const 左值 std::function 设置 AmazonWebServiceRequest 的数据接收回调（成员偏移 +0x2c）：先克隆形参、再交换到成员并析构临时对象。
// 名称：SetDataReceivedEventHandler
// 地址：0x312cc
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::SetDataReceivedEventHandler(std::function<void
   (Aws::Http::HttpRequest const*, Aws::Http::HttpResponse*, long long)> const&) */

void Aws::AmazonWebServiceRequest::SetDataReceivedEventHandler(function *param_1)

{
  int in_r1;
  undefined4 in_r3;
  function *apfStack_20 [2];
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 0;
  apfStack_20[0] = param_1;
  local_14 = in_r3;
  if (*(code **)(in_r1 + 8) != (code *)0x0) {
    (**(code **)(in_r1 + 8))
              ((function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)> *)
               apfStack_20,in_r1,2);
    local_14 = *(undefined4 *)(in_r1 + 0xc);
    local_18 = *(undefined4 *)(in_r1 + 8);
  }
  std::function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)>::swap
            ((function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)> *)
             apfStack_20,param_1 + 0x2c);
  std::_Function_base::~_Function_base((_Function_base *)apfStack_20);
  return;
}
