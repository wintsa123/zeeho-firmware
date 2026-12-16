// 功能：实现 FS_Fstat：处理相关业务逻辑；调用 __fxstat、printf，使用字符串 "[FS ERR]FS_Fstat ERR"，根据条件分支处理，读写参数对象字段。
// 名称：FS_Fstat
// 地址：0x2798c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* FS_Fstat(int, stat*, int*) */

undefined4 FS_Fstat(int param_1,stat *param_2,int *param_3)

{
  int iVar1;

  iVar1 = __fxstat(3,param_1,param_2);
  if (iVar1 == 0) {
    *param_3 = 0;
    return 0;
  }
  printf("[FS ERR]FS_Fstat ERR");
  *param_3 = iVar1;
  return 0;
}
