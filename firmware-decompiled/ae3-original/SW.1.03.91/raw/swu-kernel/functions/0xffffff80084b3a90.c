// 功能：功能未能确认；可见将 0 写入 lVar16 偏移 0x118 处的操作。
// rea decompile_all
// name: FUN_ffffff80084b3a90
// address: 0xffffff80084b3a90
// body: available
// range: 0xffffff80084b3a90-0xffffff80084b3ceb inclusive
// range: 0xffffff80084b3cf0-0xffffff80084b3dbb inclusive
// range: 0xffffff80084b3dc0-0xffffff80084b3e5b inclusive
// range: 0xffffff80084b3e60-0xffffff80084b3ee3 inclusive
// range: 0xffffff80084b3ee8-0xffffff80084b408b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084b3a90(long param_1)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  int iVar11;
  long *plVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  long *plVar21;
  uint uVar22;
  long lVar23;
  undefined8 uVar24;
  undefined8 *puVar25;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar19 = *(long *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0x3c);
  lVar18 = (long)iVar2;
  FUN_ffffff8008681820(*(long *)(lVar19 + 8) + 0x30);
  *(undefined8 *)(lVar19 + lVar18 * 0x2a0 + 0xe8) = *(undefined8 *)(param_1 + 0x118);
  iVar4 = FUN_ffffff80084ad950(*(undefined8 *)(lVar19 + 0x640),iVar2,&local_8,FUN_ffffff80084b06f0);
  if (iVar4 < 0) {
    FUN_ffffff8008681908(*(long *)(lVar19 + 8) + 0x30);
    return iVar4;
  }
  FUN_ffffff80084b1ca0(lVar19,iVar2,local_8);
  uVar20 = *(undefined8 *)(param_1 + 0x118);
  iVar4 = *(int *)(param_1 + 0x3c);
  lVar23 = (long)iVar4;
  puVar6 = *(undefined8 **)(param_1 + 0x10);
  uVar24 = *(undefined8 *)(puVar6[0xc3] + lVar23 * 0x2e8 + 0xd0);
  FUN_ffffff80084949b8(uVar24);
  *(undefined4 *)(puVar6 + lVar23 * 0x54 + 0x6a) = 2;
  FUN_ffffff8008494ab0(uVar24);
  iVar5 = FUN_ffffff80084b3768(puVar6,*(undefined4 *)(param_1 + 0x3c));
  if (iVar5 < 0) {
    FUN_ffffff8008371618(*puVar6,s_ASoC__failed_to_start_some_BEs___ffffff80087e07f8,iVar5);
  }
  else {
    iVar5 = FUN_ffffff80084b22b0(param_1);
    if (iVar5 < 0) {
      FUN_ffffff8008371618(*puVar6,s_ASoC__failed_to_start_FE__d_ffffff80087e0820,iVar5);
    }
    else {
      uVar14 = 0xffffffffffffffff;
      *(undefined4 *)((long)puVar6 + lVar23 * 0x2a0 + 0x354) = 1;
      lVar17 = *(long *)(param_1 + 0x10);
      iVar5 = *(int *)(param_1 + 0x3c);
      lVar16 = *(long *)(param_1 + 0x118);
      lVar15 = *(long *)(*(long *)(lVar17 + 0x640) + 0x18);
      if ((*(byte *)(*(long *)(lVar17 + 0x10) + 0xa4) & 1) != 0) {
        for (plVar12 = *(long **)(lVar17 + (long)iVar5 * 0x2a0 + 0xc0);
            (long *)(lVar17 + (long)iVar5 * 0x2a0 + 0xc0) != plVar12; plVar12 = (long *)*plVar12) {
          iVar13 = *(int *)(plVar12[-3] + 0x658);
          if (iVar13 != 0) {
            iVar11 = 0;
            do {
              while (lVar9 = *(long *)(*(long *)(*(long *)(plVar12[-3] + 0x650) + (long)iVar11 * 8)
                                      + 0x18), iVar5 == 0) {
                lVar8 = lVar9 + 0xb0;
                if (*(int *)(lVar9 + 0xc0) != 0) goto LAB_ffffff80084b3fc4;
LAB_ffffff80084b3fcc:
                iVar11 = iVar11 + 1;
                if (iVar11 == iVar13) goto LAB_ffffff80084b3ffc;
              }
              lVar8 = lVar9 + 0x88;
              if (*(int *)(lVar9 + 0x98) != 0) {
LAB_ffffff80084b3fc4:
                uVar14 = uVar14 & *(ulong *)(lVar8 + 8);
                goto LAB_ffffff80084b3fcc;
              }
              iVar11 = iVar11 + 1;
            } while (iVar11 != iVar13);
          }
LAB_ffffff80084b3ffc:
        }
      }
      if (iVar5 == 0) {
        lVar15 = lVar15 + 0xb0;
      }
      else {
        lVar15 = lVar15 + 0x88;
      }
      *(undefined4 *)(lVar16 + 0x174) = *(undefined4 *)(lVar15 + 0x14);
      *(undefined4 *)(lVar16 + 0x178) = *(undefined4 *)(lVar15 + 0x18);
      *(undefined4 *)(lVar16 + 0x17c) = *(undefined4 *)(lVar15 + 0x1c);
      *(undefined4 *)(lVar16 + 0x180) = *(undefined4 *)(lVar15 + 0x20);
      if (*(ulong *)(lVar16 + 0x168) == 0) {
        *(ulong *)(lVar16 + 0x168) = *(ulong *)(lVar15 + 8) & uVar14;
      }
      else {
        *(ulong *)(lVar16 + 0x168) = *(ulong *)(lVar16 + 0x168) & *(ulong *)(lVar15 + 8) & uVar14;
      }
      *(undefined4 *)(lVar16 + 0x170) = *(undefined4 *)(lVar15 + 0x10);
      FUN_ffffff800849f220(uVar20);
      lVar15 = *(long *)(param_1 + 0x10);
      cVar3 = FUN_ffffff80084b1450(lVar15);
      lVar16 = *(long *)(lVar15 + 0x640);
      if (cVar3 != '\0') {
        *(uint *)(*(long *)(param_1 + 0x118) + 0x160) =
             *(uint *)(*(long *)(param_1 + 0x118) + 0x160) | 0x200000;
      }
      if ((*(int *)(lVar16 + 0x24) == 0) ||
         (iVar5 = FUN_ffffff80084b15d8(*(undefined8 *)(param_1 + 0x10),param_1 + 0x118,lVar16),
         -1 < iVar5)) {
        plVar12 = (long *)(lVar15 + lVar23 * 0x2a0 + 0xc0);
        plVar21 = *(long **)(lVar15 + lVar23 * 0x2a0 + 0xc0);
        if (plVar12 != plVar21) {
          do {
            lVar15 = *(long *)(*(long *)(plVar21[-3] + 0x618) + lVar23 * 0x2e8 + 0xd0);
            lVar16 = *(long *)(lVar15 + 0x10);
            if (*(long *)(*(long *)(lVar16 + 0x10) + 0x88) == 0) {
              cVar3 = FUN_ffffff80084b1450(lVar16);
              if (cVar3 != '\0') {
                *(uint *)(*(long *)(lVar15 + 0x118) + 0x160) =
                     *(uint *)(*(long *)(lVar15 + 0x118) + 0x160) | 0x200000;
              }
              if ((*(int *)(*(long *)(lVar16 + 0x640) + 0x24) != 0) &&
                 (iVar5 = FUN_ffffff80084b15d8(*(undefined8 *)(lVar15 + 0x10),lVar15 + 0x118),
                 iVar5 < 0)) goto LAB_ffffff80084b4054;
              uVar10 = *(uint *)(lVar16 + 0x658);
              uVar22 = 0;
              if (uVar10 != 0) {
                do {
                  if (*(int *)(*(long *)(*(long *)(lVar16 + 0x650) + (long)(int)uVar22 * 8) + 0x24)
                      != 0) {
                    iVar5 = FUN_ffffff80084b15d8(*(undefined8 *)(lVar15 + 0x10),lVar15 + 0x118);
                    if (iVar5 < 0) goto LAB_ffffff80084b4054;
                    uVar10 = *(uint *)(lVar16 + 0x658);
                  }
                  uVar22 = uVar22 + 1;
                } while (uVar22 < uVar10);
              }
            }
            plVar21 = (long *)*plVar21;
          } while (plVar12 != plVar21);
        }
        iVar5 = 0;
        lVar23 = lVar19 + lVar18 * 0x2a0 + 0xc0;
        FUN_ffffff80084b2100(puVar6,iVar4);
        goto LAB_ffffff80084b3d4c;
      }
LAB_ffffff80084b4054:
      FUN_ffffff8008371618(*puVar6,s_ASoC__failed_to_apply_dpcm_symme_ffffff80087e0868,iVar5);
    }
    lVar23 = (long)*(int *)(param_1 + 0x3c);
    lVar15 = lVar23 * 0x2a0;
    puVar25 = (undefined8 *)puVar6[lVar23 * 0x54 + 0x18];
    if (puVar6 + lVar23 * 0x54 + 0x18 != puVar25) {
      pcVar1 = s_capture_ffffff80087a9e38;
      if (*(int *)(param_1 + 0x3c) == 0) {
        pcVar1 = s_playback_ffffff80087de6f8;
      }
      do {
        puVar7 = (undefined8 *)puVar25[-3];
        iVar13 = *(int *)(puVar7 + lVar23 * 0x54 + 0x1c);
        lVar16 = *(long *)(puVar7[0xc3] + lVar23 * 0x2e8 + 0xd0);
        if (iVar13 == 0) {
          FUN_ffffff8008371618
                    (*puVar7,s_ASoC__no_users__s_at_close___sta_ffffff80087e0840,pcVar1,
                     *(undefined4 *)((long)puVar7 + lVar15 + 0x354));
          iVar13 = *(int *)(puVar7 + lVar23 * 0x54 + 0x1c);
        }
        *(int *)(puVar7 + lVar23 * 0x54 + 0x1c) = iVar13 + -1;
        if ((iVar13 + -1 == 0) && (*(int *)((long)puVar7 + lVar15 + 0x354) == 1)) {
          FUN_ffffff80084b2bc0(lVar16);
          *(undefined8 *)(lVar16 + 0x118) = 0;
          *(undefined4 *)((long)puVar7 + lVar15 + 0x354) = 9;
        }
        puVar25 = (undefined8 *)*puVar25;
      } while (puVar6 + lVar23 * 0x54 + 0x18 != puVar25);
    }
  }
  FUN_ffffff80084b2100(puVar6,iVar4);
  lVar23 = lVar19 + lVar18 * 0x2a0 + 0xc0;
  plVar12 = (long *)*(long *)(lVar19 + lVar18 * 0x2a0 + 0xc0);
  while ((long *)lVar23 != plVar12) {
    *(undefined4 *)(plVar12 + -1) = 1;
    plVar12 = (long *)*plVar12;
  }
  FUN_ffffff80084b34c0(lVar19,iVar2);
  *(undefined8 *)(lVar19 + lVar18 * 0x2a0 + 0xe8) = 0;
LAB_ffffff80084b3d4c:
  for (plVar12 = *(long **)(lVar19 + lVar18 * 0x2a0 + 0xc0); (long *)lVar23 != plVar12;
      plVar12 = (long *)*plVar12) {
    *(undefined4 *)(plVar12[-3] + lVar18 * 0x2a0 + 0x350) = 0;
  }
  FUN_ffffff8008151e68(local_8);
  FUN_ffffff8008681908(*(long *)(lVar19 + 8) + 0x30);
  return iVar5;
}

