// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008161dc8
// address: 0xffffff8008161dc8
// body: available
// range: 0xffffff8008161dc8-0xffffff8008161f4b inclusive
// range: 0xffffff8008161f50-0xffffff8008161f5b inclusive
// range: 0xffffff8008161f60-0xffffff8008161f63 inclusive
// range: 0xffffff8008161f68-0xffffff8008161f83 inclusive
// range: 0xffffff8008161f88-0xffffff8008161faf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008161dc8(long param_1,undefined8 param_2,int param_3)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long *local_8;
  
  FUN_ffffff8008014090();
  plVar7 = *(long **)(param_1 + 0x80);
  local_8 = (long *)0x0;
  lVar5 = sp_el0;
  lVar9 = *(long *)(lVar5 + 0x358);
  lVar5 = FUN_ffffff8008006060(param_2);
  uVar6 = lVar5 + 0xfffU & 0xfffffffffffff000;
  if ((uVar6 < _DAT_ffffff8008abc818) ||
     (uVar6 - _DAT_ffffff8008abc818 <= (ulong)(plVar7[1] - *plVar7))) {
    return -0xc;
  }
  lVar8 = plVar7[1] - uVar6;
  lVar5 = *(long *)(param_1 + 0x98) - lVar8;
  *(long *)(param_1 + 0x98) = lVar5;
  *(long *)(lVar9 + 0x120) = lVar5;
  if (*(long *)(param_1 + 0xe0) != 0) {
    *(long *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) - lVar8;
  }
  *(long *)(param_1 + 0xe8) = *(long *)(param_1 + 0xe8) - lVar8;
  iVar3 = FUN_ffffff8008681e38(lVar9 + 0x68);
  if (iVar3 != 0) {
    return -4;
  }
  lVar5 = sp_el0;
  uVar6 = 0x100173;
  if ((*(uint *)(lVar5 + 0x3c0) & 0x400000) != 0) {
    uVar6 = 0x100177;
  }
  if (param_3 == 2) {
    uVar6 = 0x100177;
  }
  else if (param_3 == 1) {
    uVar6 = 0x100173;
  }
  iVar3 = FUN_ffffff800813af10
                    (plVar7,&local_8,*plVar7,plVar7[1],*(ulong *)(lVar9 + 0xe0) | 0x18000 | uVar6);
  if (iVar3 == 0) {
    if (plVar7 != local_8) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008161f64);
      (*pcVar2)();
    }
    if ((lVar8 == 0) || (iVar3 = FUN_ffffff8008161c28(plVar7,lVar8), iVar3 == 0)) {
      lVar5 = sp_el0;
      plVar7[10] = plVar7[10] & 0xfffffffffffe7fff;
      lVar8 = *plVar7;
      lVar1 = plVar7[1];
      uVar6 = *(ulong *)(*(long *)(lVar5 + 0x610) + 0x288);
      *(undefined8 *)(*(long *)(lVar5 + 0x358) + 0x118) = *(undefined8 *)(param_1 + 0x98);
      uVar6 = uVar6 & 0xfffffffffffff000;
      lVar5 = lVar8 + -0x20000;
      if (uVar6 < (ulong)((lVar1 + 0x20000) - lVar8)) {
        lVar5 = lVar1 - uVar6;
      }
      iVar4 = FUN_ffffff80081393d0(plVar7,lVar5);
      iVar3 = 0;
      if (iVar4 != 0) {
        iVar3 = -0xe;
      }
    }
  }
  FUN_ffffff8008071a58(lVar9 + 0x68);
  return iVar3;
}

