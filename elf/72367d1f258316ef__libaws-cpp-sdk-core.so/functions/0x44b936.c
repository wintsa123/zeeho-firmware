// 功能：创建转发身份相关的代理策略对象：校验两参数非空，分配 0x18 字节结构，初始化引用计数并绑定虚表 DAT_006738bc，返回引用计数部分
// 名称：FUN_0044b936
// 地址：0x44b936
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * FUN_0044b936(int param_1,int param_2)

{
  int *piVar1;

  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0044a998(0x22);
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)aws_mem_calloc(param_2,1,0x18);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      *piVar1 = param_2;
      piVar1[4] = (int)piVar1;
      aws_ref_count_init(piVar1 + 1,piVar1 + 1,0x44b8fd);
      piVar1[5] = (int)&DAT_006738bc;
      piVar1 = piVar1 + 1;
    }
  }
  return piVar1;
}
