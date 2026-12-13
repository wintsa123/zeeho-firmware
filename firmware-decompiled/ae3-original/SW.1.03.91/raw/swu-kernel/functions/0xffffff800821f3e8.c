// 功能：功能未能确认；根据 (ulong)(uVar1 >> 0x1d) 分派处理分支。
// rea decompile_all
// name: FUN_ffffff800821f3e8
// address: 0xffffff800821f3e8
// body: available
// range: 0xffffff800821f3e8-0xffffff800821f4d3 inclusive
// range: 0xffffff800821f4d8-0xffffff800821f53b inclusive
// range: 0xffffff800821f540-0xffffff800821f57b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800821f3e8(long param_1,undefined4 *param_2,undefined8 param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  char *pcVar5;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_1 + 0x968) != 0) {
    iVar4 = FUN_ffffff800827cb48(param_3,(long)param_4,s_bad_key_format__d_ffffff80087a0618);
    param_4 = param_4 - iVar4;
    goto joined_r0xffffff800821f4bc;
  }
  uVar1 = param_2[1];
  switch((ulong)(uVar1 >> 0x1d)) {
  case 0:
    uVar2 = *param_2;
    pcVar5 = s_inode_ffffff80087a05a8;
    goto LAB_ffffff800821f550;
  case 1:
    iVar4 = FUN_ffffff800827cb48
                      (param_3,(long)param_4,s___lu___s___u__ffffff80087a05d8,*param_2,
                       &DAT_ffffff800879c300,uVar1 & 0x1fffffff);
    param_4 = param_4 - iVar4;
    break;
  case 2:
  case 3:
    iVar4 = FUN_ffffff800827cb48
                      (param_3,(long)param_4,s___lu___s____08x__ffffff80087a05c0,*param_2,
                       (&PTR_s__ffffff8008820595_0x13_ffffff80086ba260)[uVar1 >> 0x1d],
                       uVar1 & 0x1fffffff);
    param_4 = param_4 - iVar4;
    break;
  case 4:
    pcVar5 = s_truncate_ffffff80087a05e8;
    uVar2 = *param_2;
LAB_ffffff800821f550:
    iVar4 = FUN_ffffff800827cb48(param_3,(long)param_4,s___lu___s__ffffff80087a05b0,uVar2,pcVar5);
    param_4 = param_4 - iVar4;
    break;
  default:
    iVar4 = FUN_ffffff800827cb48
                      (param_3,(long)param_4,s__bad_key_type____08x____08x__ffffff80087a05f8,
                       *param_2);
    param_4 = param_4 - iVar4;
  }
joined_r0xffffff800821f4bc:
  if (param_4 < 1) {
    lVar3 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_dbg_snprintf_key_ffffff80086ba288,0x88,
               *(undefined4 *)(lVar3 + 0x408));
    FUN_ffffff8008271810();
    return param_3;
  }
  return param_3;
}

