// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e576c、FUN_000e6f10，使用字符串 "WARNING: Can\'t read from symbolizer at fd %d…"，并访问全局量 LAB_000ebfcc，根据条件分支处理。
// 名称：FUN_000ebf44
// 地址：0xebf44
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000ebf44(undefined4 *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  int local_2c [2];

  uVar4 = 0;
  do {
    local_2c[0] = 0;
    iVar1 = FUN_000e576c(param_1[2],param_2 + uVar4,(param_3 + -1) - uVar4,local_2c,0);
    if (iVar1 == 0) {
LAB_000ebfcc:
      FUN_000e6f10("WARNING: Can\'t read from symbolizer at fd %d\n",param_1[2]);
      return 0;
    }
    uVar4 = uVar4 + local_2c[0];
    puVar3 = param_2 + uVar4;
    if (local_2c[0] == 0) goto LAB_000ebfcc;
    if (*(code **)*param_1 == (code *)&LAB_000ec9cc_1) {
      if (((1 < uVar4) && (puVar3[-1] == '\n')) && (puVar3[-2] == '\n')) goto LAB_000ebfc0;
    }
    else {
      iVar2 = (**(code **)*param_1)(param_1,param_2,uVar4);
      if (iVar2 != 0) {
        puVar3 = param_2 + uVar4;
        goto LAB_000ebfc0;
      }
    }
  } while (param_3 != uVar4 + 1);
  FUN_000e6f10("WARNING: Symbolizer buffer too small\n");
  puVar3 = param_2;
LAB_000ebfc0:
  *puVar3 = 0;
  return iVar1;
}
