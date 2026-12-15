// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001f48c、FUN_00043378、FUN_00046abc、FUN_0001f4c8、sqlite3_mutex_enter，操作全局量 LAB_000554e0、DAT_000992fc，根据条件分支处理，包含循环遍历。
// 名称：FUN_000554bc
// 地址：0x554bc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_000554bc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;

  puVar6 = *(undefined4 **)(param_1 + 4);
  if (*(char *)(param_1 + 9) != '\0') {
    FUN_0001f48c();
  }
  piVar4 = (int *)puVar6[2];
  while (piVar5 = piVar4, piVar4 != (int *)0x0) {
    while (piVar4 = (int *)piVar5[2], *piVar5 == param_1) {
      FUN_00043378();
      piVar5 = piVar4;
      if (piVar4 == (int *)0x0) goto LAB_000554e0;
    }
  }
LAB_000554e0:
  FUN_00046abc(param_1,0);
  if ((*(char *)(param_1 + 9) != '\0') &&
     ((iVar2 = *(int *)(param_1 + 0xc) + -1, *(int *)(param_1 + 0xc) = iVar2, iVar2 != 0 ||
      (FUN_0001f4c8(param_1), *(char *)(param_1 + 9) != '\0')))) {
    uVar1 = 0;
    if (DAT_000992fc != 0) {
      uVar1 = (*DAT_00099348)(2);
    }
    sqlite3_mutex_enter(uVar1);
    iVar2 = puVar6[0x10];
    puVar6[0x10] = iVar2 + -1;
    if (0 < iVar2 + -1) {
      sqlite3_mutex_leave(uVar1);
      goto LAB_0005555e;
    }
    puVar3 = DAT_0009a47c;
    if (puVar6 == DAT_0009a47c) {
      DAT_0009a47c = (undefined4 *)puVar6[0x11];
    }
    else {
      while (puVar3 != (undefined4 *)0x0) {
        if (puVar6 == (undefined4 *)puVar3[0x11]) {
          puVar3[0x11] = puVar6[0x11];
          break;
        }
        puVar3 = (undefined4 *)puVar3[0x11];
      }
    }
    sqlite3_mutex_free(puVar6[0xe]);
    sqlite3_mutex_leave(uVar1);
  }
  FUN_00049324(*puVar6);
  if ((code *)puVar6[0xd] == (code *)0x0) {
LAB_00055540:
    if (puVar6[0xc] != 0) {
      sqlite3_free();
    }
  }
  else if (puVar6[0xc] != 0) {
    (*(code *)puVar6[0xd])();
    goto LAB_00055540;
  }
  if (puVar6[0x14] != 0) {
    puVar6[0x14] = puVar6[0x14] + -4;
    FUN_0001ebc0();
    puVar6[0x14] = 0;
  }
  sqlite3_free(puVar6);
LAB_0005555e:
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    *(int *)(*(int *)(param_1 + 0x18) + 0x1c) = iVar2;
  }
  sqlite3_free(param_1);
  return 0;
}
