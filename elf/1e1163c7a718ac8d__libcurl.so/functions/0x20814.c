// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy，操作全局量 DAT_00075880、DAT_00075874，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020814
// 地址：0x20814
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00020814(undefined4 *param_1,uint param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  void *__dest;
  undefined4 uVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;

  puVar9 = *(undefined4 **)param_1[4];
  if (puVar9 == (undefined4 *)0x0) {
    return 0;
  }
  uVar1 = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
  iVar12 = param_1[2];
  iVar7 = 0;
  iVar10 = 4;
  iVar8 = 0;
  do {
    while( true ) {
      sVar3 = strlen((char *)*param_1);
      if (iVar12 == 10) {
        iVar11 = 0x1c;
      }
      else {
        iVar11 = 0x10;
      }
      iVar4 = (*DAT_00075880)(1,sVar3 + 0x21 + iVar11);
      if (iVar4 == 0) {
        while (iVar7 != 0) {
          iVar8 = *(int *)(iVar7 + 0x1c);
          (*DAT_00075874)(iVar7);
          iVar7 = iVar8;
        }
        return 0;
      }
      __dest = (void *)(iVar4 + 0x20 + iVar11);
      *(void **)(iVar4 + 0x14) = __dest;
      *(int *)(iVar4 + 0x18) = iVar4 + 0x20;
      if (iVar7 == 0) {
        iVar7 = iVar4;
      }
      memcpy(__dest,(void *)*param_1,sVar3 + 1);
      if (iVar8 != 0) {
        *(int *)(iVar8 + 0x1c) = iVar4;
      }
      iVar12 = param_1[2];
      *(int *)(iVar4 + 0x10) = iVar11;
      *(undefined4 *)(iVar4 + 8) = 1;
      *(int *)(iVar4 + 4) = iVar12;
      iVar8 = iVar4;
      if (iVar12 != 2) break;
      puVar6 = *(undefined2 **)(iVar4 + 0x18);
      *(undefined4 *)(puVar6 + 2) = *puVar9;
      iVar12 = param_1[2];
      puVar6[1] = uVar1;
      *puVar6 = (short)iVar12;
      puVar9 = *(undefined4 **)(param_1[4] + iVar10);
      iVar10 = iVar10 + 4;
      if (puVar9 == (undefined4 *)0x0) {
        return iVar7;
      }
    }
    if (iVar12 == 10) {
      puVar6 = *(undefined2 **)(iVar4 + 0x18);
      uVar13 = *puVar9;
      uVar2 = puVar9[1];
      uVar5 = puVar9[2];
      *(undefined4 *)(puVar6 + 10) = puVar9[3];
      *(undefined4 *)(puVar6 + 4) = uVar13;
      *(undefined4 *)(puVar6 + 6) = uVar2;
      *(undefined4 *)(puVar6 + 8) = uVar5;
      iVar12 = param_1[2];
      puVar6[1] = uVar1;
      *puVar6 = (short)iVar12;
    }
    puVar9 = *(undefined4 **)(param_1[4] + iVar10);
    iVar10 = iVar10 + 4;
  } while (puVar9 != (undefined4 *)0x0);
  return iVar7;
}
