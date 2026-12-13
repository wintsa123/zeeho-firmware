// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800806ac68
// address: 0xffffff800806ac68
// body: available
// range: 0xffffff800806ac68-0xffffff800806af03 inclusive
// range: 0xffffff800806af08-0xffffff800806af23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800806ac68(long param_1,long param_2,uint param_3)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 uVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  
  lVar1 = param_2 + 0x200;
  FUN_ffffff8008014090();
  if ((param_3 & 1) != 0) {
    *(undefined8 *)(param_2 + 0x210) = 0;
  }
  lVar15 = (&DAT_ffffff80089be8c8)[*(uint *)(param_2 + 0x44)];
  FUN_ffffff8008069dd0(lVar1,param_3);
  if (lVar1 != 0) {
    uVar13 = *(uint *)(param_2 + 0x68);
    lVar12 = (&DAT_ffffff80089be8c8)[*(uint *)(param_2 + 0x44)];
    puVar2 = &DAT_ffffff8008983858 + lVar12;
    if ((param_3 & 6) != 2) {
      if ((*(short *)(param_2 + 0x226) != 0) && (DAT_ffffff8008a8b518 == '\0')) {
        DAT_ffffff8008a8b518 = 1;
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800806af24);
        (*pcVar8)();
      }
      lVar3 = lVar12 + -0x7ff767c798;
      uVar9 = -(ulong)(uVar13 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar13 << 4;
      lVar4 = lVar3 + uVar9;
      if ((param_3 >> 3 & 1) == 0) {
        plVar10 = *(long **)(lVar4 + 8);
        *(long *)(lVar4 + 8) = lVar1;
        *(long *)(param_2 + 0x200) = lVar4;
        *(long **)(param_2 + 0x208) = plVar10;
        *plVar10 = lVar1;
      }
      else {
        lVar14 = *(long *)(lVar3 + uVar9);
        *(long *)(lVar14 + 8) = lVar1;
        *(long *)(param_2 + 0x200) = lVar14;
        *(long *)(param_2 + 0x208) = lVar4;
        *(long *)(lVar3 + uVar9) = lVar1;
      }
      uVar6 = *(uint *)(param_2 + 0x68);
      uVar13 = uVar6 + 0x3f;
      if (-1 < (int)uVar6) {
        uVar13 = uVar6;
      }
      uVar5 = uVar6 & 0x3f;
      if (-1 < (int)-uVar6) {
        uVar5 = -(-uVar6 & 0x3f);
      }
      *(ulong *)(puVar2 + (long)((int)uVar13 >> 6) * 8) =
           *(ulong *)(puVar2 + (long)((int)uVar13 >> 6) * 8) | 1L << ((ulong)uVar5 & 0x3f);
      *(undefined2 *)(param_2 + 0x226) = 1;
      uVar13 = *(uint *)(param_2 + 0x68);
    }
    *(undefined2 *)(param_2 + 0x224) = 1;
    if (99 < (int)uVar13) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800806ad70);
      (*pcVar8)();
    }
    iVar7 = *(int *)(&DAT_ffffff8008983eac + lVar12);
    *(int *)(&DAT_ffffff8008983ea8 + lVar12) = *(int *)(&DAT_ffffff8008983ea8 + lVar12) + 1;
    if (*(int *)(param_2 + 0x2d8) == 2) {
      iVar7 = iVar7 + 1;
    }
    *(int *)(&DAT_ffffff8008983eac + lVar12) = iVar7;
    if (((int)uVar13 < *(int *)(&DAT_ffffff8008983eb0 + lVar12)) &&
       (*(uint *)(&DAT_ffffff8008983eb0 + lVar12) = uVar13,
       *(int *)(&DAT_ffffff800898401c + lVar12) != 0)) {
      FUN_ffffff800806eef8
                (*(long *)(&DAT_ffffff8008983fb0 + lVar12) + 0xa8,
                 *(undefined4 *)(&DAT_ffffff8008984018 + lVar12));
    }
    *(long *)(&DAT_ffffff8008983ec0 + lVar12) = *(long *)(&DAT_ffffff8008983ec0 + lVar12) + 1;
    if (1 < *(int *)(param_2 + 0x2dc)) {
      *(long *)(&DAT_ffffff8008983eb8 + lVar12) = *(long *)(&DAT_ffffff8008983eb8 + lVar12) + 1;
    }
    FUN_ffffff8008069780(puVar2);
    if ((-1 < DAT_ffffff80089cf404) && (_DAT_ffffff8008aa3410 != -1)) {
      FUN_ffffff8008683b40(0xffffff8008aa3400);
      if (_DAT_ffffff8008aa3458 == 0) {
        _DAT_ffffff8008aa3458 = 1;
        uVar11 = (**(code **)(_DAT_ffffff8008aa3448 + 0x20))();
        FUN_ffffff8008093680(0xffffff8008aa3418,uVar11,0);
        FUN_ffffff80080940d0
                  (0xffffff8008aa3418,_DAT_ffffff8008aa3438,
                   _DAT_ffffff8008aa3430 - _DAT_ffffff8008aa3438,2);
      }
      FUN_ffffff8008683fb8(0xffffff8008aa3400);
    }
  }
  FUN_ffffff8008069ad0(&DAT_ffffff8008983858 + lVar15);
  if ((param_2 != *(long *)(param_1 + 0x868)) && (1 < *(int *)(param_2 + 0x2dc))) {
    FUN_ffffff8008275958(param_2 + 0x318,param_1 + 2000);
    *(long *)(param_2 + 800) = param_2 + 800;
    *(undefined4 *)(param_2 + 0x318) = *(undefined4 *)(param_2 + 0x68);
    *(long *)(param_2 + 0x328) = param_2 + 800;
    *(long *)(param_2 + 0x330) = param_2 + 0x330;
    *(long *)(param_2 + 0x338) = param_2 + 0x330;
    FUN_ffffff8008275868(param_2 + 0x318,param_1 + 2000);
    if (*(int *)(param_2 + 0x68) < *(int *)(param_1 + 0x7b4)) {
      *(int *)(param_1 + 0x7b4) = *(int *)(param_2 + 0x68);
    }
  }
  return;
}

