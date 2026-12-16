// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FT_Stream_GetChar、ft_mem_realloc、FT_Stream_GetUShort，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021a80
// 地址：0x21a80
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00021a80(int param_1,uint *param_2)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  ushort *puVar13;
  short *psVar14;
  int local_2c [2];

  uVar10 = *(undefined4 *)(param_1 + 0x1c);
  local_2c[0] = 0;
  uVar5 = FT_Stream_GetChar();
  uVar7 = uVar5 & 0xff;
  *param_2 = uVar7;
  if (uVar7 == 0) {
    return -1;
  }
  if ((int)uVar5 < 0) {
    bVar1 = FT_Stream_GetChar(param_1);
    uVar7 = (uint)bVar1 | (uVar5 & 0x7f) << 8;
    iVar6 = ft_mem_realloc(uVar10,2,0,uVar7,0,local_2c);
    if (local_2c[0] != 0) {
      return 0;
    }
    if (uVar7 == 0) {
      return iVar6;
    }
  }
  else {
    iVar6 = ft_mem_realloc(uVar10,2,0,uVar7,0,local_2c);
    if (local_2c[0] != 0) {
      return 0;
    }
  }
  iVar12 = 0;
  while( true ) {
    while( true ) {
      uVar5 = FT_Stream_GetChar(param_1);
      uVar9 = uVar5 & 0xff;
      if ((int)uVar5 < 0) break;
      bVar1 = FT_Stream_GetChar();
      uVar8 = (ushort)bVar1;
      *(ushort *)(iVar6 + iVar12 * 2) = (ushort)bVar1;
      if (uVar9 == 0) {
        return iVar6;
      }
      iVar11 = iVar12 + 1 + uVar9;
      if ((int)uVar7 <= iVar11) {
        return iVar6;
      }
      puVar13 = (ushort *)(iVar6 + iVar12 * 2);
      do {
        uVar2 = FT_Stream_GetChar(param_1);
        uVar8 = uVar8 + (uVar2 & 0xff);
        puVar13 = puVar13 + 1;
        *puVar13 = uVar8;
      } while (puVar13 != (ushort *)(iVar6 + (uVar9 + iVar12) * 2));
      iVar12 = iVar11;
      if ((int)uVar7 <= iVar11) {
        return iVar6;
      }
    }
    sVar3 = FT_Stream_GetUShort(param_1);
    uVar5 = uVar5 & 0x7f;
    *(short *)(iVar6 + iVar12 * 2) = sVar3;
    if (uVar5 == 0) {
      return iVar6;
    }
    iVar11 = iVar12 + 1 + uVar5;
    if ((int)uVar7 <= iVar11) break;
    psVar14 = (short *)(iVar6 + iVar12 * 2);
    do {
      sVar4 = FT_Stream_GetUShort(param_1);
      sVar3 = sVar3 + sVar4;
      psVar14 = psVar14 + 1;
      *psVar14 = sVar3;
    } while (psVar14 != (short *)(iVar6 + (uVar5 + iVar12) * 2));
    iVar12 = iVar11;
    if ((int)uVar7 <= iVar11) {
      return iVar6;
    }
  }
  return iVar6;
}
