// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ABS、FUN_000128d0，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006b7c8
// 地址：0x6b7c8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006b7c8(int param_1)

{
  double *pdVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  double in_d0;
  double dVar5;

  pdVar1 = DAT_000d9a80;
  iVar2 = param_1;
  do {
    if (1.0 <= ABS(in_d0)) {
      uVar3 = *(undefined4 *)pdVar1;
      uVar4 = *(undefined4 *)((int)pdVar1 + 4);
      *(undefined4 *)(iVar2 + 0x68) = 0;
      *(undefined4 *)(iVar2 + 0x6c) = 0;
      *(undefined4 *)(iVar2 + 0x70) = uVar3;
      *(undefined4 *)(iVar2 + 0x74) = uVar4;
    }
    else {
      *(double *)(iVar2 + 0x70) = *(double *)(iVar2 + 0x70) + in_d0;
      if (*(double *)(iVar2 + 0x68) != 0.0) {
        *(double *)(iVar2 + 0x68) = *(double *)(iVar2 + 0x68) - in_d0;
      }
    }
    iVar2 = iVar2 + 0x18;
  } while (param_1 + 0xc0 != iVar2);
  if (1.0 <= ABS(in_d0)) {
    dVar5 = *DAT_000d9a80;
  }
  else {
    dVar5 = in_d0 + *(double *)(param_1 + 0x30);
  }
  *(double *)(param_1 + 0x30) = dVar5;
  FUN_000128d0();
  return;
}
