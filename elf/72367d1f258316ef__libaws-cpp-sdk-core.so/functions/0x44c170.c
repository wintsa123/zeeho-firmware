// 功能：创建包装型代理策略：分配 0x24 字节并初始化引用计数与虚表，获取内层策略引用后返回其引用计数基址；参数为空时报 0x22
// 名称：FUN_0044c170
// 地址：0x44c170
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * FUN_0044c170(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0044a998(0x22);
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)aws_mem_calloc(param_2,1,0x24);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      *piVar2 = param_2;
      piVar2[7] = (int)piVar2;
      aws_ref_count_init(piVar2 + 4,piVar2 + 4,0x44c13b);
      piVar2[8] = (int)&PTR_FUN_0044bef4_1_00673848;
      iVar1 = aws_http_proxy_strategy_acquire(param_1);
      piVar2[1] = iVar1;
      piVar2 = piVar2 + 4;
    }
  }
  return piVar2;
}
