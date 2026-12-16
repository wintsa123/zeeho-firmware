// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 LAB_0003d470、LAB_0003d768，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003d3d4
// 地址：0x3d3d4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint FUN_0003d3d4(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;

  piVar8 = *(int **)(param_1 + 0x37c);
  piVar9 = *(int **)(param_2 + 0x37c);
  if (param_3 << 0x1f < 0) {
    uVar6 = piVar9[0x14];
    if ((uVar6 & 1) == 0) {
      uVar1 = uVar6 & 2;
      uVar11 = uVar6 & 4;
      uVar15 = uVar6 & 8;
      uVar5 = uVar6 & 0x20;
      uVar4 = uVar6 & 0x10;
      uVar14 = uVar6 & 0x40;
      uVar10 = uVar6 & 0x80;
      uVar12 = uVar6 & 0x100;
      uVar13 = uVar6 & 0x400;
      local_64 = uVar6 & 0x200;
      local_60 = uVar6 & 0x800;
      local_5c = uVar6 & 0x1000;
      local_58 = uVar6 & 0x2000;
      local_54 = uVar6 & 0x10000;
      local_50 = uVar6 & 0x4000;
      local_4c = uVar6 & 0x8000;
      local_48 = uVar6 & 0x20000;
      local_44 = uVar6 & 0x40000;
      local_40 = uVar6 & 0x80000;
      local_3c = uVar6 & 0x100000;
      local_38 = uVar6 & 0x200000;
      local_34 = uVar6 & 0x400000;
      local_30 = uVar6 & 0x800000;
      local_2c = uVar6 & 0x1000000;
LAB_0003d470:
      uVar7 = 0;
    }
    else {
      uVar3 = piVar8[0x14];
      uVar1 = uVar6 & 2;
      uVar11 = uVar6 & 4;
      uVar15 = uVar6 & 8;
      uVar4 = uVar6 & 0x10;
      uVar14 = uVar6 & 0x40;
      uVar5 = uVar6 & 0x20;
      uVar10 = uVar6 & 0x80;
      uVar12 = uVar6 & 0x100;
      if (((uVar3 ^ uVar6) & 1) == 0) {
        local_64 = uVar6 & 0x200;
        uVar13 = uVar6 & 0x400;
        local_60 = uVar6 & 0x800;
        local_5c = uVar6 & 0x1000;
        local_58 = uVar6 & 0x2000;
        local_54 = uVar6 & 0x10000;
        local_50 = uVar6 & 0x4000;
        local_4c = uVar6 & 0x8000;
        local_48 = uVar6 & 0x20000;
        local_44 = uVar6 & 0x40000;
        local_40 = uVar6 & 0x80000;
        local_3c = uVar6 & 0x100000;
        local_38 = uVar6 & 0x200000;
        local_34 = uVar6 & 0x400000;
        local_30 = uVar6 & 0x800000;
        local_2c = uVar6 & 0x1000000;
        goto LAB_0003d768;
      }
      local_64 = uVar6 & 0x200;
      uVar13 = uVar6 & 0x400;
      local_60 = uVar6 & 0x800;
      local_5c = uVar6 & 0x1000;
      local_58 = uVar6 & 0x2000;
      local_54 = uVar6 & 0x10000;
      local_50 = uVar6 & 0x4000;
      local_4c = uVar6 & 0x8000;
      local_48 = uVar6 & 0x20000;
      local_44 = uVar6 & 0x40000;
      local_40 = uVar6 & 0x80000;
      local_3c = uVar6 & 0x100000;
      local_38 = uVar6 & 0x200000;
      local_34 = uVar6 & 0x400000;
      local_30 = uVar6 & 0x800000;
      local_2c = uVar6 & 0x1000000;
LAB_0003d782:
      uVar7 = 1;
    }
    if (uVar1 != 0) {
      uVar3 = piVar8[0x14];
      uVar1 = uVar6 ^ uVar3;
      goto LAB_0003d6c0;
    }
  }
  else {
    uVar3 = piVar8[0x14];
    uVar6 = piVar9[0x14];
    local_30 = 0x800000;
    local_2c = 0x1000000;
    uVar1 = uVar3 ^ uVar6;
    local_38 = 0x200000;
    local_34 = 0x400000;
    uVar7 = uVar1 & 1;
    local_40 = 0x80000;
    local_3c = 0x100000;
    uVar13 = 0x400;
    uVar14 = 0x40;
    local_48 = 0x20000;
    local_44 = 0x40000;
    uVar4 = 0x10;
    uVar15 = 8;
    local_50 = 0x4000;
    local_4c = 0x8000;
    if (uVar7 == 0) {
      uVar1 = 2;
    }
    uVar10 = 0x80;
    local_58 = 0x2000;
    local_54 = 0x10000;
    uVar11 = 4;
    local_60 = 0x800;
    local_5c = 0x1000;
    uVar12 = 0x100;
    local_64 = 0x200;
    uVar5 = 0x20;
    if (uVar7 == 0) {
LAB_0003d768:
      if (((uVar6 & uVar3 & 1) != 0) && (*piVar8 != *piVar9)) goto LAB_0003d782;
      goto LAB_0003d470;
    }
LAB_0003d6c0:
    if (((int)(uVar1 << 0x1e) < 0) ||
       (((int)((uVar3 & uVar6) << 0x1e) < 0 && (piVar8[1] != piVar9[1])))) {
      uVar7 = uVar7 | 2;
    }
  }
  if ((uVar11 != 0) &&
     (((int)((piVar8[0x14] ^ uVar6) << 0x1d) < 0 ||
      (((int)((piVar8[0x14] & uVar6) << 0x1d) < 0 && (piVar8[6] != piVar9[6])))))) {
    uVar7 = uVar7 | 4;
  }
  if ((uVar15 != 0) &&
     (((int)((piVar8[0x14] ^ uVar6) << 0x1c) < 0 ||
      (((int)((piVar8[0x14] & uVar6) << 0x1c) < 0 && (piVar8[7] != piVar9[7])))))) {
    uVar7 = uVar7 | 8;
  }
  if ((uVar5 != 0) &&
     (((int)((piVar8[0x14] ^ uVar6) << 0x1a) < 0 ||
      (((int)((piVar8[0x14] & uVar6) << 0x1a) < 0 &&
       (*(char *)((int)piVar8 + 0x31) != *(char *)((int)piVar9 + 0x31))))))) {
    uVar7 = uVar7 | 0x20;
  }
  if ((uVar4 != 0) &&
     (((int)((piVar8[0x14] ^ uVar6) << 0x1b) < 0 ||
      (((int)((piVar8[0x14] & uVar6) << 0x1b) < 0 && ((char)piVar8[0xc] != (char)piVar9[0xc])))))) {
    uVar7 = uVar7 | 0x10;
  }
  if ((uVar14 != 0) &&
     (((int)((piVar8[0x14] ^ uVar6) << 0x19) < 0 ||
      (((int)((piVar8[0x14] & uVar6) << 0x19) < 0 &&
       (*(char *)((int)piVar8 + 0x32) != *(char *)((int)piVar9 + 0x32))))))) {
    uVar7 = uVar7 | 0x40;
  }
  if ((uVar10 != 0) &&
     (((int)((piVar8[0x14] ^ uVar6) << 0x18) < 0 ||
      (((int)((piVar8[0x14] & uVar6) << 0x18) < 0 && (piVar8[0xd] != piVar9[0xd])))))) {
    uVar7 = uVar7 | 0x80;
  }
  if ((uVar12 != 0) &&
     (((int)((piVar8[0x14] ^ uVar6) << 0x17) < 0 ||
      (((int)((piVar8[0x14] & uVar6) << 0x17) < 0 && (piVar8[0xe] != piVar9[0xe])))))) {
    uVar7 = uVar7 | 0x100;
  }
  if (local_64 == 0) goto LAB_0003d53c;
  if (-1 < (int)((piVar8[0x14] ^ uVar6) << 0x16)) {
    if (-1 < (int)((piVar8[0x14] & uVar6) << 0x16)) goto LAB_0003d53c;
    if ((short)piVar8[0xf] != (short)piVar9[0xf]) {
      uVar7 = uVar7 | 0x200;
    }
    if (*(short *)((int)piVar8 + 0x3e) == *(short *)((int)piVar9 + 0x3e)) goto LAB_0003d53c;
  }
  uVar7 = uVar7 | 0x200;
LAB_0003d53c:
  if ((uVar13 != 0) &&
     (((int)((piVar8[0x14] ^ uVar6) << 0x15) < 0 ||
      (((int)((piVar8[0x14] & uVar6) << 0x15) < 0 && ((char)piVar8[0x10] != (char)piVar9[0x10]))))))
  {
    uVar7 = uVar7 | 0x400;
  }
  if ((local_60 != 0) &&
     (((int)((piVar8[0x14] ^ uVar6) << 0x14) < 0 ||
      (((int)((piVar8[0x14] & uVar6) << 0x14) < 0 && ((char)piVar8[0x10] != (char)piVar9[0x10]))))))
  {
    uVar7 = uVar7 | 0x800;
  }
  if ((local_5c != 0) &&
     (((int)((piVar8[0x14] ^ uVar6) << 0x13) < 0 ||
      (((int)((piVar8[0x14] & uVar6) << 0x13) < 0 && ((char)piVar8[0x10] != (char)piVar9[0x10]))))))
  {
    uVar7 = uVar7 | 0x1000;
  }
  if ((local_58 != 0) &&
     (((int)((piVar8[0x14] ^ uVar6) << 0x12) < 0 ||
      (((int)((piVar8[0x14] & uVar6) << 0x12) < 0 && ((char)piVar8[0x10] != (char)piVar9[0x10]))))))
  {
    uVar7 = uVar7 | 0x2000;
  }
  if ((local_54 != 0) &&
     (((int)((piVar8[0x14] ^ uVar6) << 0xf) < 0 ||
      (((int)((piVar8[0x14] & uVar6) << 0xf) < 0 && ((short)piVar8[0x11] != (short)piVar9[0x11])))))
     ) {
    uVar7 = uVar7 | 0x10000;
  }
  if ((local_50 != 0) &&
     (((int)((piVar8[0x14] ^ uVar6) << 0x11) < 0 ||
      (((int)((piVar8[0x14] & uVar6) << 0x11) < 0 &&
       (iVar2 = memcmp(piVar8 + 2,piVar9 + 2,0x10), iVar2 != 0)))))) {
    uVar7 = uVar7 | 0x4000;
  }
  if ((local_4c != 0) &&
     (((int)((piVar8[0x14] ^ uVar6) << 0x10) < 0 ||
      (((int)((piVar8[0x14] & uVar6) << 0x10) < 0 &&
       (iVar2 = memcmp(piVar8 + 8,piVar9 + 8,0x10), iVar2 != 0)))))) {
    uVar7 = uVar7 | 0x8000;
  }
  if ((local_48 != 0) &&
     (((int)((piVar8[0x14] ^ uVar6) << 0xe) < 0 ||
      (((int)((piVar8[0x14] & uVar6) << 0xe) < 0 && ((char)piVar8[0x10] != (char)piVar9[0x10]))))))
  {
    uVar7 = uVar7 | 0x20000;
  }
  if ((local_44 != 0) &&
     (((int)((piVar8[0x14] ^ uVar6) << 0xd) < 0 ||
      (((int)((piVar8[0x14] & uVar6) << 0xd) < 0 && ((char)piVar8[0x10] != (char)piVar9[0x10]))))))
  {
    uVar7 = uVar7 | 0x40000;
  }
  if ((local_40 != 0) &&
     (((int)((piVar8[0x14] ^ uVar6) << 0xc) < 0 ||
      (((int)((piVar8[0x14] & uVar6) << 0xc) < 0 && ((char)piVar8[0x10] != (char)piVar9[0x10]))))))
  {
    uVar7 = uVar7 | 0x80000;
  }
  if ((local_3c != 0) &&
     (((int)((piVar8[0x14] ^ uVar6) << 0xb) < 0 ||
      (((int)((piVar8[0x14] & uVar6) << 0xb) < 0 && ((char)piVar8[0x10] != (char)piVar9[0x10]))))))
  {
    uVar7 = uVar7 | 0x100000;
  }
  if ((local_38 != 0) &&
     (((int)((piVar8[0x14] ^ uVar6) << 10) < 0 ||
      (((int)((piVar8[0x14] & uVar6) << 10) < 0 && ((char)piVar8[0x10] != (char)piVar9[0x10])))))) {
    uVar7 = uVar7 | 0x200000;
  }
  if ((local_34 != 0) &&
     (((int)((piVar8[0x14] ^ uVar6) << 9) < 0 ||
      (((int)((piVar8[0x14] & uVar6) << 9) < 0 &&
       (*(char *)((int)piVar8 + 0x4b) != *(char *)((int)piVar9 + 0x4b))))))) {
    uVar7 = uVar7 | 0x400000;
  }
  if ((local_30 != 0) &&
     (((int)((piVar8[0x14] ^ uVar6) << 8) < 0 ||
      (((int)((piVar8[0x14] & uVar6) << 8) < 0 && (piVar8[0x13] != piVar9[0x13])))))) {
    uVar7 = uVar7 | 0x800000;
  }
  if ((local_2c != 0) &&
     (((int)((piVar8[0x14] ^ uVar6) << 7) < 0 ||
      (((int)((uVar6 & piVar8[0x14]) << 7) < 0 &&
       (*(char *)((int)piVar8 + 0x33) != *(char *)((int)piVar9 + 0x33))))))) {
    uVar7 = uVar7 | 0x1000000;
  }
  return uVar7;
}
