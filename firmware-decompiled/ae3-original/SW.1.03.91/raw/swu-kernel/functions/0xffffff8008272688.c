// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff8008272688
// address: 0xffffff8008272688
// body: available
// range: 0xffffff8008272688-0xffffff80082727f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008272688(long *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  uint uVar8;
  long *plVar9;
  long local_28;
  long local_20 [4];
  
  local_28 = param_1[1];
  param_1[1] = 0;
  plVar9 = &local_28;
  uVar8 = (int)param_1[2] * 8;
  uVar4 = uVar8;
  if (0x1f < (int)uVar8) {
    uVar4 = 0x1f;
  }
  iVar2 = (1 << (ulong)(uVar4 & 0x1f)) + -1;
  uVar4 = 0;
  if (-1 < iVar2) {
    do {
      lVar6 = *plVar9;
      if (8 < (int)uVar8 && lVar6 != 0) {
        do {
          uVar8 = uVar8 - 8;
          lVar6 = *(long *)(lVar6 + (ulong)(byte)((int)uVar4 >> (uVar8 & 0x1f)) * 8 + 8);
          plVar9 = plVar9 + 1;
          *plVar9 = lVar6;
        } while (8 < (int)uVar8 && lVar6 != 0);
      }
      uVar1 = (1 << (ulong)(uVar8 & 0x1f)) + uVar4;
      uVar4 = uVar4 ^ uVar1;
      iVar3 = 0x20 - (int)LZCOUNT(uVar4);
      while( true ) {
        iVar5 = iVar3;
        if (uVar4 == 0) {
          iVar5 = 0;
        }
        if (iVar5 <= (int)uVar8) break;
        while( true ) {
          lVar6 = *plVar9;
          uVar8 = uVar8 + 8;
          plVar9 = plVar9 + -1;
          if (lVar6 == 0) break;
          if (lVar6 == *param_1) {
            *param_1 = 0;
            FUN_ffffff800808c3d0(lVar6 + 0x810,FUN_ffffff8008272668);
          }
          else {
            FUN_ffffff800808c3d0(lVar6 + 0x810,FUN_ffffff8008272668);
          }
          iVar5 = iVar3;
          if (uVar4 == 0) {
            iVar5 = 0;
          }
          if (iVar5 <= (int)uVar8) goto LAB_ffffff8008272790;
        }
      }
LAB_ffffff8008272790:
      uVar4 = uVar1;
    } while (-1 < (int)uVar1 && (int)uVar1 <= iVar2);
  }
  iVar2 = *(int *)((long)param_1 + 0x1c);
  *(undefined4 *)(param_1 + 2) = 0;
  while (iVar2 != 0) {
    uVar7 = FUN_ffffff8008272098(param_1);
    FUN_ffffff80081518f0(_DAT_ffffff8008abd288,uVar7);
    iVar2 = *(int *)((long)param_1 + 0x1c);
  }
  return;
}

