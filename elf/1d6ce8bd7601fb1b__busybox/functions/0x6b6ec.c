// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006b6ec
// 地址：0x6b6ec
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006b6ec(int param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  uint in_fpscr;
  double dVar5;

  iVar1 = DAT_000d9a80;
  iVar3 = *(int *)(DAT_000d9a80 + 0x48) + param_1;
  *(int *)(DAT_000d9a80 + 0x48) = iVar3;
  if (iVar3 < 0x29) {
    if ((iVar3 < -0x28) || ((param_1 < 0 && (9 < *(byte *)(iVar1 + 0x47))))) {
      *(undefined4 *)(iVar1 + 0x48) = 0;
      if (5 < *(byte *)(iVar1 + 0x47)) {
        bVar2 = *(byte *)(iVar1 + 0x47) - 1;
        *(byte *)(iVar1 + 0x47) = bVar2;
        for (piVar4 = *(int **)(iVar1 + 0x2c); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          iVar1 = piVar4[1];
          if (*(int *)(iVar1 + 8) < 0) {
            dVar5 = (double)VectorSignedToFloat(1 << (uint)bVar2,(byte)(in_fpscr >> 0x16) & 3);
            *(double *)(iVar1 + 0x18) = *(double *)(iVar1 + 0x18) - dVar5;
          }
        }
      }
    }
  }
  else {
    *(undefined4 *)(iVar1 + 0x48) = 0;
    if (*(byte *)(iVar1 + 0x47) < 0xc) {
      *(byte *)(iVar1 + 0x47) = *(byte *)(iVar1 + 0x47) + 1;
      return;
    }
  }
  return;
}
