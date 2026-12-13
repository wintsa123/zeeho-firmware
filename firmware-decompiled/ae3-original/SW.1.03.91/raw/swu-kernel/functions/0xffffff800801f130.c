// 功能：功能未能确认；检查 param_1 与掩码 0x100 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800801f130
// address: 0xffffff800801f130
// body: available
// range: 0xffffff800801f130-0xffffff800801f233 inclusive
// range: 0xffffff800801f238-0xffffff800801f29b inclusive
// range: 0xffffff800801f2a0-0xffffff800801f2b3 inclusive
// range: 0xffffff800801f2b8-0xffffff800801f2e3 inclusive
// range: 0xffffff800801f2e8-0xffffff800801f3cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800801f130(ulong param_1)

{
  int *piVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  char cVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  long lVar11;
  int *piVar12;
  long local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  local_10 = 0;
  local_8 = 0;
  if (((uint)param_1 >> 0x1c & 1) != 0) {
    param_1 = param_1 | 0x10200;
  }
  uVar3 = param_1 | 0x800;
  if ((param_1 & 0x100) == 0) {
    uVar3 = param_1;
  }
  uVar2 = uVar3 | 0x10000;
  if ((uVar3 & 0x800) == 0) {
    uVar2 = uVar3;
  }
  uVar3 = uVar2 | 0x200;
  if ((uVar2 & 0x20000) == 0) {
    uVar3 = uVar2;
  }
  if (((((uVar3 & 0xffffffff81f8f0ff) != 0) ||
       (((uVar3 & 0x10900) != 0 && (lVar5 = sp_el0, lVar5 + 0x4b0 != *(long *)(lVar5 + 0x4b0))))) ||
      (((uVar3 & 0x900) != 0 && (lVar5 = sp_el0, 1 < **(int **)(lVar5 + 0x618))))) ||
     ((uVar10 = (uint)uVar3, (uVar10 >> 8 & 1) != 0 &&
      (cVar7 = FUN_ffffff8008273aa8(), cVar7 == '\0')))) {
    return -0x16;
  }
  lVar5 = sp_el0;
  if (((uVar3 & 0x200) == 0 || *(int **)(lVar5 + 0x5f8) == (int *)0x0) ||
     (**(int **)(lVar5 + 0x5f8) == 1)) {
    piVar12 = (int *)0x0;
    iVar8 = FUN_ffffff800801ccb0(uVar3,&local_10);
    if (iVar8 != 0) {
      return (long)iVar8;
    }
  }
  else {
    piVar9 = (int *)FUN_ffffff8008193a70();
    if (piVar9 == (int *)0x0) {
      return -0xc;
    }
    iVar8 = FUN_ffffff800801ccb0(uVar3,&local_10);
    piVar12 = piVar9;
    if (iVar8 != 0) goto LAB_ffffff800801f210;
  }
  piVar9 = piVar12;
  if ((uVar10 >> 0x1c & 1) == 0) {
    iVar8 = FUN_ffffff8008044878(uVar3,&local_8,0,piVar12);
    if (iVar8 == 0) {
      if ((piVar12 == (int *)0x0) && (local_10 == 0)) {
        if ((uVar3 & 0x8040000) != 0) {
LAB_ffffff800801f37c:
          uVar6 = sp_el0;
          FUN_ffffff80082300e8(uVar6);
          goto LAB_ffffff800801f2f8;
        }
        if (local_8 == 0) {
          return 0;
        }
        if ((uVar10 >> 0x1b & 1) != 0) goto LAB_ffffff800801f3a0;
LAB_ffffff800801f304:
        uVar6 = sp_el0;
        FUN_ffffff8008044920(uVar6);
      }
      else {
        if ((uVar3 & 0x8040000) != 0) goto LAB_ffffff800801f37c;
LAB_ffffff800801f2f8:
        if ((uVar10 >> 0x1b & 1) != 0) {
LAB_ffffff800801f3a0:
          lVar5 = sp_el0;
          FUN_ffffff80082312d8(lVar5);
          *(long *)(lVar5 + 0x5e8) = lVar5 + 0x5e8;
          *(long *)(lVar5 + 0x5f0) = lVar5 + 0x5e8;
        }
        if (local_8 != 0) goto LAB_ffffff800801f304;
      }
      lVar5 = sp_el0;
      FUN_ffffff8008683b40(lVar5 + 0x680);
      if (piVar12 != (int *)0x0) {
        piVar9 = *(int **)(lVar5 + 0x5f8);
        piVar1 = piVar9 + 1;
        FUN_ffffff8008683b40(piVar1);
        *(int **)(lVar5 + 0x5f8) = piVar12;
        iVar4 = *piVar9;
        *piVar9 = iVar4 + -1;
        if (iVar4 + -1 != 0) {
          piVar9 = (int *)0x0;
        }
        FUN_ffffff8008683fb8(piVar1);
      }
      if (local_10 != 0) {
        lVar5 = sp_el0;
        lVar11 = *(long *)(lVar5 + 0x600);
        *(long *)(lVar5 + 0x600) = local_10;
        local_10 = lVar11;
      }
      lVar5 = sp_el0;
      lVar11 = 0;
      FUN_ffffff8008683fb8(lVar5 + 0x680);
    }
    else {
      lVar11 = (long)iVar8;
    }
  }
  else {
    lVar11 = -0x16;
    iVar8 = -0x16;
  }
  if (local_10 != 0) {
    FUN_ffffff800817cb50();
  }
  if (piVar9 == (int *)0x0) {
    return lVar11;
  }
LAB_ffffff800801f210:
  FUN_ffffff8008193a28(piVar9);
  return (long)iVar8;
}

