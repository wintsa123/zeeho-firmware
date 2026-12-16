// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030a4c、FUN_00030248、FUN_0002f4dc，使用字符串 "Array or variant type requires that type %s b…"，并访问全局量 LAB_000244d2，根据条件分支处理。
// 名称：FUN_0002448c
// 地址：0x2448c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002448c(int param_1,uint param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;

  piVar2 = *(int **)(param_1 + 4);
  if (piVar2 == (int *)0x0) {
    return 1;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 2) << 0x1f)) {
    iVar6 = FUN_00030a4c(piVar2,*(undefined4 *)(param_1 + 8),param_2 & 0xff);
    if (iVar6 == 0) {
      return 0;
    }
    goto LAB_000244d2;
  }
  uVar3 = (uint)*(byte *)(*piVar2 + *(int *)(param_1 + 8));
  if (param_2 == uVar3) {
LAB_000244cc:
    cVar1 = *(char *)(param_1 + 1);
  }
  else {
    if (uVar3 != 0) {
      uVar4 = FUN_00030248();
      uVar5 = FUN_00030248(param_2);
      FUN_0002f4dc("Array or variant type requires that type %s be written, but %s was written.\nThe overall signature expected here was \'%s\' and we are on byte %d of that signature.\n"
                   ,uVar4,uVar5,**(undefined4 **)(param_1 + 4),*(undefined4 *)(param_1 + 8));
      goto LAB_000244cc;
    }
    uVar4 = FUN_00030248(param_2);
    FUN_0002f4dc("Array or variant type wasn\'t expecting any more values to be written into it, but a value %s was written.\nThe overall signature expected here was \'%s\' and we are on byte %d of that signature.\n"
                 ,uVar4,**(undefined4 **)(param_1 + 4),*(undefined4 *)(param_1 + 8));
    cVar1 = *(char *)(param_1 + 1);
  }
  if (cVar1 == 'a') {
    return 1;
  }
LAB_000244d2:
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return 1;
}
