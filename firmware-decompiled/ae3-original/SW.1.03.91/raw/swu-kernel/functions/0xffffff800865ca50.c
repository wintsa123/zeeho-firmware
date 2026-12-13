// 功能：功能未能确认；可见将 0 写入 lVar2 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_ffffff800865ca50
// address: 0xffffff800865ca50
// body: available
// range: 0xffffff800865ca50-0xffffff800865cac3 inclusive
// range: 0xffffff800865cac8-0xffffff800865cba3 inclusive
// range: 0xffffff800865cba8-0xffffff800865cbbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800865ca50(long param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long *plVar10;
  undefined1 auStack_18 [24];
  
  puVar9 = (undefined8 *)(param_1 + 0x1d8);
  uVar8 = 0;
  bVar4 = false;
  FUN_ffffff8008014090();
  FUN_ffffff80084f33e8();
  do {
    plVar10 = (long *)*puVar9;
    if ((plVar10 != (long *)0x0) && (iVar6 = *(int *)((long)plVar10 + 0x14), 0 < iVar6)) {
      uVar7 = 0;
      do {
        while( true ) {
          lVar5 = DAT_ffffff80089b6a80;
          lVar2 = *plVar10 + (-(uVar7 >> 0x1f) & 0xffffffc000000000 | uVar7 << 6);
          if (*(int *)(lVar2 + 0x28) == 1) break;
LAB_ffffff800865cac8:
          uVar1 = (int)uVar7 + 1;
          uVar7 = (ulong)uVar1;
          if (iVar6 <= (int)uVar1) goto LAB_ffffff800865cb44;
        }
        lVar3 = *(long *)(lVar2 + 0x30) + 450000;
        if (DAT_ffffff80089b6a80 - lVar3 < 0) {
          if (bVar4) {
            if ((ulong)(lVar3 - DAT_ffffff80089b6a80) < uVar8) {
              uVar8 = lVar3 - DAT_ffffff80089b6a80;
            }
          }
          else {
            uVar8 = lVar3 - DAT_ffffff80089b6a80;
            bVar4 = true;
          }
          goto LAB_ffffff800865cac8;
        }
        uVar1 = (int)uVar7 + 1;
        uVar7 = (ulong)uVar1;
        *(undefined4 *)(lVar2 + 0x28) = 0;
        *(long *)(lVar2 + 0x30) = lVar5;
        FUN_ffffff800865fe38(auStack_18,lVar2,0);
        FUN_ffffff8008659d60(param_1 + -0x1c0,auStack_18,3,0,0x2080020);
        iVar6 = *(int *)((long)plVar10 + 0x14);
      } while ((int)uVar1 < iVar6);
    }
LAB_ffffff800865cb44:
    puVar9 = puVar9 + 1;
    if ((undefined8 *)(param_1 + 0x1f0) == puVar9) {
      FUN_ffffff80084f3410();
      if (bVar4) {
        FUN_ffffff800803c1d0(4,_DAT_ffffff8008adcca8,param_1,uVar8);
      }
      return;
    }
  } while( true );
}

