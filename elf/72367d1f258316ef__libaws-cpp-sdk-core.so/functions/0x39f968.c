// 功能：调用器：取捕获的 HostResolver 上下文，将传入的 HostResolver&、vector<aws_host_address>& 与 int 参数转发给 36dd80 执行异步查询。
// 名称：FUN_0039f968
// 地址：0x39f968
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0039f968(undefined4 param_1,type *param_2,type *param_3,type *param_4)

{
  undefined4 uVar1;
  HostResolver *pHVar2;
  vector *pvVar3;
  int *piVar4;

  uVar1 = FUN_003a12e6(param_1);
  pHVar2 = std::forward<Aws::Crt::Io::HostResolver&>(param_2);
  pvVar3 = std::
           forward<std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>const&>
                     (param_3);
  piVar4 = std::forward<int>(param_4);
  FUN_0036dd80(uVar1,pHVar2,pvVar3,*piVar4);
  return;
}
