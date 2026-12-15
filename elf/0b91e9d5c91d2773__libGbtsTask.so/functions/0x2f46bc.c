// 功能：实现 sbc_decoder_synthesis_filter_4：处理相关业务逻辑；调用 memmove、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sbc_decoder_synthesis_filter_4
// 地址：0x2f46bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_decoder_synthesis_filter_4(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  uint uVar36;
  int iVar37;
  uint uVar38;
  int iVar39;
  uint uVar40;
  uint uVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  uint uVar45;
  int iVar46;
  uint uVar47;
  int local_f0;
  uint local_e4;
  undefined2 *local_ac;
  undefined2 *local_a8;
  undefined2 *local_a4;
  undefined2 *local_a0;
  undefined2 local_80;
  undefined2 *local_60;
  int local_58;
  int local_54;
  uint local_48;

  iVar2 = __stack_chk_guard;
  uVar23 = (uint)*(byte *)(param_2 + 3);
  local_60 = *(undefined2 **)(param_1 + 0x8cc);
  bVar1 = *(byte *)(param_2 + 1);
  iVar13 = (int)(short)(ushort)*(byte *)(param_2 + 3);
  local_48 = 0;
  local_58 = param_1;
  local_54 = param_1;
  while( true ) {
    if (uVar23 != 0) {
      local_a0 = local_60 + -1;
      local_60 = local_60 + iVar13;
      local_f0 = local_58;
      local_e4 = 0;
      iVar33 = local_54;
      local_ac = local_60 + iVar13 + iVar13;
      local_a8 = local_60 + iVar13;
      local_a4 = local_60;
      do {
        iVar20 = *(int *)(local_f0 + 0x20);
        iVar14 = *(int *)(local_f0 + 0x2c);
        iVar31 = *(int *)(local_f0 + 0x28);
        iVar15 = *(int *)(local_f0 + 0x24);
        uVar34 = iVar20 - iVar14;
        iVar32 = (int)uVar34 >> 0x10;
        uVar34 = uVar34 & 0xffff;
        iVar3 = (*(uint *)(iVar33 + 0x528) & 0xffff) * -0x1fe;
        uVar21 = iVar15 - iVar31;
        uVar41 = uVar21 & 0xffff;
        iVar27 = (int)uVar21 >> 0x10;
        iVar42 = uVar34 * -0x30fb;
        iVar8 = uVar41 * 0x7641;
        iVar16 = uVar34 * -0x7641;
        iVar43 = (int)*(uint *)(iVar33 + 0x528) >> 0x10;
        iVar4 = (int)*(uint *)(iVar33 + 0x518) >> 0x10;
        iVar22 = ((uint)(iVar8 + iVar27 * 0x76410000) >> 0xf |
                 (iVar27 * 0x7641 + (iVar8 >> 0x10) >> 0x10) << 0x11) +
                 ((uint)(iVar42 + iVar32 * -0x30fb0000) >> 0xf |
                 (iVar32 * -0x30fb + (iVar42 >> 0x10) >> 0x10) << 0x11);
        iVar28 = (*(uint *)(iVar33 + 0x518) & 0xffff) * -0xa77;
        *(int *)(iVar33 + 0x558) = -iVar22;
        iVar8 = *(int *)(iVar33 + 0x52c) >> 0x10;
        iVar15 = iVar15 + iVar31;
        iVar31 = *(int *)(iVar33 + 0x51c) >> 0x10;
        iVar42 = (int)*(uint *)(iVar33 + 0x558) >> 0x10;
        iVar20 = iVar20 + iVar14;
        *(int *)(iVar33 + 0x550) = iVar22;
        local_f0 = local_f0 + 0x20;
        iVar22 = (*(uint *)(iVar33 + 0x558) & 0xffff) * -0x46;
        local_e4 = local_e4 + 1;
        iVar46 = (uint)*(ushort *)(iVar33 + 0x51c) * -0x597;
        uVar34 = iVar22 + iVar42 * -0x460000;
        uVar21 = iVar3 + iVar43 * -0x1fe0000;
        iVar14 = *(int *)(iVar33 + 0x4e8) >> 0x10;
        iVar43 = (iVar3 >> 0x10) + iVar43 * -0x1fe >> 0x10;
        if (~uVar21 <= uVar34) {
          iVar43 = iVar43 + 1;
        }
        uVar21 = uVar21 + uVar34;
        iVar17 = (uint)*(ushort *)(iVar33 + 0x4e8) * -0x324;
        iVar9 = uVar41 * -0x30fb;
        uVar41 = iVar28 + iVar4 * -0xa770000;
        iVar28 = iVar4 * -0xa77 + (iVar28 >> 0x10) >> 0x10;
        iVar35 = (uint)*(ushort *)(iVar33 + 0x4ec) * -0xd40;
        iVar3 = (uint)*(ushort *)(iVar33 + 0x52c) * -0x1f7;
        iVar24 = *(int *)(iVar33 + 0x4d8) >> 0x10;
        iVar10 = *(int *)(iVar33 + 0x4ec) >> 0x10;
        uVar34 = iVar17 + iVar14 * -0x3240000;
        iVar37 = (uint)*(ushort *)(iVar33 + 0x4d8) * -0x63d6;
        iVar4 = iVar14 * -0x324 + (iVar17 >> 0x10) >> 0x10;
        iVar14 = *(int *)(iVar33 + 0x4dc) >> 0x10;
        uVar38 = uVar41 + uVar21;
        if (~uVar41 <= uVar21) {
          iVar28 = iVar28 + 1;
        }
        if (~uVar34 <= uVar38) {
          iVar4 = iVar4 + 1;
        }
        uVar21 = iVar37 + iVar24 * -0x63d60000;
        iVar17 = iVar24 * -0x63d6 + (iVar37 >> 0x10) >> 0x10;
        uVar34 = uVar34 + uVar38;
        iVar24 = (uint)*(ushort *)(iVar33 + 0x4dc) * -0x456d;
        if (~uVar21 <= uVar34) {
          iVar17 = iVar17 + 1;
        }
        uVar21 = uVar21 + uVar34;
        iVar11 = *(int *)(iVar33 + 0x468) >> 0x10;
        iVar37 = *(int *)(iVar33 + 0x4a8) >> 0x10;
        iVar25 = (uint)*(ushort *)(iVar33 + 0x4a8) * -0x904c;
        iVar5 = *(int *)(iVar33 + 0x4ac) >> 0x10;
        uVar34 = iVar25 + iVar37 * 0x6fb40000;
        iVar37 = iVar37 * -0x904c + (iVar25 >> 0x10) >> 0x10;
        iVar25 = (uint)*(ushort *)(iVar33 + 0x4ac) * -0x96b1;
        uVar41 = uVar34 + uVar21;
        if (~uVar34 <= uVar21) {
          iVar37 = iVar37 + 1;
        }
        iVar6 = *(int *)(iVar33 + 0x498) >> 0x10;
        iVar18 = (uint)*(ushort *)(iVar33 + 0x498) * 0x27c1;
        iVar29 = *(int *)(iVar33 + 0x49c) >> 0x10;
        uVar21 = iVar18 + iVar6 * 0x27c10000;
        iVar6 = iVar6 * 0x27c1 + (iVar18 >> 0x10) >> 0x10;
        uVar34 = uVar21 + uVar41;
        if (~uVar21 <= uVar41) {
          iVar6 = iVar6 + 1;
        }
        iVar18 = (uint)*(ushort *)(iVar33 + 0x468) * -0x107c;
        iVar19 = *(int *)(iVar33 + 0x46c) >> 0x10;
        iVar39 = (uint)*(ushort *)(iVar33 + 0x46c) * -0xd40;
        uVar21 = iVar18 + iVar11 * -0x107c0000;
        iVar11 = iVar11 * -0x107c + (iVar18 >> 0x10) >> 0x10;
        if (~uVar21 <= uVar34) {
          iVar11 = iVar11 + 1;
        }
        iVar44 = (uint)*(ushort *)(iVar33 + 0x49c) * 0x456d;
        uVar21 = uVar21 + uVar34;
        iVar18 = *(int *)(iVar33 + 0x458) >> 0x10;
        uVar34 = iVar3 + iVar8 * -0x1f70000;
        iVar3 = iVar8 * -0x1f7 + (iVar3 >> 0x10) >> 0x10;
        iVar8 = (uint)*(ushort *)(iVar33 + 0x458) * 0x191;
        if (uVar34 == 0xffffffff) {
          iVar3 = iVar3 + 1;
        }
        uVar41 = iVar8 + iVar18 * 0x1910000;
        iVar18 = iVar18 * 0x191 + (iVar8 >> 0x10) >> 0x10;
        uVar38 = iVar46 + iVar31 * -0x5970000;
        iVar46 = iVar31 * -0x597 + (iVar46 >> 0x10) >> 0x10;
        iVar31 = *(int *)(iVar33 + 0x45c) >> 0x10;
        iVar8 = *(int *)(iVar33 + 0x42c) >> 0x10;
        if (~uVar41 <= uVar21) {
          iVar18 = iVar18 + 1;
        }
        uVar41 = uVar41 + uVar21;
        iVar7 = *(int *)(iVar33 + 0x428) >> 0x10;
        iVar12 = (uint)*(ushort *)(iVar33 + 0x428) * -0x166;
        uVar36 = iVar35 + iVar10 * -0xd400000;
        iVar35 = iVar10 * -0xd40 + (iVar35 >> 0x10) >> 0x10;
        uVar21 = iVar12 + iVar7 * -0x1660000;
        iVar10 = iVar7 * -0x166 + (iVar12 >> 0x10) >> 0x10;
        if (~uVar21 <= uVar41) {
          iVar10 = iVar10 + 1;
        }
        iVar7 = (uint)*(ushort *)(iVar33 + 0x45c) * 0x597;
        uVar40 = iVar20 - iVar15;
        iVar42 = (int)((uVar21 + uVar41 >> 0x1d |
                       (iVar10 + iVar18 + iVar11 + iVar6 + iVar37 + iVar17 + iVar4 + iVar28 + iVar43
                                                                                              + (
                                                  iVar42 * -0x46 + (iVar22 >> 0x10) >> 0x10)) * 8) +
                      1) >> 1;
        *(int *)(iVar33 + 0x544) = -(iVar15 + iVar20);
        iVar43 = iVar14 * -0x456d + (iVar24 >> 0x10) >> 0x10;
        uVar21 = iVar24 + iVar14 * -0x456d0000;
        iVar4 = (int)uVar40 >> 0x10;
        iVar14 = (uint)*(ushort *)(iVar33 + 0x42c) * -0x1f7;
        iVar15 = (uVar40 & 0xffff) * -0x5a82;
        if (iVar42 < -0x8000) {
          iVar42 = -0x8000;
        }
        uVar41 = uVar34 + uVar38;
        if (0x7ffe < iVar42) {
          iVar42 = 0x7fff;
        }
        if (~uVar38 <= uVar34) {
          iVar46 = iVar46 + 1;
        }
        uVar34 = (uint)(iVar15 + iVar4 * -0x5a820000) >> 0xf |
                 (iVar4 * -0x5a82 + (iVar15 >> 0x10) >> 0x10) << 0x11;
        uVar38 = iVar25 + iVar5 * 0x694f0000;
        iVar4 = iVar5 * -0x96b1 + (iVar25 >> 0x10) >> 0x10;
        if (~uVar36 <= uVar41) {
          iVar35 = iVar35 + 1;
        }
        uVar36 = uVar36 + uVar41;
        uVar30 = iVar44 + iVar29 * 0x456d0000;
        iVar15 = iVar29 * 0x456d + (iVar44 >> 0x10) >> 0x10;
        *(uint *)(iVar33 + 0x54c) = uVar34;
        uVar26 = iVar39 + iVar19 * -0xd400000;
        iVar20 = iVar19 * -0xd40 + (iVar39 >> 0x10) >> 0x10;
        *(uint *)(iVar33 + 0x55c) = -uVar34;
        iVar22 = iVar8 * -0x1f7 + (iVar14 >> 0x10) >> 0x10;
        uVar40 = *(uint *)(iVar33 + 0x514);
        uVar34 = iVar7 + iVar31 * 0x5970000;
        iVar31 = iVar31 * 0x597 + (iVar7 >> 0x10) >> 0x10;
        uVar41 = iVar14 + iVar8 * -0x1f70000;
        uVar45 = uVar36 + uVar21;
        if (~uVar21 <= uVar36) {
          iVar43 = iVar43 + 1;
        }
        uVar21 = uVar38 + uVar45;
        if (~uVar38 <= uVar45) {
          iVar4 = iVar4 + 1;
        }
        uVar38 = uVar30 + uVar21;
        if (~uVar30 <= uVar21) {
          iVar15 = iVar15 + 1;
        }
        uVar21 = uVar26 + uVar38;
        if (~uVar26 <= uVar38) {
          iVar20 = iVar20 + 1;
        }
        uVar38 = uVar34 + uVar21;
        if (~uVar34 <= uVar21) {
          iVar31 = iVar31 + 1;
        }
        if (~uVar41 <= uVar38) {
          iVar22 = iVar22 + 1;
        }
        iVar43 = (int)((uVar41 + uVar38 >> 0x1d |
                       (iVar22 + iVar43 + iVar35 + iVar46 + iVar3 + iVar4 + iVar15 + iVar20 + iVar31
                       ) * 8) + 1) >> 1;
        if (iVar43 < -0x8000) {
          iVar43 = -0x8000;
        }
        local_80 = (undefined2)iVar42;
        iVar32 = ((uint)(iVar16 + iVar32 * -0x76410000) >> 0xf |
                 (iVar32 * -0x7641 + (iVar16 >> 0x10) >> 0x10) << 0x11) +
                 ((uint)(iVar9 + iVar27 * -0x30fb0000) >> 0xf |
                 (iVar27 * -0x30fb + (iVar9 >> 0x10) >> 0x10) << 0x11);
        if (0x7ffe < iVar43) {
          iVar43 = 0x7fff;
        }
        *(undefined4 *)(iVar33 + 0x554) = 0;
        *(int *)(iVar33 + 0x548) = iVar32;
        *(int *)(iVar33 + 0x540) = iVar32;
        local_a0 = local_a0 + 1;
        *local_a0 = (short)iVar43;
        iVar3 = (uVar40 & 0xffff) * -0xec9;
        uVar21 = *(uint *)(iVar33 + 0x524);
        *local_a4 = local_80;
        iVar32 = (int)uVar21 >> 0x10;
        iVar43 = (int)uVar40 >> 0x10;
        iVar4 = (int)*(uint *)(iVar33 + 0x554) >> 0x10;
        iVar31 = (uVar21 & 0xffff) * -0xf5;
        iVar8 = (int)*(uint *)(iVar33 + 0x4e4) >> 0x10;
        iVar14 = (*(uint *)(iVar33 + 0x554) & 0xffff) * -0xc4;
        uVar21 = iVar31 + iVar32 * -0xf50000;
        iVar32 = iVar32 * -0xf5 + (iVar31 >> 0x10) >> 0x10;
        uVar34 = iVar14 + iVar4 * -0xc40000;
        if (~uVar21 <= uVar34) {
          iVar32 = iVar32 + 1;
        }
        uVar21 = uVar21 + uVar34;
        iVar31 = *(int *)(iVar33 + 0x4d4) >> 0x10;
        uVar34 = iVar3 + iVar43 * -0xec90000;
        iVar43 = iVar43 * -0xec9 + (iVar3 >> 0x10) >> 0x10;
        iVar3 = (*(uint *)(iVar33 + 0x4e4) & 0xffff) * 0xec2;
        uVar41 = uVar34 + uVar21;
        if (~uVar34 <= uVar21) {
          iVar43 = iVar43 + 1;
        }
        iVar16 = *(int *)(iVar33 + 0x4a4) >> 0x10;
        iVar20 = (uint)*(ushort *)(iVar33 + 0x4d4) * -0x7e47;
        iVar27 = (uint)*(ushort *)(iVar33 + 0x4a4) * -0x7e47;
        iVar22 = *(int *)(iVar33 + 0x494) >> 0x10;
        iVar15 = *(int *)(iVar33 + 0x464) >> 0x10;
        uVar21 = iVar3 + iVar8 * 0xec20000;
        iVar42 = (uint)*(ushort *)(iVar33 + 0x494) * 0xec2;
        iVar3 = iVar8 * 0xec2 + (iVar3 >> 0x10) >> 0x10;
        uVar34 = uVar21 + uVar41;
        iVar8 = (uint)*(ushort *)(iVar33 + 0x464) * -0xec9;
        if (~uVar21 <= uVar41) {
          iVar3 = iVar3 + 1;
        }
        iVar28 = *(int *)(iVar33 + 0x454) >> 0x10;
        uVar38 = iVar20 + iVar31 * -0x7e470000;
        iVar31 = iVar31 * -0x7e47 + (iVar20 >> 0x10) >> 0x10;
        iVar10 = *(int *)(iVar33 + 0x424) >> 0x10;
        iVar20 = iVar16 * -0x7e47 + (iVar27 >> 0x10) >> 0x10;
        iVar9 = (uint)*(ushort *)(iVar33 + 0x454) * -0xf5;
        iVar17 = (uint)*(ushort *)(iVar33 + 0x424) * -0xc4;
        iVar46 = iVar15 * -0xec9 + (iVar8 >> 0x10) >> 0x10;
        uVar40 = iVar27 + iVar16 * -0x7e470000;
        uVar21 = iVar42 + iVar22 * 0xec20000;
        iVar16 = iVar22 * 0xec2 + (iVar42 >> 0x10) >> 0x10;
        uVar36 = uVar38 + uVar34;
        uVar41 = iVar8 + iVar15 * -0xec90000;
        if (~uVar38 <= uVar34) {
          iVar31 = iVar31 + 1;
        }
        uVar34 = uVar40 + uVar36;
        if (~uVar40 <= uVar36) {
          iVar20 = iVar20 + 1;
        }
        uVar40 = iVar9 + iVar28 * -0xf50000;
        iVar8 = iVar28 * -0xf5 + (iVar9 >> 0x10) >> 0x10;
        uVar38 = uVar21 + uVar34;
        uVar36 = iVar17 + iVar10 * -0xc40000;
        if (~uVar21 <= uVar34) {
          iVar16 = iVar16 + 1;
        }
        iVar15 = iVar10 * -0xc4 + (iVar17 >> 0x10) >> 0x10;
        if (~uVar41 <= uVar38) {
          iVar46 = iVar46 + 1;
        }
        uVar41 = uVar41 + uVar38;
        uVar21 = uVar41 + uVar40;
        if (~uVar40 <= uVar41) {
          iVar8 = iVar8 + 1;
        }
        if (~uVar36 <= uVar21) {
          iVar15 = iVar15 + 1;
        }
        iVar9 = *(int *)(iVar33 + 0x510) >> 0x10;
        iVar27 = *(int *)(iVar33 + 0x4e0) >> 0x10;
        iVar10 = *(int *)(iVar33 + 0x520) >> 0x10;
        iVar22 = *(int *)(iVar33 + 0x550) >> 0x10;
        iVar17 = (uint)*(ushort *)(iVar33 + 0x550) * -0x166;
        iVar24 = (uint)*(ushort *)(iVar33 + 0x520) * 0x191;
        uVar34 = *(uint *)(iVar33 + 0x450);
        iVar42 = *(int *)(iVar33 + 0x4a0) >> 0x10;
        uVar41 = *(uint *)(iVar33 + 0x460);
        iVar28 = (uint)*(ushort *)(iVar33 + 0x510) * -0x107c;
        iVar8 = (int)((uVar36 + uVar21 >> 0x1d |
                      (iVar15 + iVar8 + iVar46 + iVar31 + iVar3 + iVar32 + (iVar4 * -0xc4 +
                                                                            (iVar14 >> 0x10) >> 0x10
                                                                           ) + iVar43 + iVar20 +
                                                 iVar16) * 8) + 1) >> 1;
        iVar32 = *(int *)(iVar33 + 0x4d0) >> 0x10;
        iVar3 = (uint)*(ushort *)(iVar33 + 0x4e0) * 0x27c1;
        uVar21 = *(uint *)(iVar33 + 0x420);
        uVar38 = iVar24 + iVar10 * 0x1910000;
        iVar14 = iVar10 * 0x191 + (iVar24 >> 0x10) >> 0x10;
        iVar43 = (int)*(uint *)(iVar33 + 0x490) >> 0x10;
        iVar16 = (uint)*(ushort *)(iVar33 + 0x4d0) * -0x904c;
        iVar4 = (int)uVar41 >> 0x10;
        iVar31 = (uVar34 & 0xffff) * -0x1fe;
        if (iVar8 < -0x8000) {
          iVar8 = -0x8000;
        }
        iVar46 = (uint)*(ushort *)(iVar33 + 0x4a0) * -0x63d6;
        iVar20 = (*(uint *)(iVar33 + 0x490) & 0xffff) * -0x324;
        iVar15 = iVar9 * -0x107c + (iVar28 >> 0x10) >> 0x10;
        if (0x7ffe < iVar8) {
          iVar8 = 0x7fff;
        }
        uVar40 = iVar17 + iVar22 * -0x1660000;
        uVar26 = uVar38 + uVar40;
        uVar36 = iVar28 + iVar9 * -0x107c0000;
        *local_a8 = (short)iVar8;
        iVar8 = (int)uVar21 >> 0x10;
        iVar9 = iVar27 * 0x27c1 + (iVar3 >> 0x10) >> 0x10;
        iVar28 = (uVar41 & 0xffff) * -0xa77;
        if (~uVar38 <= uVar40) {
          iVar14 = iVar14 + 1;
        }
        uVar47 = iVar3 + iVar27 * 0x27c10000;
        iVar3 = iVar32 * -0x904c + (iVar16 >> 0x10) >> 0x10;
        iVar27 = (int)uVar34 >> 0x10;
        uVar34 = iVar31 + iVar27 * -0x1fe0000;
        uVar40 = iVar16 + iVar32 * 0x6fb40000;
        iVar10 = (uVar21 & 0xffff) * -0x46;
        uVar45 = iVar46 + iVar42 * -0x63d60000;
        uVar21 = uVar36 + uVar26;
        iVar16 = iVar42 * -0x63d6 + (iVar46 >> 0x10) >> 0x10;
        iVar32 = (iVar31 >> 0x10) + iVar27 * -0x1fe >> 0x10;
        uVar30 = iVar20 + iVar43 * -0x3240000;
        uVar38 = iVar28 + iVar4 * -0xa770000;
        uVar41 = iVar10 + iVar8 * -0x460000;
        iVar4 = iVar4 * -0xa77 + (iVar28 >> 0x10) >> 0x10;
        iVar43 = iVar43 * -0x324 + (iVar20 >> 0x10) >> 0x10;
        if (~uVar36 <= uVar26) {
          iVar15 = iVar15 + 1;
        }
        iVar8 = iVar8 * -0x46 + (iVar10 >> 0x10) >> 0x10;
        uVar36 = uVar21 + uVar47;
        if (~uVar47 <= uVar21) {
          iVar9 = iVar9 + 1;
        }
        uVar21 = uVar36 + uVar40;
        if (~uVar40 <= uVar36) {
          iVar3 = iVar3 + 1;
        }
        uVar36 = uVar45 + uVar21;
        if (~uVar45 <= uVar21) {
          iVar16 = iVar16 + 1;
        }
        uVar21 = uVar30 + uVar36;
        if (~uVar38 <= uVar21) {
          iVar4 = iVar4 + 1;
        }
        uVar38 = uVar38 + uVar21;
        if (~uVar30 <= uVar36) {
          iVar43 = iVar43 + 1;
        }
        uVar21 = uVar34 + uVar38;
        if (~uVar34 <= uVar38) {
          iVar32 = iVar32 + 1;
        }
        if (~uVar41 <= uVar21) {
          iVar8 = iVar8 + 1;
        }
        iVar32 = (int)((uVar41 + uVar21 >> 0x1d |
                       (iVar15 + iVar14 + (iVar22 * -0x166 + (iVar17 >> 0x10) >> 0x10) + iVar9 +
                        iVar3 + iVar16 + iVar43 + iVar4 + iVar32 + iVar8) * 8) + 1) >> 1;
        if (iVar32 < -0x8000) {
          iVar32 = -0x8000;
        }
        if (0x7ffe < iVar32) {
          iVar32 = 0x7fff;
        }
        *local_ac = (short)iVar32;
        iVar33 = iVar33 + 0x140;
        local_ac = local_ac + 1;
        local_a8 = local_a8 + 1;
        local_a4 = local_a4 + 1;
      } while (local_e4 < uVar23);
    }
    uVar21 = local_48 + 1;
    local_60 = local_60 + (iVar13 * 4 - uVar23);
    local_58 = local_58 + 0x40;
    local_54 = local_54 + 0x20;
    if (bVar1 <= uVar21) break;
    local_48 = uVar21;
  }
  memmove((void *)(param_1 + 0x420),(void *)(param_1 + uVar21 * 0x20 + 0x420),0x120);
  if (uVar23 == 2) {
    if (iVar2 == __stack_chk_guard) {
      memmove((void *)(param_1 + 0x560),(void *)(param_1 + local_48 * 0x20 + 0x580),0x120);
      return;
    }
  }
  else if (iVar2 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
