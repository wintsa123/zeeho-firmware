// 功能：功能未能确认；可见对 strlen、memcmp 的调用。
// rea decompile_all
// name: FUN_009aadf0
// address: 0x9aadf0
// body: available
// range: 0x9aadf0-0x9ab60b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_009aadf0(long param_1,undefined8 *param_2,long param_3,long param_4)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  undefined1 *puVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  undefined8 *puVar8;
  size_t sVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  uint uVar14;
  long lVar15;
  undefined8 *puVar16;
  ulong uVar17;
  undefined1 (*pauVar18) [16];
  ulong uVar19;
  undefined4 *puVar20;
  ulong uVar21;
  long lVar22;
  char *pcVar23;
  ulong uVar24;
  undefined1 auVar25 [16];
  undefined8 *local_138;
  char local_104;
  byte local_e9;
  uint local_e8;
  uint local_e4;
  undefined1 *local_e0;
  uint local_d8;
  undefined4 local_d4;
  undefined1 auStack_d0 [16];
  undefined1 *local_c0;
  uint local_b8;
  undefined4 local_b4;
  undefined1 auStack_b0 [16];
  undefined4 *local_a0;
  uint local_98;
  undefined4 local_94;
  undefined4 auStack_90 [4];
  undefined4 *local_80;
  uint local_78;
  undefined4 local_74;
  undefined4 auStack_70 [4];
  undefined1 *local_60;
  uint local_58;
  undefined4 local_54;
  undefined1 auStack_50 [32];
  undefined1 *local_30;
  uint local_28;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  local_104 = FUN_009aaca4();
  if (local_104 == '\0') {
    return '\0';
  }
  lVar15 = param_2[-3];
  puVar8 = *(undefined8 **)(param_3 + ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18);
  if ((lVar15 != 0) && (*(char *)(lVar15 + 0x10) == '\0')) {
    iVar7 = *(int *)(lVar15 + 0x24);
    if (iVar7 == 0x8e) {
      pcVar23 = *(char **)(param_4 + 0x15730);
      if ((pcVar23 == (char *)0x0) || (sVar9 = strlen(pcVar23), sVar9 != 6)) goto LAB_009aae94;
      iVar7 = memcmp(pcVar23,"memcpy",6);
    }
    else if (iVar7 == 0x90) {
      pcVar23 = *(char **)(param_4 + 0x15738);
      if ((pcVar23 == (char *)0x0) || (sVar9 = strlen(pcVar23), sVar9 != 7)) goto LAB_009aae94;
      iVar7 = memcmp(pcVar23,"memmove",7);
    }
    else {
      if (((iVar7 != 0x92) || (pcVar23 = *(char **)(param_4 + 0x15740), pcVar23 == (char *)0x0)) ||
         (sVar9 = strlen(pcVar23), sVar9 != 6)) goto LAB_009aae94;
      iVar7 = memcmp(pcVar23,"memset",6);
    }
    if ((iVar7 == 0) &&
       (puVar8 == (undefined8 *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3]))
    {
      return local_104;
    }
  }
LAB_009aae94:
  local_c0 = auStack_b0;
  local_30 = auStack_20;
  local_e0 = auStack_d0;
  local_d8 = 0;
  local_60 = auStack_50;
  local_d4 = 4;
  local_b8 = 0;
  local_b4 = 4;
  local_58 = 0;
  local_54 = 4;
  local_28 = 0;
  local_24 = 4;
  cVar5 = FUN_009a8c88(*puVar8,&local_60,&local_e0);
  cVar6 = FUN_009a8c88(*param_2,&local_30,&local_c0);
  if (cVar5 == '\0') {
LAB_009aaf1c:
    if (local_30 != auStack_20) {
      free(local_30);
    }
    if (local_60 != auStack_50) {
      free(local_60);
    }
    if (local_c0 != auStack_b0) {
      free(local_c0);
    }
    if (local_e0 != auStack_d0) {
      free(local_e0);
    }
    return local_104;
  }
  local_138 = param_2;
  if (cVar6 != '\x01') goto LAB_009ab42c;
LAB_009aafb4:
  puVar4 = local_e0;
  uVar24 = (ulong)local_d8;
  lVar15 = uVar24 * 4;
  uVar19 = lVar15 >> 2;
  local_98 = 0;
  local_94 = 4;
  puVar11 = (undefined4 *)(local_e0 + lVar15);
  local_a0 = auStack_90;
  if (uVar19 < 5) {
    lVar22 = 0;
    puVar10 = auStack_90;
    uVar14 = 0;
    if (uVar19 != 0) goto LAB_009aaff4;
  }
  else {
    FUN_00ffe354(&local_a0,auStack_90,uVar19,4);
    lVar22 = (ulong)local_98 * 4;
    puVar10 = local_a0 + local_98;
LAB_009aaff4:
    if ((puVar4 + lVar15 + uVar19 * -4 < (undefined1 *)((long)local_a0 + lVar22 + lVar15) &&
         puVar10 < puVar11) || (uVar19 < 0xc)) {
      puVar12 = puVar10;
      do {
        puVar11 = puVar11 + -1;
        puVar20 = puVar12 + 1;
        *puVar12 = *puVar11;
        puVar12 = puVar20;
      } while (puVar20 != puVar10 + uVar24);
    }
    else {
      uVar17 = (ulong)(puVar4 + lVar15) >> 2 & 3;
      uVar24 = uVar19;
      if (uVar17 < uVar19) {
        uVar24 = uVar17;
      }
      puVar12 = puVar10;
      uVar17 = uVar19;
      puVar20 = puVar11;
      if (uVar24 != 0) {
        uVar17 = uVar19 - 1;
        puVar20 = puVar11 + -1;
        puVar12 = puVar10 + 1;
        *puVar10 = *puVar20;
        if (uVar24 != 1) {
          puVar12 = puVar10 + 2;
          uVar17 = uVar19 - 2;
          puVar20 = puVar11 + -2;
          puVar10[1] = *puVar20;
          if (uVar24 == 3) {
            puVar12 = puVar10 + 3;
            puVar20 = puVar11 + -3;
            uVar17 = uVar19 - 3;
            puVar10[2] = *puVar20;
          }
        }
      }
      uVar1 = ((uVar19 - uVar24) - 4 >> 2) + 1;
      uVar21 = 0;
      puVar16 = (undefined8 *)((long)local_a0 + lVar22 + uVar24 * 4);
      pauVar18 = (undefined1 (*) [16])(puVar4 + lVar15 + -0xc + (uVar24 + 1) * -4);
      do {
        uVar21 = uVar21 + 1;
        auVar25._8_8_ = 0x302010007060504;
        auVar25._0_8_ = 0xb0a09080f0e0d0c;
        auVar25 = a64_TBL(ZEXT816(0),*pauVar18,auVar25);
        puVar16[1] = auVar25._8_8_;
        *puVar16 = auVar25._0_8_;
        puVar16 = puVar16 + 2;
        pauVar18 = pauVar18 + -1;
      } while (uVar21 < uVar1);
      lVar15 = uVar17 + uVar1 * -4;
      if (((uVar19 - uVar24 != uVar1 * 4) &&
          (puVar12[uVar1 * 4] = puVar20[uVar1 * -4 + -1], 0 < lVar15 + -1)) &&
         (puVar12[uVar1 * 4 + 1] = puVar20[uVar1 * -4 + -2], lVar15 != 2)) {
        puVar12[uVar1 * 4 + 2] = puVar20[uVar1 * -4 + -3];
      }
    }
    uVar14 = local_98;
  }
  puVar4 = local_c0;
  uVar24 = (ulong)local_b8;
  local_98 = uVar14 + (int)uVar19;
  puVar11 = auStack_70;
  lVar15 = uVar24 * 4;
  uVar19 = lVar15 >> 2;
  local_78 = 0;
  local_74 = 4;
  puVar10 = (undefined4 *)(local_c0 + lVar15);
  local_80 = puVar11;
  if (uVar19 < 5) {
    lVar22 = 0;
    uVar14 = 0;
    if (uVar19 != 0) goto LAB_009ab158;
  }
  else {
    FUN_00ffe354(&local_80,puVar11,uVar19,4);
    lVar22 = (ulong)local_78 * 4;
    puVar11 = local_80 + local_78;
LAB_009ab158:
    if ((puVar4 + lVar15 + uVar19 * -4 < (undefined1 *)((long)local_80 + lVar22 + lVar15) &&
         puVar11 < puVar10) || (uVar19 < 0xc)) {
      puVar12 = puVar11;
      do {
        puVar10 = puVar10 + -1;
        puVar20 = puVar12 + 1;
        *puVar12 = *puVar10;
        puVar12 = puVar20;
      } while (puVar20 != puVar11 + uVar24);
    }
    else {
      uVar17 = (ulong)(puVar4 + lVar15) >> 2 & 3;
      uVar24 = uVar19;
      if (uVar17 < uVar19) {
        uVar24 = uVar17;
      }
      puVar12 = puVar11;
      uVar17 = uVar19;
      puVar20 = puVar10;
      if (uVar24 != 0) {
        uVar17 = uVar19 - 1;
        puVar20 = puVar10 + -1;
        puVar12 = puVar11 + 1;
        *puVar11 = *puVar20;
        if (uVar24 != 1) {
          puVar12 = puVar11 + 2;
          uVar17 = uVar19 - 2;
          puVar20 = puVar10 + -2;
          puVar11[1] = *puVar20;
          if (uVar24 == 3) {
            puVar12 = puVar11 + 3;
            puVar20 = puVar10 + -3;
            uVar17 = uVar19 - 3;
            puVar11[2] = *puVar20;
          }
        }
      }
      uVar1 = ((uVar19 - uVar24) - 4 >> 2) + 1;
      uVar21 = 0;
      puVar16 = (undefined8 *)((long)local_80 + lVar22 + uVar24 * 4);
      pauVar18 = (undefined1 (*) [16])(puVar4 + lVar15 + -0xc + (uVar24 + 1) * -4);
      do {
        uVar21 = uVar21 + 1;
        auVar2._8_8_ = 0x302010007060504;
        auVar2._0_8_ = 0xb0a09080f0e0d0c;
        auVar25 = a64_TBL(ZEXT816(0),*pauVar18,auVar2);
        puVar16[1] = auVar25._8_8_;
        *puVar16 = auVar25._0_8_;
        puVar16 = puVar16 + 2;
        pauVar18 = pauVar18 + -1;
      } while (uVar21 < uVar1);
      lVar15 = uVar17 + uVar1 * -4;
      if (((uVar1 * 4 != uVar19 - uVar24) &&
          (puVar12[uVar1 * 4] = puVar20[uVar1 * -4 + -1], 0 < lVar15 + -1)) &&
         (puVar12[uVar1 * 4 + 1] = puVar20[uVar1 * -4 + -2], lVar15 != 2)) {
        puVar12[uVar1 * 4 + 2] = puVar20[uVar1 * -4 + -3];
      }
    }
    uVar14 = local_78;
  }
  local_78 = uVar14 + (int)uVar19;
  uVar13 = FUN_00efe4a4(*(undefined8 *)(param_1 + 0x28));
  local_e8 = 0xffffffff;
  lVar15 = FUN_009a8e00(puVar8,&local_a0,&local_e8,param_4,uVar13);
  if (*(char *)(lVar15 + 0x10) != '\t') {
    local_e4 = 0xffffffff;
    lVar22 = FUN_009a8e00(local_138,&local_80,&local_e4,param_4,uVar13);
    puVar11 = local_80;
    if ((((lVar15 != lVar22) || (local_78 != local_98)) ||
        (iVar7 = memcmp(local_80,local_a0,(ulong)local_78 << 2), iVar7 != 0)) ||
       ((local_e4 < local_e8 || (local_e9 < (local_e4 != local_e8))))) {
      if (puVar11 != auStack_70) {
        free(puVar11);
      }
      if (local_a0 != auStack_90) {
        free(local_a0);
      }
      local_104 = '\0';
      goto LAB_009aaf1c;
    }
  }
  do {
    cVar5 = FUN_009a8aac(&local_30,&local_c0);
    if (cVar5 == '\0') {
      bVar3 = true;
      goto LAB_009ab3bc;
    }
    lVar15 = FUN_00f05728(*(undefined8 *)(local_30 + (ulong)local_28 * 8 + -8),
                          *(undefined4 *)(local_c0 + (ulong)local_b8 * 4 + -4));
  } while (*(byte *)(lVar15 + 8) - 0xd < 2);
  bVar3 = false;
LAB_009ab3bc:
  if (local_80 != auStack_70) {
    free(local_80);
  }
  if (local_a0 != auStack_90) {
    free(local_a0);
  }
  do {
    cVar5 = FUN_009a8aac(&local_60,&local_e0);
    if (cVar5 == '\0') goto LAB_009aaf1c;
    lVar15 = FUN_00f05728(*(undefined8 *)(local_60 + (ulong)local_58 * 8 + -8),
                          *(undefined4 *)(local_e0 + (ulong)local_d8 * 4 + -4));
  } while (*(byte *)(lVar15 + 8) - 0xd < 2);
  if (bVar3) {
LAB_009ab42c:
    FUN_00f05728(*(undefined8 *)(local_60 + (ulong)local_58 * 8 + -8),
                 *(undefined4 *)(local_e0 + (ulong)local_d8 * 4 + -4));
    local_138 = (undefined8 *)FUN_00e939c8();
  }
  goto LAB_009aafb4;
}

