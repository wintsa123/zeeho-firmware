// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN_0003971c、FUN_00038f9c、FUN_0003a678，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058af4，根据条件分支处理。
// 名称：FUN_0003a858
// 地址：0x3a858
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

bool FUN_0003a858(int param_1,int *param_2,char *param_3,undefined4 param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9)

{
  FILE *param0;
  int iVar1;
  char *__s1;
  __pid_t param2;
  undefined4 uVar2;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;

  param0 = stderr;
  local_40 = 0;
  local_38 = 0;
  if (param_1 == 0) {
    return false;
  }
  if (DAT_00058af4 << 0x1d < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
    uVar2 = FUN_0003971c(param_1);
    FUN_00038f9c(param_1,"checking %s vs. %s",uVar2,param_3);
  }
  if (((param_2 == (int *)0x0) || (iVar1 = FUN_0003a678(param_1,&local_40), iVar1 != 0)) ||
     (iVar1 = FUN_0003a5f0(param_1,&local_38), iVar1 != 0)) {
    if (param_3 == (char *)0x0) {
      return false;
    }
    __s1 = (char *)FUN_00039ba0(param_1);
    if ((__s1 == (char *)0x0) || (iVar1 = strcmp(__s1,param_3), iVar1 != 0)) {
      free(__s1);
      return false;
    }
    free(__s1);
  }
  else {
    if (param_2[0x19] != local_40._4_4_ || param_2[0x18] != (int)local_40) {
      return false;
    }
    if (param_2[1] != local_38._4_4_ || *param_2 != (int)local_38) {
      return false;
    }
  }
  if (-1 < param_9 << 0x1b) {
    return true;
  }
  local_30 = 0;
  iVar1 = FUN_00039c48(param_1,&local_30);
  if (iVar1 != 0) {
    return false;
  }
  if (local_30._4_4_ != param_6 || (int)local_30 != param_5) {
    return false;
  }
  if (-1 < param_9 << 0x16) {
    return true;
  }
  local_28 = 0;
  iVar1 = FUN_0003a430(param_1,&local_28);
  if (iVar1 == 0) {
    return local_28._4_4_ == param_8 && (int)local_28 == param_7;
  }
  return false;
}
