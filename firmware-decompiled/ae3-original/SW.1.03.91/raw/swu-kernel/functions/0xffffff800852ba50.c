// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff800852ba50
// address: 0xffffff800852ba50
// body: available
// range: 0xffffff800852ba50-0xffffff800852bb8b inclusive
// range: 0xffffff800852bb90-0xffffff800852bbbb inclusive
// range: 0xffffff800852bbc0-0xffffff800852bbcb inclusive
// range: 0xffffff800852bbd0-0xffffff800852bbeb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800852ba50(long param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  lVar8 = FUN_ffffff80084ec250(&DAT_ffffff8008a6ff00,0,1,0,0);
  if (lVar8 == 0) {
    FUN_ffffff80084ec600(param_2);
    return -0xc;
  }
  *(undefined4 *)(lVar8 + 0x84) = 1;
  *(code **)(lVar8 + 0x50) = FUN_ffffff8008527328;
  *(code **)(lVar8 + 0x58) = FUN_ffffff80084ebfc8;
  lVar9 = *(long *)(param_2 + 0x18);
  *(long *)(lVar8 + 0x18) = lVar9;
  if (lVar9 != 0) {
    puVar6 = (undefined8 *)sp_el0;
    *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
    lVar7 = tpidr_el1;
    piVar1 = (int *)(*(long *)(lVar9 + 0x460) + lVar7);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    iVar2 = *(int *)(puVar6 + 2);
    *(int *)(puVar6 + 2) = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  *(undefined1 *)(lVar8 + 0xaa) = *(undefined1 *)(param_2 + 0xaa);
  *(undefined4 *)(lVar8 + 0xac) = *(undefined4 *)(param_2 + 0xac);
  *(uint *)(lVar8 + 0xb4) = *(uint *)(lVar8 + 0xb4) & 1 | *(uint *)(param_2 + 0xb4) & 0xfffffffe;
  *(byte *)(lVar8 + 0xb4) = *(byte *)(lVar8 + 0xb4) & 0xfe | *(byte *)(param_2 + 0xb4) & 1;
  *(undefined4 *)(lVar8 + 0xa0) = *(undefined4 *)(param_1 + 0x668);
  *(undefined4 *)(lVar8 + 0xa4) = *(undefined4 *)(param_2 + 0xa4);
  *(undefined2 *)(lVar8 + 0xa8) = *(undefined2 *)(param_2 + 0xa8);
  *(undefined4 *)(lVar8 + 0xb0) = *(undefined4 *)(param_2 + 0xb0);
  uVar3 = *(undefined1 *)(param_2 + 0xab);
  *(long *)(lVar8 + 0xc0) = lVar8 + 0xc0;
  *(undefined1 *)(lVar8 + 0xab) = uVar3;
  *(long *)(lVar8 + 200) = lVar8 + 0xc0;
  if (*(short *)(lVar8 + 0x66) < 1) {
    if (*(int *)(lVar8 + 0x80) == 0) {
      lVar9 = FUN_ffffff80084ec8e8(lVar8);
      if (lVar9 != 0) {
        FUN_ffffff80084ec300();
      }
    }
    else {
      FUN_ffffff80084ec300(lVar8);
    }
  }
  FUN_ffffff80084ec600(param_2);
  return lVar8;
}

