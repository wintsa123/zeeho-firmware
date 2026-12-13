// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x14c 处的操作。
// rea decompile_all
// name: FUN_ffffff800845c0c8
// address: 0xffffff800845c0c8
// body: available
// range: 0xffffff800845c0c8-0xffffff800845c18b inclusive
// range: 0xffffff800845c190-0xffffff800845c20b inclusive
// range: 0xffffff800845c210-0xffffff800845c22b inclusive
// range: 0xffffff800845c230-0xffffff800845c24b inclusive
// range: 0xffffff800845c250-0xffffff800845c26b inclusive
// range: 0xffffff800845c270-0xffffff800845c277 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff800845c0c8(long param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  code *pcVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  lVar3 = _DAT_ffffff8008ad2908;
  uVar1 = *(uint *)(param_1 + 0x34);
  uVar7 = *(uint *)(param_1 + 0x38);
  if (param_2 < uVar1) {
    param_2 = uVar1;
  }
  if (uVar7 < param_2) {
    param_2 = uVar7;
  }
  *(uint *)(param_1 + 0x14c) = param_2;
  if (*(long *)(lVar3 + 0x40) == 0) {
    pcVar6 = *(code **)(lVar3 + 0x50);
    if (pcVar6 != (code *)0x0) {
      uVar4 = (*pcVar6)(param_1);
      return uVar4;
    }
  }
  else {
    if (*(int *)(param_1 + 0xa0) == 0) {
      iVar2 = FUN_ffffff800845fc80(param_1,param_2,0);
      lVar3 = *(long *)(param_1 + 0x98);
    }
    else {
      if (uVar1 < param_2) {
        uVar1 = param_2;
      }
      lVar3 = *(long *)(param_1 + 0x98);
      if (uVar7 < uVar1) {
        uVar1 = uVar7;
      }
      if (*(int *)(param_1 + 0xa0) == 1) {
        uVar7 = *(uint *)(lVar3 + 8);
        lVar5 = lVar3 + -0xc;
        if (uVar7 != 0xfffffffe) {
          lVar9 = lVar3;
          do {
            if ((uVar7 != 0xffffffff) && (lVar5 = lVar9, uVar1 <= uVar7)) {
              lVar5 = lVar9 - lVar3;
              goto LAB_ffffff800845c19c;
            }
            uVar7 = *(uint *)(lVar9 + 0x14);
            lVar9 = lVar9 + 0xc;
          } while (uVar7 != 0xfffffffe);
        }
LAB_ffffff800845c198:
        lVar5 = lVar5 - lVar3;
LAB_ffffff800845c19c:
        iVar2 = (int)(lVar5 >> 2) * -0x55555555;
      }
      else {
        uVar7 = *(uint *)(lVar3 + 8);
        lVar9 = lVar3 + -0xc;
        lVar5 = lVar9;
        if (uVar7 != 0xfffffffe) {
          lVar8 = lVar3;
          do {
            if (uVar7 != 0xffffffff) {
              if (uVar1 != uVar7) {
                if (uVar1 < uVar7) {
                  lVar5 = lVar8;
                  goto LAB_ffffff800845c160;
                }
                if (lVar9 != lVar5) goto LAB_ffffff800845c198;
              }
              iVar2 = (int)(lVar8 - lVar3 >> 2) * -0x55555555;
              goto LAB_ffffff800845c1b0;
            }
LAB_ffffff800845c160:
            uVar7 = *(uint *)(lVar8 + 0x14);
            lVar8 = lVar8 + 0xc;
          } while (uVar7 != 0xfffffffe);
        }
        iVar2 = (int)(lVar5 - lVar3 >> 2) * -0x55555555;
      }
    }
LAB_ffffff800845c1b0:
    *(int *)(param_1 + 0x150) = iVar2;
    param_2 = *(uint *)(lVar3 + (long)iVar2 * 0xc + 8);
  }
  return (ulong)param_2;
}

