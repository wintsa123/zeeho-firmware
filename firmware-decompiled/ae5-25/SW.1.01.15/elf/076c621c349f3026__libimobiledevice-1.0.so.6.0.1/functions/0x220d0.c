// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location、inet_ntop，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000220d0
// 地址：0x220d0
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

char * FUN_000220d0(ushort *param_1,char *param_2,socklen_t param_3)

{
  uint __af;
  char *pcVar1;
  char *pcVar2;
  int *piVar3;

  __af = (uint)*param_1;
  if (__af == 2) {
    param_1 = param_1 + 2;
  }
  else {
    if (__af != 10) {
      piVar3 = __errno_location();
      *piVar3 = 0x61;
      return (char *)0x0;
    }
    param_1 = param_1 + 4;
  }
  pcVar1 = inet_ntop(__af,param_1,param_2,param_3);
  pcVar2 = (char *)0x0;
  if (pcVar1 != (char *)0x0) {
    pcVar2 = param_2;
  }
  return pcVar2;
}
