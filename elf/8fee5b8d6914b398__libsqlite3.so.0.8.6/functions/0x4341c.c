// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_free、FUN_00042b98、FUN_0004264c、FUN_00042c4c、FUN_00032260，操作全局量 LAB_000434b0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004341c
// 地址：0x4341c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0004341c(int *param_1)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;

  if (2 < *(byte *)((int)param_1 + 0x42)) {
    if (*(byte *)((int)param_1 + 0x42) == 4) {
      return param_1[0xf];
    }
    sqlite3_free(param_1[0xc]);
    param_1[0xc] = 0;
    *(undefined1 *)((int)param_1 + 0x42) = 0;
  }
  iVar5 = (int)(char)param_1[0x11];
  if (iVar5 < 0) {
    if (param_1[0xd] == 0) goto LAB_000434b0;
    iVar5 = FUN_00042b98(*(undefined4 *)(*param_1 + 4),param_1[0xd],param_1 + 0x1e,0,
                         *(undefined1 *)((int)param_1 + 0x41));
    if (iVar5 != 0) {
      *(undefined1 *)((int)param_1 + 0x42) = 0;
      return iVar5;
    }
    pcVar4 = (char *)param_1[0x1e];
    *(undefined1 *)(param_1 + 0x11) = 0;
    *(char *)((int)param_1 + 0x45) = pcVar4[2];
  }
  else {
    while (iVar5 != 0) {
      *(char *)(param_1 + 0x11) = (char)iVar5 + -1;
      FUN_0004264c(*(undefined4 *)(param_1[iVar5 + 0x1e] + 0x48));
      iVar5 = (int)(char)param_1[0x11];
    }
    pcVar4 = (char *)param_1[0x1e];
  }
  if ((*pcVar4 == '\0') || ((param_1[0x12] == 0) != (bool)pcVar4[2])) {
    uVar2 = 0xf6a0;
  }
  else {
    *(undefined2 *)(param_1 + 0x14) = 0;
    *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) & 0xf1;
    sVar1 = *(short *)(pcVar4 + 0x12);
    *(undefined2 *)((int)param_1 + 0x22) = 0;
    if (sVar1 != 0) {
      *(undefined1 *)((int)param_1 + 0x42) = 1;
      return 0;
    }
    if (pcVar4[4] != '\0') {
LAB_000434b0:
      *(undefined1 *)((int)param_1 + 0x42) = 0;
      return 0;
    }
    if (*(int *)(pcVar4 + 0x54) == 1) {
      uVar3 = *(uint *)(*(int *)(pcVar4 + 0x38) + (uint)(byte)pcVar4[5] + 8);
      *(undefined1 *)((int)param_1 + 0x42) = 1;
      iVar5 = FUN_00042c4c(param_1,uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                                   (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18);
      return iVar5;
    }
    uVar2 = 0xf6ab;
  }
  iVar5 = FUN_00032260(uVar2);
  return iVar5;
}
