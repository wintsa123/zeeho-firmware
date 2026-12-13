// 功能：功能未能确认；可见将 4 写入 plVar11 偏移 5 处的操作。
// rea decompile_all
// name: FUN_ffffff80080e2ed0
// address: 0xffffff80080e2ed0
// body: available
// range: 0xffffff80080e2ed0-0xffffff80080e310b inclusive
// range: 0xffffff80080e3110-0xffffff80080e316b inclusive
// range: 0xffffff80080e3170-0xffffff80080e31db inclusive
// range: 0xffffff80080e31e0-0xffffff80080e325b inclusive
// range: 0xffffff80080e3260-0xffffff80080e3453 inclusive
// range: 0xffffff80080e3458-0xffffff80080e3467 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80080e2ed0(long param_1,byte param_2,undefined8 *param_3,long *param_4)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  int *piVar16;
  int iVar17;
  byte *pbVar18;
  uint uVar19;
  undefined8 uVar20;
  byte local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  lVar10 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x20);
  if ((param_2 & lVar10 != 0) != 0) {
    FUN_ffffff8008151e68(*(undefined8 *)(lVar10 + 0x18));
    lVar12 = FUN_ffffff800811e7f0(param_1,0x24000c0);
    *(long *)(lVar10 + 0x18) = lVar12;
    if (lVar12 == 0) {
      plVar11 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x148);
      goto LAB_ffffff80080e33f0;
    }
  }
  plVar11 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x148);
  if (lVar10 != 0 && plVar11 != (long *)0x0) {
    bVar5 = false;
    *param_4 = lVar10;
    *param_3 = plVar11;
    FUN_ffffff8008270600(plVar11,0,0x148);
    plVar11[6] = param_1;
    iVar6 = FUN_ffffff8008270990(param_1);
    *(int *)(plVar11 + 7) = iVar6;
    plVar14 = plVar11 + 1;
    *plVar11 = (long)&DAT_ffffff80089d9ea8;
    plVar11[1] = (long)plVar14;
    plVar11[2] = (long)plVar14;
    plVar11[3] = (long)(plVar11 + 3);
    plVar11[4] = (long)(plVar11 + 3);
LAB_ffffff80080e2fc4:
    iVar8 = iVar6;
    if (iVar6 != 0) {
      do {
        uVar2 = *(uint *)((long)plVar11 + 0x3c);
        iVar6 = iVar8 + -1;
        lVar12 = plVar11[6];
        uVar1 = uVar2 + 1;
        *(int *)(plVar11 + 7) = iVar6;
        *(uint *)((long)plVar11 + 0x3c) = uVar1;
        bVar3 = *(byte *)(lVar12 + (ulong)uVar2);
        if (bVar3 == 0) break;
        if (bVar3 == 0x22) {
          bVar5 = (bool)(bVar5 ^ 1);
          goto LAB_ffffff80080e2fc4;
        }
        if (!bVar5) {
          uVar19 = (uint)bVar3;
          if (((byte)(&DAT_ffffff80086be430)[(int)uVar19] >> 5 & 1) != 0) goto LAB_ffffff80080e2fc4;
          iVar17 = 0;
          lVar15 = *plVar11;
          while( true ) {
            lVar4 = (long)iVar17;
            iVar17 = iVar17 + 1;
            pbVar18 = *(byte **)(lVar15 + lVar4 * 0x18 + 8);
            iVar7 = FUN_ffffff8008270830(pbVar18,s_OP_NONE_ffffff8008791518);
            if (iVar7 == 0) break;
            if (*pbVar18 == uVar19) {
              uVar13 = FUN_ffffff8008270990(lVar12);
              if (uVar1 == uVar13) {
                local_7 = 0;
              }
              else {
                local_7 = *(undefined1 *)(lVar12 + (ulong)uVar1);
              }
              iVar17 = 0;
              local_6 = 0;
              local_8 = bVar3;
              goto LAB_ffffff80080e3230;
            }
          }
          if (uVar19 == 0x28) {
            FUN_ffffff80080e24b8(plVar11,0xc);
            iVar6 = (int)plVar11[7];
            goto LAB_ffffff80080e2fc4;
          }
          if (bVar3 == 0x29) goto LAB_ffffff80080e3170;
        }
        uVar1 = *(uint *)((long)plVar11 + 0x144);
        if (uVar1 == 0xff) {
          *(undefined4 *)(plVar11 + 5) = 4;
          *(undefined4 *)((long)plVar11 + 0x2c) = 0;
          goto LAB_ffffff80080e3130;
        }
        *(uint *)((long)plVar11 + 0x144) = uVar1 + 1;
        *(byte *)((long)plVar11 + (ulong)uVar1 + 0x40) = bVar3;
        iVar8 = iVar6;
        if (iVar6 == 0) break;
      } while( true );
    }
    if ((char)plVar11[8] != '\0') {
      FUN_ffffff80080e2590(plVar11,plVar11 + 8);
    }
    if ((plVar14 != (long *)plVar11[1]) && (plVar14 != (long *)plVar11[1])) {
      while (iVar6 = FUN_ffffff80080e2c60(plVar11), iVar6 != 0xb) {
        if (iVar6 == 0xc) {
LAB_ffffff80080e31d0:
          *(undefined4 *)(plVar11 + 5) = 2;
          *(undefined4 *)((long)plVar11 + 0x2c) = 0;
LAB_ffffff80080e3130:
          if (param_2 == 0) {
            return 0xffffffea;
          }
          FUN_ffffff80080e2e08(plVar11 + 5,*(undefined4 *)((long)plVar11 + 0x2c),lVar10);
          return 0xffffffea;
        }
        FUN_ffffff80080e2528(plVar11,iVar6);
        if (plVar14 == (long *)plVar11[1]) {
          return 0;
        }
        if (plVar14 == (long *)plVar11[1]) {
          return 0;
        }
      }
    }
    return 0;
  }
LAB_ffffff80080e33f0:
  FUN_ffffff8008151e68(plVar11);
  FUN_ffffff80080e2478(lVar10);
  return 0xfffffff4;
LAB_ffffff80080e3170:
  if ((char)plVar11[8] != '\0') {
    FUN_ffffff80080e2590(plVar11,plVar11 + 8);
    FUN_ffffff8008270600(plVar11 + 8,0,0x100);
    *(undefined4 *)((long)plVar11 + 0x144) = 0;
  }
  if (plVar14 == (long *)plVar11[1]) goto LAB_ffffff80080e31d0;
  iVar6 = FUN_ffffff80080e2c60(plVar11);
  while( true ) {
    if (iVar6 == 0xb) goto LAB_ffffff80080e31d0;
    if (iVar6 == 0xc) break;
    FUN_ffffff80080e2528(plVar11,iVar6);
    if (plVar14 == (long *)plVar11[1]) goto LAB_ffffff80080e31d0;
    iVar6 = FUN_ffffff80080e2c60(plVar11);
  }
  iVar6 = (int)plVar11[7];
  goto LAB_ffffff80080e2fc4;
  while (iVar7 = FUN_ffffff8008270830(&local_8,uVar20), iVar7 != 0) {
LAB_ffffff80080e3230:
    piVar16 = (int *)(lVar15 + (long)iVar17 * 0x18);
    iVar17 = iVar17 + 1;
    uVar20 = *(undefined8 *)(piVar16 + 2);
    iVar7 = FUN_ffffff8008270830(uVar20,s_OP_NONE_ffffff8008791518);
    if (iVar7 == 0) {
      local_7 = 0;
      iVar6 = 0;
      goto LAB_ffffff80080e3270;
    }
  }
  if (iVar6 != 0) {
    *(int *)(plVar11 + 7) = iVar8 + -2;
    *(uint *)((long)plVar11 + 0x3c) = uVar2 + 2;
  }
  iVar6 = *piVar16;
  goto LAB_ffffff80080e32ac;
  while (iVar8 = FUN_ffffff8008270830(&local_8,uVar20), iVar8 != 0) {
LAB_ffffff80080e3270:
    piVar16 = (int *)(lVar15 + (long)iVar6 * 0x18);
    iVar6 = iVar6 + 1;
    uVar20 = *(undefined8 *)(piVar16 + 2);
    iVar8 = FUN_ffffff8008270830(uVar20,s_OP_NONE_ffffff8008791518);
    if (iVar8 == 0) goto LAB_ffffff80080e328c;
  }
  iVar6 = *piVar16;
LAB_ffffff80080e32ac:
  if (iVar6 == 0xb) {
LAB_ffffff80080e328c:
    *(undefined4 *)(plVar11 + 5) = 1;
    *(undefined4 *)((long)plVar11 + 0x2c) = 0;
    goto LAB_ffffff80080e3130;
  }
  if ((char)plVar11[8] != '\0') {
    FUN_ffffff80080e2590(plVar11,plVar11 + 8);
    FUN_ffffff8008270600(plVar11 + 8,0,0x100);
    *(undefined4 *)((long)plVar11 + 0x144) = 0;
  }
  if (plVar14 != (long *)plVar11[1]) {
    do {
      if (plVar14 == (long *)plVar11[1]) {
        lVar12 = 0x108;
      }
      else {
        lVar12 = (long)*(int *)(plVar11[1] + -8) * 0x18;
      }
      if (*(int *)(*plVar11 + lVar12 + 0x10) < *(int *)(*plVar11 + (long)iVar6 * 0x18 + 0x10))
      break;
      if (plVar14 == (long *)plVar11[1]) {
        uVar9 = 0xb;
      }
      else {
        uVar9 = FUN_ffffff80080e2c60(plVar11);
      }
      FUN_ffffff80080e2528(plVar11,uVar9);
    } while (plVar14 != (long *)plVar11[1]);
  }
  FUN_ffffff80080e24b8(plVar11,iVar6);
  iVar6 = (int)plVar11[7];
  goto LAB_ffffff80080e2fc4;
}

