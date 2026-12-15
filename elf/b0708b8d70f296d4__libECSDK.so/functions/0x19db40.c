// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrs…"，并访问全局量 LAB_0019dbf8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0019db40
// 地址：0x19db40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0019db40(char *param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;

  if (*(uint *)(param_4 + 0x60) < *(uint *)(param_4 + 100)) {
    iVar7 = 0;
    uVar9 = *(uint *)(param_4 + 0x5c);
    do {
      pcVar11 = param_1;
      if (0x48 < uVar9) {
        if (param_2 < 2) {
          return iVar7;
        }
        iVar7 = iVar7 + 2;
        pcVar11 = param_1 + 2;
        *param_1 = '\r';
        param_1[1] = '\n';
        *(undefined4 *)(param_4 + 0x5c) = 0;
        param_2 = param_2 - 2;
      }
      param_1 = pcVar11 + 4;
      if (param_2 < 4) {
        return iVar7;
      }
      iVar10 = *(int *)(param_4 + 0x60);
      iVar12 = param_4 + iVar10;
      if ((uint)(*(int *)(param_4 + 100) - iVar10) < 3) goto LAB_0019dbf8;
      uVar3 = *(undefined1 *)(iVar12 + 0x68);
      iVar7 = iVar7 + 4;
      uVar4 = *(undefined1 *)(iVar12 + 0x69);
      param_2 = param_2 - 4;
      *(int *)(param_4 + 0x60) = iVar10 + 3;
      uVar9 = (uint)CONCAT21(CONCAT11(uVar3,uVar4),*(undefined1 *)(iVar12 + 0x6a));
      cVar5 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
              [(uVar9 & 0x3ffff) >> 0xc];
      cVar2 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[uVar9 & 0x3f];
      cVar6 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
              [(uVar9 & 0xfff) >> 6];
      *pcVar11 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                 [(int)uVar9 >> 0x12];
      pcVar11[1] = cVar5;
      pcVar11[2] = cVar6;
      pcVar11[3] = cVar2;
      uVar9 = *(int *)(param_4 + 0x5c) + 4;
      *(uint *)(param_4 + 0x5c) = uVar9;
    } while (*(uint *)(param_4 + 0x60) < *(uint *)(param_4 + 100));
    pcVar11 = param_1;
  }
  else {
    iVar7 = 0;
    pcVar11 = param_1;
  }
LAB_0019dbf8:
  if (param_2 < 4) {
    param_3 = 0;
  }
  else {
    param_3 = param_3 & 1;
  }
  if (param_3 == 0) {
    return iVar7;
  }
  pcVar11[3] = '=';
  pcVar11[2] = '=';
  iVar10 = *(int *)(param_4 + 0x60);
  iVar12 = *(int *)(param_4 + 100) - iVar10;
  if (iVar12 == 1) {
    uVar9 = 0;
  }
  else {
    if (iVar12 != 2) {
      return iVar7;
    }
    uVar9 = (uint)*(byte *)(iVar10 + param_4 + 0x69) << 8;
  }
  uVar1 = (uint)*(byte *)(iVar10 + param_4 + 0x68) << 0x10;
  uVar8 = uVar9 | uVar1;
  cVar2 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[(int)uVar8 >> 0x12];
  pcVar11[1] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
               [(uVar9 | uVar1 & 0x3ffff) >> 0xc];
  *pcVar11 = cVar2;
  iVar10 = *(int *)(param_4 + 0x60) + 1;
  *(int *)(param_4 + 0x60) = iVar10;
  if (iVar10 != *(int *)(param_4 + 100)) {
    pcVar11[2] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                 [(int)uVar8 >> 6 & 0x3f];
    *(int *)(param_4 + 0x60) = *(int *)(param_4 + 0x60) + 1;
  }
  *(int *)(param_4 + 0x5c) = *(int *)(param_4 + 0x5c) + 4;
  return iVar7 + 4;
}
