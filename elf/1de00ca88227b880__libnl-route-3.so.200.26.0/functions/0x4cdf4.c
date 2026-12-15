// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strlen、malloc、FUN_0004c9a0、ematch__scan_bytes、FUN_0004cd24，使用字符串 "out of dynamic memory in ematch__scan_bytes()"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004cdf4
// 地址：0x4cdf4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0004cdf4(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar5;

  sVar3 = strlen(param_1);
  pvVar1 = malloc(sVar3 + 2);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0004c9a0("out of dynamic memory in ematch__scan_bytes()");
  }
  if (0 < (int)sVar3) {
    param_1 = param_1 + -1;
    pcVar4 = (char *)((int)pvVar1 + -1);
    pcVar5 = param_1 + sVar3;
    do {
      param_1 = param_1 + 1;
      pcVar4 = pcVar4 + 1;
      *pcVar4 = *param_1;
    } while (param_1 != pcVar5);
  }
  *(undefined1 *)((int)pvVar1 + sVar3 + 1) = 0;
  *(undefined1 *)((int)pvVar1 + sVar3) = 0;
  iVar2 = FUN_0004cd24(pvVar1,sVar3 + 2,param_2,0,param_4,unaff_r4,unaff_r5);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0004c9a0("bad buffer in ematch__scan_bytes()");
  }
  *(undefined4 *)(iVar2 + 0x14) = 1;
  return;
}
