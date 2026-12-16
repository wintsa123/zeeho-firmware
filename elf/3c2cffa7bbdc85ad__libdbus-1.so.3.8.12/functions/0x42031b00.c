// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42031a88、strtoul、__errno_location，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_42031b00
// 地址：0x42031b00
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42031b00(int *param_1,int param_2,ulong *param_3,undefined4 *param_4)

{
  char *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  int *piVar4;
  char *__nptr;
  char *local_2c [2];

  __nptr = (char *)(*param_1 + param_2);
  local_2c[0] = (char *)0x0;
  FUN_42031a88();
  uVar2 = strtoul(__nptr,local_2c,0);
  pcVar1 = local_2c[0];
  uVar3 = 0;
  if (local_2c[0] != (char *)0x0 && local_2c[0] != __nptr) {
    piVar4 = __errno_location();
    uVar3 = 0;
    if (*piVar4 == 0) {
      if (param_3 != (ulong *)0x0) {
        *param_3 = uVar2;
      }
      uVar3 = 1;
      if (param_4 != (undefined4 *)0x0) {
        uVar3 = 1;
        *param_4 = pcVar1 + (param_2 - (int)__nptr);
      }
    }
  }
  return uVar3;
}
