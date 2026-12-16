// 功能：内部函数：作为内部辅助例程执行数据处理；调用 open64、fcntl、__errno_location，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41577da0
// 地址：0x41577da0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41577da0(char *param_1,uint param_2)

{
  int __fd;
  int *piVar1;

  do {
    __fd = open64(param_1,param_2 | 0x80000,0x1a4);
    if (__fd != -1) {
      fcntl(__fd,2,1);
      return __fd;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return -1;
}
