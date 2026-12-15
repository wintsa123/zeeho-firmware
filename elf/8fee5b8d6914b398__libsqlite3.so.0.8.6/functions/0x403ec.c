// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007dbd8、sqlite3_randomness、VectorShiftRight、memset、VectorAdd，操作全局量 DAT_0007fed4，根据条件分支处理，包含循环遍历。
// 名称：FUN_000403ec
// 地址：0x403ec
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000403ec(int param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  undefined8 *puVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  longlong lVar16;

  uVar10 = *(uint *)(param_1 + 0x9c);
  iVar2 = *(int *)(param_1 + 0x68);
  puVar11 = *(undefined8 **)(param_1 + 0xd0);
  uVar9 = *(uint *)(param_1 + 0xa0);
  if (uVar10 <= *(uint *)(param_1 + 0xa0)) {
    uVar9 = uVar10;
  }
  if (iVar2 < 1) {
    iVar12 = *(int *)(param_1 + 0x50);
    iVar13 = *(int *)(param_1 + 0x54);
  }
  else {
    iVar4 = *(int *)(param_1 + 100);
    iVar12 = *(int *)(param_1 + 0x50);
    iVar13 = *(int *)(param_1 + 0x54);
    iVar5 = iVar4;
    do {
      iVar6 = iVar5 + 0x30;
      if (*(int *)(iVar5 + 0xc) == 0 && *(int *)(iVar5 + 8) == 0) {
        *(int *)(iVar5 + 8) = iVar12;
        *(int *)(iVar5 + 0xc) = iVar13;
      }
      iVar5 = iVar6;
    } while (iVar6 != iVar2 * 0x30 + iVar4);
  }
  if (iVar12 != 0 || iVar13 != 0) {
    lVar16 = FUN_0007dbd8(iVar12 + -1,iVar13 + -1 + (uint)(iVar12 != 0),uVar10,0);
    lVar1 = (lVar16 + 1U & 0xffffffff) * (ulonglong)uVar10;
    iVar12 = (int)lVar1;
    iVar13 = uVar10 * (int)(lVar16 + 1U >> 0x20) + (int)((ulonglong)lVar1 >> 0x20);
  }
  *(int *)(param_1 + 0x50) = iVar12;
  *(int *)(param_1 + 0x54) = iVar13;
  *(int *)(param_1 + 0x58) = iVar12;
  *(int *)(param_1 + 0x5c) = iVar13;
  if (((*(char *)(param_1 + 7) == '\0') && (*(char *)(param_1 + 5) != '\x04')) &&
     (iVar2 = (**(code **)(**(int **)(param_1 + 0x40) + 0x30))(), -1 < iVar2 << 0x16)) {
    puVar7 = (undefined8 *)((int)puVar11 + 4);
    *puVar11 = 0;
    *puVar7 = 0;
    uVar3 = extraout_r2;
  }
  else {
    uVar3 = 0xffffffff;
    *(undefined4 *)(puVar11 + 1) = 0xffffffff;
    puVar7 = (undefined8 *)&DAT_0007fed4;
    *(undefined4 *)puVar11 = 0xf905d5d9;
    *(undefined4 *)((int)puVar11 + 4) = 0xd763a120;
  }
  sqlite3_randomness(4,param_1 + 0x34,uVar3,puVar7);
  uVar10 = *(uint *)(param_1 + 0x34);
  *(uint *)((int)puVar11 + 0xc) =
       uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18
  ;
  uVar10 = *(uint *)(param_1 + 0x20);
  uVar14 = VectorShiftRight(CONCAT44(uVar9,uVar9),0x20);
  *(uint *)(puVar11 + 2) =
       uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18
  ;
  uVar10 = *(uint *)(param_1 + 0x9c);
  *(uint *)((int)puVar11 + 0x14) =
       uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18
  ;
  uVar10 = *(uint *)(param_1 + 0xa0);
  *(uint *)(puVar11 + 3) =
       uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18
  ;
  memset((void *)((int)puVar11 + 0x1c),0,uVar9 - 0x1c);
  uVar10 = 0;
  do {
    if (*(uint *)(param_1 + 0x9c) <= uVar10) {
      return 0;
    }
    pcVar8 = *(code **)(**(int **)(param_1 + 0x44) + 0xc);
    iVar2 = (*pcVar8)(*(int **)(param_1 + 0x44),puVar11,uVar9,pcVar8,*(undefined4 *)(param_1 + 0x50)
                      ,*(undefined4 *)(param_1 + 0x54));
    uVar15 = VectorAdd(*(undefined8 *)(param_1 + 0x50),uVar14,8);
    *(undefined8 *)(param_1 + 0x50) = uVar15;
    uVar10 = uVar10 + uVar9;
  } while (iVar2 == 0);
  return iVar2;
}
