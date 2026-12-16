// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e128、FUN_000355e4、FUN_0001dacc、FUN_00025c58、FUN_000208a8，使用字符串 "USING"，并访问全局量 LAB_0003bf7c，根据条件分支处理。
// 名称：FUN_0003bf20
// 地址：0x3bf20
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int * FUN_0003bf20(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5
                  ,int param_6,int param_7,int param_8)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;

  uVar5 = *param_1;
  if (param_2 == 0) {
    if (param_7 == 0 && param_8 == 0) {
      piVar1 = (int *)FUN_0002e128(uVar5);
      if (piVar1 == (int *)0x0) goto LAB_0003bf7c;
      iVar4 = *piVar1;
      goto joined_r0x0003bfaa;
    }
    if (param_7 == 0) {
      pcVar3 = "USING";
    }
    else {
      pcVar3 = "ON";
    }
    FUN_000355e4(param_1,"a JOIN clause is required before %s",pcVar3,param_4,param_4);
  }
  else {
    piVar1 = (int *)FUN_0002e128(uVar5);
    if (piVar1 != (int *)0x0) {
      iVar4 = *piVar1;
joined_r0x0003bfaa:
      if (iVar4 != 0) {
        iVar4 = iVar4 + -1;
        if (*(int *)(param_5 + 4) != 0) {
          iVar2 = FUN_0001dacc(uVar5,param_5);
          piVar1[iVar4 * 0x12 + 5] = iVar2;
        }
        piVar1[iVar4 * 0x12 + 7] = param_6;
        piVar1[iVar4 * 0x12 + 0xe] = param_7;
        piVar1[iVar4 * 0x12 + 0xf] = param_8;
        return piVar1;
      }
    }
  }
  if (param_7 != 0) {
    FUN_00025c58(uVar5,param_7);
  }
  if (param_8 != 0) {
    FUN_000208a8(uVar5,param_8);
  }
LAB_0003bf7c:
  if (param_6 == 0) {
    return (int *)0x0;
  }
  FUN_00025be8(uVar5,param_6,1);
  return (int *)0x0;
}
