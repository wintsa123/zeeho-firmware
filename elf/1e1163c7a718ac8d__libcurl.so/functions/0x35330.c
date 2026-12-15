// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrs…"，并访问全局量 LAB_000353f2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00035330
// 地址：0x35330
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00035330(char *param_1,uint param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  bool bVar13;

  if (*(uint *)(param_4 + 0x60) < *(uint *)(param_4 + 100)) {
    iVar7 = 0;
    uVar9 = *(uint *)(param_4 + 0x5c);
    do {
      uVar8 = param_2;
      pcVar10 = param_1;
      if (0x48 < uVar9) {
        uVar8 = param_2 - 2;
        if (param_2 < 2) goto joined_r0x000353e6;
        iVar7 = iVar7 + 2;
        pcVar10 = param_1 + 2;
        *param_1 = '\r';
        param_1[1] = '\n';
        *(undefined4 *)(param_4 + 0x5c) = 0;
      }
      param_1 = pcVar10 + 4;
      param_2 = uVar8 - 4;
      if (uVar8 < 4) goto joined_r0x000353e6;
      iVar11 = *(int *)(param_4 + 0x60);
      iVar12 = param_4 + iVar11;
      if ((uint)(*(int *)(param_4 + 100) - iVar11) < 3) {
        param_1 = pcVar10;
        if (param_3 == 0) {
          return iVar7;
        }
        goto LAB_000353f2;
      }
      bVar1 = *(byte *)(iVar12 + 0x68);
      iVar7 = iVar7 + 4;
      uVar2 = *(undefined1 *)(iVar12 + 0x69);
      *(int *)(param_4 + 0x60) = iVar11 + 3;
      uVar6 = CONCAT11(bVar1,uVar2);
      uVar9 = (uint)CONCAT21(uVar6,*(undefined1 *)(iVar12 + 0x6a));
      cVar3 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar1 >> 2];
      cVar4 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
              [(uVar9 & 0xfff) >> 6];
      cVar5 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
              [(uVar6 & 0x3ff) >> 4];
      pcVar10[3] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[uVar9 & 0x3f];
      pcVar10[2] = cVar4;
      *pcVar10 = cVar3;
      pcVar10[1] = cVar5;
      uVar9 = *(int *)(param_4 + 0x5c) + 4;
      *(uint *)(param_4 + 0x5c) = uVar9;
    } while (*(uint *)(param_4 + 0x60) < *(uint *)(param_4 + 100));
    if (param_3 == 0) {
      return iVar7;
    }
    if (param_2 < 4) {
joined_r0x000353e6:
      if (iVar7 == 0) {
        return -2;
      }
      return iVar7;
    }
  }
  else {
    if (param_3 == 0) {
      return 0;
    }
    if (param_2 < 4) {
      return -2;
    }
    iVar7 = 0;
  }
LAB_000353f2:
  param_1[3] = '=';
  param_1[2] = '=';
  iVar11 = *(int *)(param_4 + 0x60);
  if (*(int *)(param_4 + 100) == iVar11) {
    return iVar7;
  }
  bVar13 = *(int *)(param_4 + 100) - iVar11 == 2;
  if (bVar13) {
    uVar9 = (uint)*(byte *)(param_4 + iVar11 + 0x69);
  }
  else {
    uVar9 = 0;
  }
  bVar1 = *(byte *)(param_4 + iVar11 + 0x68);
  if (bVar13) {
    uVar9 = uVar9 << 8;
  }
  uVar8 = (uint)bVar1 << 0x10;
  cVar3 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
          [(uVar9 | uVar8 & 0x3ffff) >> 0xc];
  *param_1 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar1 >> 2];
  param_1[1] = cVar3;
  iVar11 = *(int *)(param_4 + 0x60) + 1;
  *(int *)(param_4 + 0x60) = iVar11;
  if (iVar11 != *(int *)(param_4 + 100)) {
    param_1[2] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                 [(int)(uVar9 | uVar8) >> 6 & 0x3f];
    *(int *)(param_4 + 0x60) = *(int *)(param_4 + 0x60) + 1;
  }
  *(int *)(param_4 + 0x5c) = *(int *)(param_4 + 0x5c) + 4;
  return iVar7 + 4;
}
