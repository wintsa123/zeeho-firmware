// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097610、FUN_0009777e、FUN_0009ee90、FUN_0009ea74、FUN_00097564，操作全局量 DAT_000d9a80、DAT_000a3ee4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005cfd0
// 地址：0x5cfd0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0005cfd0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;

  piVar1 = DAT_000d9a80;
  if (param_1[2] != *DAT_000d9a80) {
    param_1[2] = *DAT_000d9a80;
    puVar4 = (undefined1 *)*param_1;
    uVar6 = *(undefined4 *)(&DAT_000a3ee4 + ((int)param_1 - (int)(piVar1 + 9) >> 2) * -0x55555554);
    if (puVar4 == (undefined1 *)0x0) {
      iVar5 = 0x100;
      puVar4 = (undefined1 *)FUN_00097610(0x100);
    }
    else {
      iVar5 = param_1[1];
    }
    while( true ) {
      uVar2 = FUN_0009777e(uVar6,0);
      *puVar4 = 0;
      iVar3 = FUN_0009ee90(uVar2,puVar4);
      FUN_0009ea74(uVar2);
      if (iVar3 < 1) break;
      if ((iVar5 + -1 != iVar3) || (0x3fff < iVar5)) {
        puVar4[iVar3] = 0;
        break;
      }
      iVar5 = iVar5 << 1;
      puVar4 = (undefined1 *)FUN_00097564(puVar4,iVar5);
    }
    *param_1 = puVar4;
    param_1[1] = iVar5;
  }
  return *param_1;
}
