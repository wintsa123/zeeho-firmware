// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080d1ec0
// address: 0xffffff80080d1ec0
// body: available
// range: 0xffffff80080d1ec0-0xffffff80080d1f23 inclusive
// range: 0xffffff80080d1f28-0xffffff80080d207b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80080d1ec0(long param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 uVar3;
  byte bVar4;
  bool bVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  
  if (DAT_ffffff80089be1b8 != 0) {
    return;
  }
  if (DAT_ffffff80089d8c28 == 0) {
    uVar8 = (uint)(DAT_ffffff80089d8c54 == 0);
  }
  else {
    uVar8 = FUN_ffffff80080cd538();
  }
  if (((uVar8 != 0) && (lVar7 = tpidr_el1, (&DAT_ffffff800897f718)[lVar7] != '\0')) &&
     (*(int *)(param_1 + 0x408) != 0 && *(int *)(param_1 + 0x408) < 0x8001)) {
    puVar1 = (undefined8 *)sp_el0;
    *(int *)(puVar1 + 2) = *(int *)(puVar1 + 2) + 1;
    lVar7 = _DAT_ffffff8008aae500;
    Hint_Prefetch(0xffffff8008aae508,2,0,1);
    do {
      uVar8 = _DAT_ffffff8008aae508 ^
              (_DAT_ffffff8008aae508 >> 0x10 | _DAT_ffffff8008aae508 << 0x10);
      if (uVar8 != 0) break;
      bVar4 = 1;
      bVar5 = (bool)ExclusiveMonitorPass(0xffffff8008aae508,0x10);
      if (bVar5) {
        bVar4 = ExclusiveMonitorsStatus();
        _DAT_ffffff8008aae508 = _DAT_ffffff8008aae508 + 0x10000;
      }
      uVar8 = (uint)bVar4;
    } while (bVar4 != 0);
    if (uVar8 == 0) {
      iVar9 = *(int *)(param_1 + 0x408);
      uVar8 = *(uint *)(_DAT_ffffff8008aae500 + (long)iVar9 * 4);
      if (uVar8 == 0xffffffff) {
        uVar2 = *(uint *)(_DAT_ffffff8008aae500 + 0x20018);
        uVar8 = *(int *)(_DAT_ffffff8008aae500 + 0x2001c) + 1;
        uVar6 = 0;
        if (uVar2 != 0) {
          uVar6 = uVar8 / uVar2;
        }
        uVar8 = uVar8 - uVar6 * uVar2;
        lVar11 = *(long *)(_DAT_ffffff8008aae500 + 0x20008);
        lVar10 = (ulong)uVar8 * 4;
        uVar2 = *(uint *)(lVar11 + (ulong)uVar8 * 4);
        if (uVar2 != 0xffffffff) {
          *(undefined4 *)(_DAT_ffffff8008aae500 + (ulong)uVar2 * 4) = 0xffffffff;
          iVar9 = *(int *)(param_1 + 0x408);
        }
        *(int *)(lVar11 + lVar10) = iVar9;
        *(uint *)(lVar7 + (long)*(int *)(param_1 + 0x408) * 4) = uVar8;
        *(uint *)(lVar7 + 0x2001c) = uVar8;
      }
      else {
        lVar10 = (ulong)uVar8 << 2;
      }
      puVar1 = (undefined8 *)(*(long *)(lVar7 + 0x20020) + (long)(int)(uVar8 << 4));
      uVar3 = *(undefined8 *)(param_1 + 0x5d0);
      *puVar1 = *(undefined8 *)(param_1 + 0x5c8);
      puVar1[1] = uVar3;
      *(undefined4 *)(*(long *)(lVar7 + 0x20010) + lVar10) = *(undefined4 *)(param_1 + 0x40c);
      _DAT_ffffff8008aae508 = CONCAT22(DAT_ffffff8008aae508_2,_DAT_ffffff8008aae508 + 1);
      puVar1 = (undefined8 *)sp_el0;
      iVar9 = *(int *)(puVar1 + 2);
      *(int *)(puVar1 + 2) = iVar9 + -1;
      if ((iVar9 + -1 == 0) && (((uint)*puVar1 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      lVar7 = tpidr_el1;
      (&DAT_ffffff800897f718)[lVar7] = 0;
    }
    else {
      iVar9 = *(int *)(puVar1 + 2);
      *(int *)(puVar1 + 2) = iVar9 + -1;
      if ((iVar9 + -1 == 0) && (((uint)*puVar1 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
  }
  return;
}

