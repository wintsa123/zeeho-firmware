// 功能：QCA6125 补丁 0x4049a，清理 79 字节工作表，依据输入记录构建统计分组，检查分组数量是否超出允许范围。
// 名称：FUN_00105b1a
// 地址：0x105b1a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4049a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00105b1a(uint *param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  byte *pbVar8;
  char cVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint auStack_3c [4];
  uint uStack_2c;
  uint *puStack_24;
  int iStack_20;
  int iStack_1c;
  uint uStack_18;

  auStack_3c[0] = 0;
  auStack_3c[1] = 0;
  auStack_3c[2] = 0;
  puStack_24 = param_1;
  iStack_20 = param_2;
  iStack_1c = param_3;
  uStack_18 = param_4;
  func_0x000554e8(_DAT_000407e8,0x4f);
  *(short *)(_DAT_000407f0 + 0x32) = (short)_DAT_000407ec;
  uVar13 = 0;
  uVar10 = 0;
  uVar12 = 0;
  iVar14 = _DAT_000407f4;
  do {
    if (((uint)*(byte *)((uVar10 >> 3) + iStack_20 + 1) & 1 << (uVar10 & 7)) == 0) {
      _DAT_000407e8[uVar10] = _DAT_000407e8[uVar10] | 4;
    }
    func_0x00055458();
    iVar6 = _DAT_00040808;
    uVar5 = 0;
    bVar4 = *_DAT_00040800;
    if (bVar4 != 0) {
      iVar2 = *_DAT_00040804;
      auStack_3c[3] = uVar13 * 4;
      uStack_2c = uVar12 & 0xfffffffe;
      do {
        iVar3 = *(int *)(_DAT_0004080c + uVar5 * 4);
        if ((*(char *)(*(int *)(iVar3 + 0x164) + 0x1d) == '\0') &&
           ((iVar2 == 0 || (iVar2 != iVar3)))) {
          if (*(ushort *)(_DAT_000407f0 + 0x32) == _DAT_000407ec) {
            uVar11 = *(undefined4 *)(iVar3 + 0x28c);
            uVar7 = *(undefined4 *)(iVar3 + 0x294);
            *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar3 + 0x290);
            *(undefined4 *)(iVar6 + 8) = uVar11;
            *(undefined4 *)(iVar6 + 0x10) = uVar7;
            *(ushort *)(_DAT_000407f0 + 0x32) = (ushort)*(byte *)(iVar3 + 0x1f2);
          }
          if ((~(*(uint *)(auStack_3c[3] + iVar3 + 0x28c) >> (uVar12 & 0xfe)) & 3) == 0) {
            _DAT_000407e8[uVar10] = _DAT_000407e8[uVar10] | 2;
            break;
          }
        }
        uVar5 = uVar5 + 1 & 0xff;
      } while (uVar5 < bVar4);
    }
    func_0x00055464();
    iVar6 = (uVar10 >> 5) * 4;
    if (((*(uint *)(iStack_1c + iVar6) >> (uVar10 & 0x1f) & 1) == 0) ||
       (((*(char *)(iVar14 + 1) != '\0' || ((int)((uint)*_DAT_00040810 << 0x19) < 0)) &&
        ((*_DAT_00040814 == uVar10 || ((_DAT_00040814[1] == uVar10 || (_DAT_00040814[2] == uVar10)))
         ))))) {
      _DAT_000407e8[uVar10] = _DAT_000407e8[uVar10] | 8;
    }
    if ((*(uint *)(_DAT_00040818 + iVar6) >> (uVar10 & 0x1f) & 1) == 0) {
      _DAT_000407e8[uVar10] = _DAT_000407e8[uVar10] | 1;
    }
    uVar12 = uVar12 + 1 & 0xff;
    if (0x1f < uVar12) {
      uVar12 = 0;
      uVar13 = uVar13 + 1 & 0xff;
    }
    uVar10 = uVar10 + 1 & 0xff;
    if (0x4e < uVar10) {
      uVar12 = 0;
      bVar4 = 0;
      do {
        uVar13 = 0;
        cVar9 = 'O';
        pbVar8 = _DAT_000407e8;
        do {
          bVar1 = *pbVar8;
          pbVar8 = pbVar8 + 1;
          if (bVar1 == bVar4) {
            auStack_3c[(int)uVar13 >> 5] = auStack_3c[(int)uVar13 >> 5] | 1 << (uVar13 & 0x1f);
            uVar12 = uVar12 + 1 & 0xff;
          }
          uVar13 = uVar13 + 1;
          cVar9 = cVar9 + -1;
        } while (cVar9 != '\0');
        while( true ) {
          if ((param_4 <= uVar12) || (bVar4 = bVar4 + 1, 0xf < bVar4)) {
            if ((auStack_3c[0] == *puStack_24) &&
               ((auStack_3c[1] == puStack_24[1] && (auStack_3c[2] == puStack_24[2])))) {
              return 0;
            }
            puStack_24[2] = auStack_3c[2];
            puStack_24[1] = auStack_3c[1];
            *puStack_24 = auStack_3c[0];
            func_0x00055434(_DAT_000407f0,_DAT_0004081c,10);
            func_0x00055434(_DAT_00040824,_DAT_00040820,10);
            func_0x00055434(_DAT_0004082c,_DAT_00040828,10);
            func_0x00055434(_DAT_00040830,iStack_20 + 1,10);
            func_0x00055ecc(_DAT_00040834,puStack_24);
            (*(code *)*_DAT_000407e4)(_DAT_0004083c,1,0,_DAT_000407f0,0x40,_DAT_00040838,0);
            return 1;
          }
          if (bVar4 == 0) break;
          uVar13 = 0;
          do {
            if (_DAT_000407e8[uVar13] == bVar4) {
              auStack_3c[uVar13 >> 5] = auStack_3c[uVar13 >> 5] | 1 << (uVar13 & 0x1f);
              uVar12 = uVar12 + 1 & 0xff;
            }
          } while ((uVar12 < param_4) && (uVar13 = uVar13 + 1 & 0xff, uVar13 < 0x4f));
        }
      } while( true );
    }
    if (2 < uVar13) {
      (*(code *)*_DAT_000407fc)(0,_DAT_000407f8,1,0x85);
      func_0x000553f8();
    }
  } while( true );
}
