// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Crt::Http::HttpRequest>
// 地址：0x322bf8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Crt::Http::HttpRequest>::construct<Aws::Crt::Http::HttpRequest>(Aws::Crt::Http::HttpRequest*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Crt::Http::HttpRequest>::construct<Aws::Crt::Http::HttpRequest>
          (new_allocator<Aws::Crt::Http::HttpRequest> *this,HttpRequest *param_1)

{
  aws_allocator *paVar1;
  HttpRequest *this_00;

  paVar1 = (aws_allocator *)Aws::Crt::ApiAllocator();
  this_00 = operator_new(0x14,param_1);
  Aws::Crt::Http::HttpRequest::HttpRequest(this_00,paVar1);
  return;
}
