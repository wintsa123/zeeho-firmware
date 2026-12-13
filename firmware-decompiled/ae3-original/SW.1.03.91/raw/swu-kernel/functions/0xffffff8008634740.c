// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008634740
// address: 0xffffff8008634740
// body: available
// range: 0xffffff8008634740-0xffffff80086348db inclusive
// range: 0xffffff8008634980-0xffffff80086349db inclusive
// range: 0xffffff8008634b00-0xffffff8008634b33 inclusive
// range: 0xffffff8008634c58-0xffffff8008634c6f inclusive
// range: 0xffffff8008634c80-0xffffff8008634ca7 inclusive
// range: 0xffffff8008634cb8-0xffffff8008634cbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008634740(long *param_1,long param_2,uint param_3,undefined8 param_4,int *param_5)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  
  FUN_ffffff8008014090();
  uVar1 = *(uint *)(*(long *)(param_2 + 0x300) + 8);
  iVar3 = FUN_ffffff80084f3220();
  if (iVar3 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_wireless_util_c_ffffff80087edb68,0x3eb);
    FUN_ffffff8008271810();
  }
  if ((((uVar1 == 4) || ((param_3 - 10 & 0xfffffffd) == 0)) || (*(long *)(*param_1 + 0x28) == 0)) ||
     (((int)(uint)*(ushort *)(param_1 + 0x5a) >> (param_3 & 0x1f) & 1U) == 0)) {
    return 0xffffffa1;
  }
  if (((*(uint *)(param_2 + 0x234) >> 9 & 1) != 0) && (param_3 - 1 < 2 || param_3 == 8)) {
    return 0xfffffff0;
  }
  if (uVar1 != param_3) {
    *(undefined1 *)(*(long *)(param_2 + 0x300) + 0x70) = 0;
    *(undefined1 *)(*(long *)(param_2 + 0x300) + 0x9c) = 0;
    FUN_ffffff8008681820(*(long *)(param_2 + 0x300) + 0x48);
    if (*(code **)(*param_1 + 0x2a0) == (code *)0x0) {
      FUN_ffffff8008681908(*(long *)(param_2 + 0x300) + 0x48);
    }
    else {
      (**(code **)(*param_1 + 0x2a0))(param_1 + 0x54,param_2,0);
      FUN_ffffff8008681908(*(long *)(param_2 + 0x300) + 0x48);
    }
    if (uVar1 - 1 < 8) {
                    /* WARNING: Could not recover jumptable at 0xffffff8008634b30. Too many branches
                        */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (*(code *)((long)*(short *)(&DAT_ffffff8008710820 + (ulong)(uVar1 - 1) * 2) * 4 +
                        -0x7ff79cb4cc))();
      return uVar5;
    }
    FUN_ffffff80086346c8(param_1);
  }
  uVar4 = (**(code **)(*param_1 + 0x28))(param_1 + 0x54,param_2,param_3,param_4,param_5);
  if (uVar4 != 0) {
    return (ulong)uVar4;
  }
  if (param_3 != *(uint *)(*(long *)(param_2 + 0x300) + 8)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008634890);
    (*pcVar2)();
  }
  if ((param_5 != (int *)0x0) && (*param_5 != -1)) {
    *(bool *)(*(long *)(param_2 + 0x300) + 0x70) = *param_5 != 0;
  }
  uVar4 = *(uint *)(param_2 + 0x234) & 0xffffffbf;
  *(uint *)(param_2 + 0x234) = uVar4;
  switch(param_3) {
  case 2:
    if (*(char *)(*(long *)(param_2 + 0x300) + 0x70) != '\0') goto switchD_ffffff80086348d8_caseD_3;
  case 1:
  case 8:
  case 0xb:
    *(uint *)(param_2 + 0x234) = uVar4 | 0x40;
  default:
switchD_ffffff80086348d8_caseD_3:
    uVar5 = 0;
    if ((uVar1 != param_3) &&
       (uVar5 = (ulong)((uint)*(ulong *)(param_2 + 0x48) & 1), (*(ulong *)(param_2 + 0x48) & 1) != 0
       )) {
      FUN_ffffff8008630758(param_1,param_3,1);
      FUN_ffffff8008630758(param_1,uVar1,0xffffffff);
      uVar5 = 0;
    }
    return uVar5;
  case 10:
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008634984);
    (*pcVar2)();
  }
}

