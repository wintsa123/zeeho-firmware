// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0003d164、FUN_0003d334、FUN_0003cf98、getpid、fprintf，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058afc，根据条件分支处理。
// 名称：FUN_0003ede0
// 地址：0x3ede0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ede0(int param_1,int param_2)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  undefined4 uVar2;

  iVar1 = FUN_0003d164();
  if (param_1 == 0 || iVar1 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    if (*(int *)(iVar1 + 8) != 0) {
      FUN_0003d334();
      *(undefined4 *)(iVar1 + 8) = 0;
    }
    if (param_2 == 0) {
      *(undefined4 *)(iVar1 + 8) = 0;
    }
    else {
      FUN_0003cf98(param_2);
      *(int *)(iVar1 + 8) = param_2;
    }
    param0 = stderr;
    uVar2 = 0;
    if ((DAT_00058afc & 4) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"ulsysfs","CXT");
      FUN_0003eac4(param_1,"new parent");
      return 0;
    }
  }
  return uVar2;
}
