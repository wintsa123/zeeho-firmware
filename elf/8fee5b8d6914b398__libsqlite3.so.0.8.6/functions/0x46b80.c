// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f49c、FUN_00046abc、FUN_0001d264、FUN_00026424、FUN_0001f4d0，操作全局量 DAT_0009a248、DAT_0009a24c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00046b80
// 地址：0x46b80
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00046b80(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;

  if (DAT_0009a248 != (code *)0x0) {
    (*DAT_0009a248)();
  }
  FUN_0001f49c(param_1);
  iVar5 = *(int *)(param_1 + 0x14);
  bVar4 = false;
  if ((*(uint *)(param_1 + 0x18) & 2) != 0) {
    bVar4 = *(char *)(param_1 + 0x99) == '\0';
  }
  if (iVar5 < 1) {
    bVar1 = false;
  }
  else {
    bVar1 = false;
    iVar3 = 0;
    do {
      iVar2 = iVar3 * 0x10;
      iVar3 = iVar3 + 1;
      iVar2 = *(int *)(*(int *)(param_1 + 0x10) + iVar2 + 4);
      if (iVar2 != 0) {
        if (*(char *)(iVar2 + 8) == '\x02') {
          bVar1 = true;
        }
        FUN_00046abc(iVar2,param_2,bVar4 ^ 1);
        iVar5 = *(int *)(param_1 + 0x14);
      }
    } while (iVar3 < iVar5);
  }
  FUN_0001d264(param_1,0x44);
  if (DAT_0009a24c != (code *)0x0) {
    (*DAT_0009a24c)();
  }
  if ((*(int *)(param_1 + 0x18) << 0x1e < 0) && (*(char *)(param_1 + 0x99) == '\0')) {
    for (iVar5 = *(int *)(param_1 + 4); iVar5 != 0; iVar5 = *(int *)(iVar5 + 8)) {
      *(byte *)(iVar5 + 0x90) = *(byte *)(iVar5 + 0x90) | 1;
    }
    FUN_00026424(param_1);
  }
  FUN_0001f4d0(param_1);
  *(undefined8 *)(param_1 + 0x1b8) = 0;
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfdffffff;
  *(undefined8 *)(param_1 + 0x1c0) = 0;
  if ((*(code **)(param_1 + 0xd4) != (code *)0x0) &&
     ((bVar1 || (*(char *)(param_1 + 0x43) == '\0')))) {
                    /* WARNING: Could not recover jumptable at 0x00046c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0xd4))(*(undefined4 *)(param_1 + 0xd0));
    return;
  }
  return;
}
