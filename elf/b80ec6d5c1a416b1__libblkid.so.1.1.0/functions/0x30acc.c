// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00030acc
// 地址：0x30acc
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_00030acc(char *param_1)

{
  if ((param_1 != (char *)0x0) && (*param_1 == '\0')) {
    param_1 = (char *)0x0;
  }
  return param_1;
}
