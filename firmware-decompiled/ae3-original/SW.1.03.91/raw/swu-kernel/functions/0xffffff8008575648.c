// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008575648
// address: 0xffffff8008575648
// body: available
// range: 0xffffff8008575648-0xffffff80085757c3 inclusive
// range: 0xffffff80085757c8-0xffffff80085758a3 inclusive
// range: 0xffffff80085758a8-0xffffff80085758ab inclusive
// range: 0xffffff80085758b0-0xffffff80085758ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_ffffff8008575648
          (long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
          undefined1 param_6,uint param_7,undefined1 param_8,undefined1 param_9,long param_10,
          undefined4 param_11)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  uint local_4;
  
  FUN_ffffff8008014090();
  if (((*(int *)(param_1 + 0x7c) != 0) ||
      (*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8) < 0x1c)) ||
     (piVar3 = (int *)FUN_ffffff800850eb20(param_1,param_2,param_3,param_4,0xc,param_11),
     piVar3 == (int *)0x0)) {
    return 0xffffffa6;
  }
  *(undefined1 *)(piVar3 + 4) = 2;
  *(undefined1 *)((long)piVar3 + 0x11) = param_8;
  *(undefined1 *)((long)piVar3 + 0x12) = 0;
  *(undefined1 *)((long)piVar3 + 0x13) = param_9;
  if (param_5 < 0x100) {
    *(char *)(piVar3 + 5) = (char)param_5;
  }
  else {
    *(undefined1 *)(piVar3 + 5) = 0xfc;
  }
  local_4 = param_5;
  iVar2 = FUN_ffffff8008298b38(param_1,0xf,4,&local_4);
  if (iVar2 == 0) {
    *(undefined1 *)((long)piVar3 + 0x17) = param_6;
    piVar3[6] = *(int *)(param_10 + 0x30);
    *(undefined1 *)((long)piVar3 + 0x16) = *(undefined1 *)(param_10 + 0x36);
    *(undefined1 *)((long)piVar3 + 0x15) = *(undefined1 *)(param_10 + 0x35);
    if (((((*(char *)((long)piVar3 + 0x11) == '\0') ||
          (local_4 = param_7, iVar2 = FUN_ffffff8008298b38(param_1,1,4,&local_4), iVar2 == 0)) &&
         ((*(uint *)(param_10 + 0x40) == 0 ||
          (local_4 = *(uint *)(param_10 + 0x40), iVar2 = FUN_ffffff8008298b38(param_1,6,4,&local_4),
          iVar2 == 0)))) &&
        (iVar2 = FUN_ffffff80084f39f0(param_1,*(undefined8 *)(param_10 + 0x48)), -1 < iVar2)) &&
       ((local_4 = *(uint *)(param_10 + 0x38), local_4 == 0 ||
        (iVar2 = FUN_ffffff8008298b38(param_1,7,4,&local_4), iVar2 == 0)))) {
      if (*(int *)(param_10 + 0x50) == 1) {
        local_4 = *(uint *)(param_10 + 0x94);
        if (((local_4 != 0) && (iVar2 = FUN_ffffff8008298b38(param_1,5,4,&local_4), iVar2 != 0)) ||
           ((local_4 = *(uint *)(param_10 + 0x90), local_4 != 0 &&
            (iVar2 = FUN_ffffff8008298b38(param_1,4,4,&local_4), iVar2 != 0))))
        goto LAB_ffffff8008575764;
        if ((((*(uint *)(param_10 + 0x88) >> 4 & 1) != 0) &&
            (lVar4 = *(long *)(*(long *)(param_10 + 0x68) + 0x2e0), lVar4 != 0)) &&
           (*(int *)(lVar4 + 0x138) != 0)) {
          piVar3[6] = piVar3[6] | 1;
        }
      }
      *piVar3 = ((int)*(undefined8 *)(param_1 + 0xc0) + *(int *)(param_1 + 0xb8)) - (int)piVar3;
      return 0;
    }
  }
LAB_ffffff8008575764:
  if (piVar3 < *(int **)(param_1 + 200)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80085758ac);
    (*pcVar1)();
  }
  FUN_ffffff80084cc680(param_1,(int)piVar3 - (int)*(int **)(param_1 + 200));
  return 0xffffffa6;
}

