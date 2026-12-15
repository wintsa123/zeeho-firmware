// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00019838、getpid、fprintf、FUN_00019368、FUN_0001a634，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：FUN_0001a764
// 地址：0x1a764
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4
FUN_0001a764(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  FILE *param0;
  undefined4 uVar1;
  undefined4 *puVar2;
  __pid_t param2;
  int *piVar3;
  uint uVar4;

  if (param_4 == param_6 && param_3 == param_5) {
    uVar1 = 1;
  }
  else {
    puVar2 = (undefined4 *)FUN_00019838();
    param0 = stderr;
    if (DAT_0004f5b4 << 0x17 < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
      piVar3 = (int *)FUN_00019838(param_1);
      uVar1 = 0;
      if (piVar3 != (int *)0x0) {
        uVar4 = piVar3[4];
        if (((int)uVar4 < 0) || (*(uint *)(*piVar3 + 0x18) <= uVar4)) {
          uVar1 = 0;
        }
        else {
          uVar1 = **(undefined4 **)(*(int *)(*piVar3 + 0x14) + uVar4 * 4);
        }
      }
      FUN_00019368("incorrect checksum for type %s, got %llX, expected %llX",uVar1,param_3,param_4,
                   param_5,param_6);
    }
    uVar1 = 0;
    if ((*(int *)*puVar2 == 0) && (uVar1 = 0, (puVar2[2] & 0x400) != 0)) {
      FUN_0001a634(param_1,"SBBADCSUM",&DAT_0003a0ec,2);
      return 1;
    }
  }
  return uVar1;
}
