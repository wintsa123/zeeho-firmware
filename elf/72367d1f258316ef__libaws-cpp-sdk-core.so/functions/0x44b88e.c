// 功能：创建隧道一次性身份代理策略：校验分配器，分配 0x1c 字节对象，设置引用计数与虚表 DAT_0067381c，连接类型置为 2（隧道）
// 名称：aws_http_proxy_strategy_new_tunneling_one_time_identity
// 地址：0x44b88e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * aws_http_proxy_strategy_new_tunneling_one_time_identity(int param_1)

{
  int *piVar1;

  if (param_1 == 0) {
    FUN_0044a998(0x22);
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)aws_mem_calloc(param_1,1,0x1c);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1[5] = (int)piVar1;
      piVar1[4] = (int)&DAT_0067381c;
      piVar1[6] = 2;
      *piVar1 = param_1;
      aws_ref_count_init(piVar1 + 1,piVar1 + 1,0x44b86d);
      piVar1 = piVar1 + 1;
    }
  }
  return piVar1;
}
