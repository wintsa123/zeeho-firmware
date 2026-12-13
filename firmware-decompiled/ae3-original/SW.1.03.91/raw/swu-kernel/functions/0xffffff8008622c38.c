// 功能：功能未能确认；检查 local_a0[0] 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008622c38
// address: 0xffffff8008622c38
// body: available
// range: 0xffffff8008622c38-0xffffff8008622f83 inclusive
// range: 0xffffff8008622f88-0xffffff8008622ff3 inclusive
// range: 0xffffff8008622ff8-0xffffff8008623063 inclusive
// range: 0xffffff8008623068-0xffffff80086230a3 inclusive
// range: 0xffffff80086230a8-0xffffff80086232d3 inclusive
// range: 0xffffff80086232d8-0xffffff800862359b inclusive
// range: 0xffffff80086235a0-0xffffff80086235df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008622c38(ulong *param_1,ulong *param_2,ulong *param_3,ulong *param_4,int param_5)

{
  ulong *puVar1;
  long *plVar2;
  ulong *puVar3;
  ulong *puVar4;
  long lVar5;
  uint uVar6;
  bool bVar7;
  ulong *puVar8;
  ulong uVar9;
  long lVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong uVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  uint uVar18;
  ulong uVar19;
  ulong local_140;
  ulong uStack_138;
  ulong local_130;
  ulong uStack_128;
  ulong local_120 [12];
  ulong local_c0 [4];
  ulong local_a0 [4];
  ulong local_80 [4];
  ulong local_60;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  ulong local_40 [8];
  
  FUN_ffffff8008014090();
  local_120[5] = 0;
  local_120[6] = 0;
  local_c0[0] = *param_2;
  local_c0[1] = param_2[1];
  local_120[7] = 0;
  local_c0[2] = param_2[2];
  local_c0[3] = param_2[3];
  local_120[4] = 1;
  local_80[1] = param_2[5];
  local_80[2] = param_2[6];
  local_80[3] = param_2[7];
  local_80[0] = param_2[4];
  if (param_4 != (ulong *)0x0) {
    local_120[4] = *param_4;
    local_120[5] = param_4[1];
    local_120[6] = param_4[2];
    local_120[7] = param_4[3];
  }
  puVar3 = local_120 + 4;
  local_a0[0] = local_c0[0];
  local_a0[1] = local_c0[1];
  local_a0[2] = local_c0[2];
  local_a0[3] = local_c0[3];
  local_60 = local_80[0];
  local_58 = local_80[1];
  local_50 = local_80[2];
  local_48 = local_80[3];
  FUN_ffffff8008622660(local_a0,&local_60,puVar3);
  if ((((local_120[4] != 0) || (local_120[5] != 0)) || (local_120[6] != 0)) || (local_120[7] != 0))
  {
    FUN_ffffff80086225b0(local_120 + 8,&local_60);
    FUN_ffffff8008622560(local_40,local_a0,local_120 + 8);
    FUN_ffffff80086225b0(local_120 + 8);
    FUN_ffffff8008622560(&local_60,&local_60,puVar3);
    FUN_ffffff80086225b0(puVar3,puVar3);
    FUN_ffffff80086227e0(local_a0,local_a0,puVar3);
    FUN_ffffff80086227e0(puVar3,puVar3,puVar3);
    FUN_ffffff80086228c8(puVar3,local_a0,puVar3);
    FUN_ffffff8008622560(local_a0,local_a0,puVar3);
    FUN_ffffff80086227e0(puVar3,local_a0,local_a0);
    FUN_ffffff80086227e0(local_a0,local_a0,puVar3);
    if ((local_a0[0] & 1) == 0) {
      uVar19 = 0;
      puVar13 = local_a0 + 3;
      do {
        uVar9 = *puVar13;
        puVar12 = puVar13 + -1;
        *puVar13 = uVar19 | uVar9 >> 1;
        uVar19 = uVar9 << 0x3f;
        puVar13 = puVar12;
      } while (puVar12 != local_c0 + 3);
    }
    else {
      lVar10 = 0;
      uVar19 = local_a0[0];
      puVar13 = local_c0;
      uVar9 = 0;
      while( true ) {
        plVar2 = (long *)((long)&DAT_ffffff8008a785a0 + lVar10);
        lVar10 = lVar10 + 8;
        uVar16 = uVar19 + uVar9 + *plVar2;
        puVar13[4] = uVar16;
        uVar14 = (ulong)(uVar16 < uVar19);
        if (uVar16 == uVar19) {
          uVar14 = uVar9;
        }
        if (lVar10 == 0x20) break;
        uVar19 = puVar13[5];
        puVar13 = puVar13 + 1;
        uVar9 = uVar14;
      }
      uVar19 = 0;
      puVar13 = local_a0 + 3;
      do {
        uVar9 = *puVar13;
        puVar12 = puVar13 + -1;
        *puVar13 = uVar19 | uVar9 >> 1;
        uVar19 = uVar9 << 0x3f;
        puVar13 = puVar12;
      } while (puVar12 != local_c0 + 3);
      local_a0[3] = local_a0[3] | uVar14 << 0x3f;
    }
    FUN_ffffff80086225b0(puVar3,local_a0);
    FUN_ffffff80086228c8(puVar3,puVar3,local_40);
    FUN_ffffff80086228c8(puVar3,puVar3,local_40);
    FUN_ffffff80086228c8(local_40,local_40,puVar3);
    FUN_ffffff8008622560(local_a0,local_a0,local_40);
    FUN_ffffff80086228c8(local_120 + 8,local_a0);
    local_a0[0] = local_120[4];
    local_a0[1] = local_120[5];
    local_a0[2] = local_120[6];
    local_a0[3] = local_120[7];
    local_120[4] = local_60;
    local_120[5] = local_58;
    local_120[6] = local_50;
    local_120[7] = local_48;
    local_60 = local_120[8];
    local_58 = local_120[9];
    local_50 = local_120[10];
    local_48 = local_120[0xb];
  }
  uVar6 = param_5 - 2;
  FUN_ffffff8008622660(local_c0,local_80,puVar3);
  if (0 < (int)uVar6) {
    do {
      uVar18 = (uint)((1L << ((ulong)uVar6 & 0x3f) & param_3[uVar6 >> 6]) == 0);
      uVar19 = -(ulong)(1 - uVar18 >> 0x1f) & 0xffffffe000000000 | (ulong)(1 - uVar18) << 5;
      lVar10 = (long)local_c0 + uVar19;
      lVar5 = (long)local_80 + uVar19;
      FUN_ffffff8008622970
                (lVar10,lVar5,local_c0 + (long)(int)uVar18 * 4,local_80 + (long)(int)uVar18 * 4);
      FUN_ffffff8008622ae0
                (local_c0 + (long)(int)uVar18 * 4,local_80 + (long)(int)uVar18 * 4,lVar10,lVar5);
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  uVar19 = *param_3 & 1;
  puVar13 = local_c0 + uVar19 * 4;
  puVar12 = local_80 + uVar19 * 4;
  FUN_ffffff8008622970(puVar13,puVar12,local_c0 + (uVar19 ^ 1) * 4,local_80 + (uVar19 ^ 1) * 4);
  FUN_ffffff80086228c8(&local_140,local_a0);
  FUN_ffffff8008621ef8(local_40,&local_140,puVar12);
  FUN_ffffff8008622140(&local_140,local_40);
  FUN_ffffff8008621ef8(local_40,&local_140,param_2);
  FUN_ffffff8008622140(&local_140,local_40);
  if (((local_140 == 0) && (uStack_138 == 0)) && ((local_130 == 0 && (uStack_128 == 0)))) {
    local_140 = 0;
    uStack_138 = 0;
    local_130 = 0;
    uStack_128 = 0;
LAB_ffffff8008622e54:
    FUN_ffffff8008621ef8(local_40,&local_140,param_2 + 4);
    FUN_ffffff8008622140(&local_140,local_40);
    FUN_ffffff8008621ef8(local_40,&local_140,puVar13);
    FUN_ffffff8008622140(&local_140,local_40);
    FUN_ffffff8008622ae0(local_c0 + (uVar19 ^ 1) * 4,local_80 + (uVar19 ^ 1) * 4,puVar13,puVar12);
    FUN_ffffff8008622660(local_c0,local_80,&local_140);
    *param_1 = local_c0[0];
    param_1[1] = local_c0[1];
    param_1[2] = local_c0[2];
    param_1[3] = local_c0[3];
    param_1[4] = local_80[0];
    param_1[5] = local_80[1];
    param_1[6] = local_80[2];
    param_1[7] = local_80[3];
    return;
  }
  local_120[0] = local_140;
  local_120[1] = uStack_138;
  local_120[2] = local_130;
  local_120[3] = uStack_128;
  puVar4 = local_120 + 8;
  local_120[9] = 0;
  local_120[10] = 0;
  local_120[4] = DAT_ffffff8008a785a0;
  local_120[0xb] = 0;
  local_120[5] = DAT_ffffff8008a785a8;
  local_40[0] = 0;
  local_40[1] = 0;
  local_120[6] = DAT_ffffff8008a785b0;
  local_40[2] = 0;
  local_40[3] = 0;
  local_120[8] = 1;
  local_120[7] = DAT_ffffff8008a785b8;
  local_140 = 1;
LAB_ffffff8008622f44:
  do {
    puVar8 = local_120;
    puVar11 = puVar3;
    while( true ) {
      puVar1 = puVar8 + 3;
      puVar8 = puVar8 + -1;
      if (puVar11[3] < *puVar1) break;
      if (*puVar1 < puVar11[3]) {
        iVar15 = -1;
        goto LAB_ffffff8008622f8c;
      }
      puVar11 = puVar11 + -1;
      if (&local_140 == puVar8) {
        uStack_138 = local_120[9];
        local_130 = local_120[10];
        uStack_128 = local_120[0xb];
        goto LAB_ffffff8008622e54;
      }
    }
    iVar15 = 1;
LAB_ffffff8008622f8c:
    if ((local_120[0] & 1) != 0) {
      if ((local_120[4] & 1) != 0) {
        lVar10 = 0;
        uVar9 = local_120[4];
        uVar16 = local_120[0];
        uVar14 = 0;
        if (iVar15 != 1) {
          while( true ) {
            uVar16 = (uVar9 - uVar16) - uVar14;
            *(ulong *)((long)puVar3 + lVar10) = uVar16;
            lVar10 = lVar10 + 8;
            uVar17 = (ulong)(uVar9 < uVar16);
            if (uVar16 == uVar9) {
              uVar17 = uVar14;
            }
            if (lVar10 == 0x20) break;
            uVar9 = *(ulong *)((long)puVar3 + lVar10);
            uVar16 = *(ulong *)(lVar10 + (long)local_120);
            uVar14 = uVar17;
          }
          uVar9 = 0;
          lVar10 = 3;
          do {
            uVar16 = puVar3[lVar10];
            puVar3[lVar10] = uVar9 | uVar16 >> 1;
            bVar7 = lVar10 != 0;
            uVar9 = uVar16 << 0x3f;
            lVar10 = lVar10 + -1;
          } while (bVar7);
          puVar8 = local_40;
          puVar11 = puVar4;
LAB_ffffff8008623274:
          puVar1 = puVar8 + 3;
          puVar8 = puVar8 + -1;
          if (*puVar1 <= puVar11[3]) {
            if (puVar11[3] <= *puVar1) break;
            lVar10 = 0;
            uVar9 = 0;
            do {
              uVar17 = *(ulong *)((long)local_40 + lVar10);
              uVar16 = uVar17 + *(long *)((long)&DAT_ffffff8008a785a0 + lVar10) + uVar9;
              *(ulong *)((long)local_40 + lVar10) = uVar16;
              lVar10 = lVar10 + 8;
              uVar14 = (ulong)(uVar16 < uVar17);
              if (uVar17 == uVar16) {
                uVar14 = uVar9;
              }
              uVar9 = uVar14;
            } while (lVar10 != 0x20);
          }
          goto LAB_ffffff8008623298;
        }
        while( true ) {
          uVar9 = (uVar16 - uVar9) - uVar14;
          *(ulong *)(lVar10 + (long)local_120) = uVar9;
          lVar10 = lVar10 + 8;
          uVar17 = (ulong)(uVar16 < uVar9);
          if (uVar16 == uVar9) {
            uVar17 = uVar14;
          }
          if (lVar10 == 0x20) break;
          uVar16 = *(ulong *)(lVar10 + (long)local_120);
          uVar9 = *(ulong *)((long)puVar3 + lVar10);
          uVar14 = uVar17;
        }
        uVar9 = 0;
        lVar10 = 3;
        do {
          uVar16 = local_120[lVar10];
          local_120[lVar10] = uVar9 | uVar16 >> 1;
          bVar7 = lVar10 != 0;
          uVar9 = uVar16 << 0x3f;
          lVar10 = lVar10 + -1;
        } while (bVar7);
        puVar8 = puVar4;
        puVar11 = local_40;
LAB_ffffff800862317c:
        puVar1 = puVar8 + 3;
        puVar8 = puVar8 + -1;
        if (*puVar1 <= puVar11[3]) {
          if (puVar11[3] <= *puVar1) goto code_r0xffffff8008623198;
          lVar10 = 0;
          uVar9 = 0;
          while( true ) {
            uVar16 = uVar9 + local_140 + *(long *)((long)&DAT_ffffff8008a785a0 + lVar10);
            *(ulong *)((long)puVar4 + lVar10) = uVar16;
            lVar10 = lVar10 + 8;
            uVar14 = (ulong)(uVar16 < local_140);
            if (uVar16 == local_140) {
              uVar14 = uVar9;
            }
            if (lVar10 == 0x20) break;
            local_140 = *(ulong *)((long)puVar4 + lVar10);
            uVar9 = uVar14;
          }
          local_140 = local_120[8];
        }
        goto LAB_ffffff80086231a0;
      }
      uVar9 = 0;
      lVar10 = 3;
      do {
        uVar16 = puVar3[lVar10];
        puVar3[lVar10] = uVar9 | uVar16 >> 1;
        bVar7 = lVar10 != 0;
        uVar9 = uVar16 << 0x3f;
        lVar10 = lVar10 + -1;
      } while (bVar7);
      uVar9 = 0;
      if ((local_40[0] & 1) != 0) {
        lVar10 = 0;
        uVar16 = local_40[0];
        uVar14 = uVar9;
        while( true ) {
          uVar17 = uVar16 + uVar14 + *(long *)((long)&DAT_ffffff8008a785a0 + lVar10);
          *(ulong *)((long)local_40 + lVar10) = uVar17;
          lVar10 = lVar10 + 8;
          uVar9 = (ulong)(uVar17 < uVar16);
          if (uVar17 == uVar16) {
            uVar9 = uVar14;
          }
          if (lVar10 == 0x20) break;
          uVar16 = *(ulong *)((long)local_40 + lVar10);
          uVar14 = uVar9;
        }
      }
      uVar16 = 0;
      lVar10 = 3;
      do {
        uVar14 = local_40[lVar10];
        local_40[lVar10] = uVar16 | uVar14 >> 1;
        bVar7 = lVar10 != 0;
        uVar16 = uVar14 << 0x3f;
        lVar10 = lVar10 + -1;
      } while (bVar7);
LAB_ffffff800862313c:
      if (uVar9 != 0) {
        local_40[3] = local_40[3] | 0x8000000000000000;
      }
      goto LAB_ffffff8008622f44;
    }
    uVar9 = 0;
    lVar10 = 3;
    do {
      uVar16 = local_120[lVar10];
      local_120[lVar10] = uVar9 | uVar16 >> 1;
      bVar7 = lVar10 != 0;
      uVar9 = uVar16 << 0x3f;
      lVar10 = lVar10 + -1;
    } while (bVar7);
    uVar9 = 0;
    if ((local_140 & 1) != 0) {
      lVar10 = 0;
      uVar16 = uVar9;
      while( true ) {
        uVar14 = local_140 + uVar16 + *(long *)((long)&DAT_ffffff8008a785a0 + lVar10);
        *(ulong *)((long)puVar4 + lVar10) = uVar14;
        lVar10 = lVar10 + 8;
        uVar9 = (ulong)(uVar14 < local_140);
        if (uVar14 == local_140) {
          uVar9 = uVar16;
        }
        if (lVar10 == 0x20) break;
        local_140 = *(ulong *)((long)puVar4 + lVar10);
        uVar16 = uVar9;
      }
    }
    uVar16 = 0;
    lVar10 = 3;
    do {
      uVar14 = puVar4[lVar10];
      puVar4[lVar10] = uVar16 | uVar14 >> 1;
      bVar7 = lVar10 != 0;
      uVar16 = uVar14 << 0x3f;
      lVar10 = lVar10 + -1;
    } while (bVar7);
LAB_ffffff800862308c:
    if (uVar9 != 0) {
      local_120[0xb] = local_120[0xb] | 0x8000000000000000;
    }
    local_140 = local_120[8];
  } while( true );
  puVar11 = puVar11 + -1;
  if (puVar8 == &local_60) {
LAB_ffffff8008623298:
    lVar10 = 0;
    uVar9 = local_140;
    uVar16 = 0;
    while( true ) {
      uVar17 = *(ulong *)((long)local_40 + lVar10);
      uVar9 = (uVar17 - uVar9) - uVar16;
      *(ulong *)((long)local_40 + lVar10) = uVar9;
      lVar10 = lVar10 + 8;
      uVar14 = (ulong)(uVar17 < uVar9);
      if (uVar17 == uVar9) {
        uVar14 = uVar16;
      }
      if (lVar10 == 0x20) break;
      uVar9 = *(ulong *)((long)puVar4 + lVar10);
      uVar16 = uVar14;
    }
    uVar9 = 0;
    if ((local_40[0] & 1) != 0) {
      lVar10 = 0;
      uVar16 = local_40[0];
      uVar14 = uVar9;
      while( true ) {
        uVar17 = uVar16 + uVar14 + *(long *)((long)&DAT_ffffff8008a785a0 + lVar10);
        *(ulong *)((long)local_40 + lVar10) = uVar17;
        lVar10 = lVar10 + 8;
        uVar9 = (ulong)(uVar17 < uVar16);
        if (uVar17 == uVar16) {
          uVar9 = uVar14;
        }
        if (lVar10 == 0x20) break;
        uVar16 = *(ulong *)((long)local_40 + lVar10);
        uVar14 = uVar9;
      }
    }
    uVar16 = 0;
    lVar10 = 3;
    do {
      uVar14 = local_40[lVar10];
      local_40[lVar10] = uVar16 | uVar14 >> 1;
      bVar7 = lVar10 != 0;
      uVar16 = uVar14 << 0x3f;
      lVar10 = lVar10 + -1;
    } while (bVar7);
    goto LAB_ffffff800862313c;
  }
  goto LAB_ffffff8008623274;
code_r0xffffff8008623198:
  puVar11 = puVar11 + -1;
  if (puVar3 == puVar8) {
LAB_ffffff80086231a0:
    lVar10 = 0;
    uVar9 = 0;
    while( true ) {
      uVar14 = (local_140 - *(long *)((long)local_40 + lVar10)) - uVar9;
      *(ulong *)((long)puVar4 + lVar10) = uVar14;
      lVar10 = lVar10 + 8;
      uVar16 = (ulong)(local_140 < uVar14);
      if (uVar14 == local_140) {
        uVar16 = uVar9;
      }
      if (lVar10 == 0x20) break;
      local_140 = *(ulong *)((long)puVar4 + lVar10);
      uVar9 = uVar16;
    }
    uVar9 = 0;
    if ((local_120[8] & 1) != 0) {
      lVar10 = 0;
      uVar16 = local_120[8];
      uVar14 = uVar9;
      while( true ) {
        uVar17 = uVar14 + uVar16 + *(long *)((long)&DAT_ffffff8008a785a0 + lVar10);
        *(ulong *)((long)puVar4 + lVar10) = uVar17;
        lVar10 = lVar10 + 8;
        uVar9 = (ulong)(uVar17 < uVar16);
        if (uVar17 == uVar16) {
          uVar9 = uVar14;
        }
        if (lVar10 == 0x20) break;
        uVar16 = *(ulong *)((long)puVar4 + lVar10);
        uVar14 = uVar9;
      }
    }
    uVar16 = 0;
    lVar10 = 3;
    do {
      uVar14 = puVar4[lVar10];
      puVar4[lVar10] = uVar16 | uVar14 >> 1;
      bVar7 = lVar10 != 0;
      uVar16 = uVar14 << 0x3f;
      lVar10 = lVar10 + -1;
    } while (bVar7);
    goto LAB_ffffff800862308c;
  }
  goto LAB_ffffff800862317c;
}

