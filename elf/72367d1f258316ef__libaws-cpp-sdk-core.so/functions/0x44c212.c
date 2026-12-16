// 功能：创建 NTLM 隧道代理策略：校验分配器与 NTLM 配置及其中关键字段，分配 0x28 字节结构、初始化引用计数与虚表，保存分配器及配置字段并返回
// 名称：aws_http_proxy_strategy_new_tunneling_ntlm
// 地址：0x44c212
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * aws_http_proxy_strategy_new_tunneling_ntlm(int param_1,int param_2)

{
  int *piVar1;

  if (((param_1 == 0) || (param_2 == 0)) || (*(int *)(param_2 + 4) == 0)) {
    FUN_0044a998(0x22);
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)aws_mem_calloc(param_1,1,0x28);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1[8] = (int)piVar1;
      piVar1[7] = (int)&PTR_FUN_0044c170_1_0067385c;
      piVar1[9] = 2;
      *piVar1 = param_1;
      aws_ref_count_init(piVar1 + 4,piVar1 + 4,0x44c1f1);
      piVar1[2] = *(int *)(param_2 + 4);
      piVar1[3] = *(int *)(param_2 + 8);
      piVar1 = piVar1 + 4;
    }
  }
  return piVar1;
}
