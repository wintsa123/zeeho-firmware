// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff8008288c80
// address: 0xffffff8008288c80
// body: available
// range: 0xffffff8008288c80-0xffffff8008288ef3 inclusive
// range: 0xffffff8008288ef8-0xffffff8008289053 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008288c80(long param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  ulong *puVar6;
  uint *puVar7;
  long lVar8;
  undefined8 uVar9;
  code *pcVar10;
  long *plVar11;
  int *piVar12;
  ulong *puVar13;
  ulong *puVar14;
  long local_30;
  uint local_c;
  uint *local_8;
  
  plVar11 = (long *)(param_1 + -0x70);
  FUN_ffffff8008681820();
  local_8 = *(uint **)(param_1 + -0x70);
  for (puVar7 = local_8; *(uint **)(puVar7 + 0xe) != (uint *)0x0; puVar7 = *(uint **)(puVar7 + 0xe))
  {
  }
  uVar1 = *puVar7;
  if (((uVar1 >> 2) * 3 < *(uint *)(param_1 + 0x4c)) &&
     (uVar1 < *(uint *)(param_1 + -0x3c) || *(uint *)(param_1 + -0x3c) == 0)) {
    for (; *(uint **)(local_8 + 0xe) != (uint *)0x0; local_8 = *(uint **)(local_8 + 0xe)) {
    }
    lVar4 = FUN_ffffff80082882d0(plVar11,((ulong)*local_8 & 0x7fffffff) << 1,0x24000c0);
    if (lVar4 != 0) {
LAB_ffffff8008288ed0:
      iVar2 = FUN_ffffff8008288910(local_8,lVar4);
      if (iVar2 != 0) {
        FUN_ffffff80082880f0(lVar4);
      }
    }
    local_8 = *(uint **)(param_1 + -0x70);
LAB_ffffff8008288d90:
    local_30 = *(long *)(local_8 + 0xe);
    if (local_30 == 0) goto LAB_ffffff8008288f90;
    if (*local_8 != 0) goto LAB_ffffff8008288da8;
  }
  else {
    if (((*(char *)(param_1 + -0x2f) == '\0') || ((uVar1 * 3) / 10 <= *(uint *)(param_1 + 0x4c))) ||
       (uVar3 = *(uint *)(param_1 + -0x38), uVar1 <= uVar3)) goto LAB_ffffff8008288d90;
    uVar1 = 0;
    if (*(int *)(param_1 + 0x4c) != 0) {
      uVar1 = 1;
      lVar4 = (ulong)((uint)(*(int *)(param_1 + 0x4c) * 3) >> 1) - 1;
      if (lVar4 != 0) {
        uVar1 = (uint)(1L << ((ulong)(0x40 - (int)LZCOUNT(lVar4)) & 0x3f));
      }
    }
    if (uVar3 < uVar1) {
      uVar3 = uVar1;
    }
    if (*local_8 <= uVar3) goto LAB_ffffff8008288d90;
    local_30 = *(long *)(local_8 + 0xe);
    if (local_30 == 0) {
      lVar4 = FUN_ffffff80082882d0(plVar11,uVar3,0x24000c0);
      if (lVar4 != 0) goto LAB_ffffff8008288ed0;
      local_8 = *(uint **)(param_1 + -0x70);
      goto LAB_ffffff8008288d90;
    }
LAB_ffffff8008288da8:
    local_c = 0;
    do {
      lVar4 = *plVar11;
      lVar5 = *(long *)(lVar4 + 0x10);
      uVar1 = local_c & *(uint *)(lVar4 + 0xc);
      FUN_ffffff8008683ea0();
      while( true ) {
        lVar8 = *plVar11;
        for (piVar12 = *(int **)(lVar8 + 0x38); *(int **)(piVar12 + 0xe) != (int *)0x0;
            piVar12 = *(int **)(piVar12 + 0xe)) {
        }
        puVar6 = *(ulong **)(lVar8 + ((ulong)local_c + 0x10) * 8);
        if (((ulong)puVar6 & 1) != 0) break;
        puVar13 = (ulong *)*puVar6;
        puVar14 = puVar6;
        if (((ulong)puVar13 & 1) == 0) {
          while( true ) {
            puVar6 = puVar13;
            puVar13 = (ulong *)*puVar6;
            if (((ulong)puVar13 & 1) != 0) break;
            puVar14 = puVar6;
          }
          pcVar10 = *(code **)(param_1 + -0x18);
          uVar9 = *(undefined8 *)(param_1 + -0x58);
          lVar8 = (long)puVar6 - *(long *)(param_1 + -0x48);
          if (pcVar10 != (code *)0x0) goto LAB_ffffff8008288e44;
LAB_ffffff8008288fdc:
          uVar3 = (**(code **)(param_1 + -0x20))
                            (lVar8 + *(long *)(param_1 + -0x50),*(undefined4 *)(param_1 + -0x68),
                             piVar12[2]);
          uVar3 = *piVar12 - 1U & uVar3 >> 5;
        }
        else {
          pcVar10 = *(code **)(param_1 + -0x18);
          puVar14 = (ulong *)(lVar8 + ((ulong)local_c + 0x10) * 8);
          uVar9 = *(undefined8 *)(param_1 + -0x58);
          lVar8 = (long)puVar6 - *(long *)(param_1 + -0x48);
          if (pcVar10 == (code *)0x0) goto LAB_ffffff8008288fdc;
LAB_ffffff8008288e44:
          uVar3 = (*pcVar10)(lVar8,uVar9,piVar12[2]);
          uVar3 = *piVar12 - 1U & uVar3 >> 5;
        }
        lVar8 = *(long *)(piVar12 + 4) + (ulong)(uVar3 & piVar12[3]) * 4;
        FUN_ffffff8008683b40(lVar8);
        *puVar6 = *(ulong *)(piVar12 + ((ulong)uVar3 + 0x10) * 2);
        *(ulong **)(piVar12 + ((ulong)uVar3 + 0x10) * 2) = puVar6;
        FUN_ffffff8008683fb8(lVar8);
        *puVar14 = (ulong)puVar13;
      }
      local_c = local_c + 1;
      *(int *)(lVar4 + 4) = *(int *)(lVar4 + 4) + 1;
      FUN_ffffff80086842b0(lVar5 + (ulong)uVar1 * 4);
    } while (local_c < *local_8);
  }
  *(long *)(param_1 + -0x70) = local_30;
  FUN_ffffff8008683b40(param_1 + 0x48);
  for (puVar7 = *(uint **)(local_8 + 6); puVar7 != local_8 + 6; puVar7 = *(uint **)puVar7) {
    puVar7[4] = 0;
    puVar7[5] = 0;
  }
  FUN_ffffff8008683fb8(param_1 + 0x48);
  FUN_ffffff800808c3d0(local_8 + 10,FUN_ffffff8008288120);
  if (*(long *)(local_30 + 0x38) != 0) {
    FUN_ffffff8008681908(param_1 + 0x20);
    FUN_ffffff800803bec0(4,DAT_ffffff80089bd8f0,param_1);
    return;
  }
LAB_ffffff8008288f90:
  FUN_ffffff8008681908(param_1 + 0x20);
  return;
}

