// 功能：创建转发身份协商器：校验分配器和关联结构，分配 0x20 字节对象，初始化引用计数、绑定虚表 FUN_0044bb3c 并获取代理策略引用
// 名称：FUN_0044bcbc
// 地址：0x44bcbc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * FUN_0044bcbc(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0044a998(0x22);
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)aws_mem_calloc(param_2,1,0x20);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      *piVar2 = param_2;
      piVar2[6] = (int)piVar2;
      aws_ref_count_init(piVar2 + 3,piVar2 + 3,0x44bc91);
      piVar2[7] = (int)&PTR_FUN_0044bb3c_1_00673828;
      iVar1 = aws_http_proxy_strategy_acquire(param_1);
      piVar2[1] = iVar1;
      piVar2 = piVar2 + 3;
    }
  }
  return piVar2;
}
