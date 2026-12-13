// 功能：功能未能确认；根据 iVar1 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80086504b8
// address: 0xffffff80086504b8
// body: available
// range: 0xffffff80086504b8-0xffffff800865051b inclusive
// range: 0xffffff8008650520-0xffffff800865054b inclusive
// range: 0xffffff8008650550-0xffffff800865058b inclusive
// range: 0xffffff8008650590-0xffffff8008650657 inclusive
// range: 0xffffff8008650798-0xffffff800865079f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80086504b8(long *param_1,long param_2,long param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  if ((param_2 == 0) || (lVar5 = *(long *)(param_2 + 0x300), lVar5 == 0)) {
    uVar4 = FUN_ffffff800864f670(param_1,param_3 + 0x20,&local_18);
    if ((int)uVar4 == 0) {
switchD_ffffff8008650564_caseD_6:
      uVar4 = FUN_ffffff8008660f20(param_1,&local_18);
      return uVar4;
    }
  }
  else {
    iVar1 = *(int *)(lVar5 + 8);
    if ((iVar1 == 3 || iVar1 == 9) || (iVar1 == 6 || iVar1 == 7)) {
      uVar4 = FUN_ffffff800864f670(param_1,param_3 + 0x20,&local_18);
      if ((int)uVar4 == 0) {
        switch(iVar1) {
        case 3:
        case 9:
          cVar2 = FUN_ffffff8008660c20(param_1 + 0x54,&local_18,iVar1);
          if (cVar2 != '\0') {
            if (*(int *)(lVar5 + 0x110) != 0) {
              if (((*(code **)(*param_1 + 0x2a8) == (code *)0x0) ||
                  ((*(uint *)((long)param_1 + 0x2dc) >> 0x12 & 1) == 0)) ||
                 (local_18 != *(long *)(lVar5 + 0xd8))) {
                return 0xfffffff0;
              }
              uVar3 = (**(code **)(*param_1 + 0x2a8))(param_1 + 0x54,param_2,&local_18);
              if (uVar3 != 0) {
                return (ulong)uVar3;
              }
            }
            *(undefined8 *)(lVar5 + 0xe8) = local_8;
            *(long *)(lVar5 + 0xd8) = local_18;
            *(undefined8 *)(lVar5 + 0xe0) = uStack_10;
            return 0;
          }
        default:
          uVar4 = 0xffffffea;
          break;
        case 6:
          goto switchD_ffffff8008650564_caseD_6;
        case 7:
          uVar4 = FUN_ffffff8008661770(param_1,lVar5,&local_18);
          return uVar4;
        }
      }
    }
    else {
      uVar4 = 0xffffffa1;
    }
  }
  return uVar4;
}

