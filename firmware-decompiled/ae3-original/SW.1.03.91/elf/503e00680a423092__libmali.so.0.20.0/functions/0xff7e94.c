// 功能：功能未能确认；可见对 getenv、strlen 的调用。
// rea decompile_all
// name: FUN_00ff7e94
// address: 0xff7e94
// body: available
// range: 0xff7e94-0xff7fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff7e94(char param_1,long *param_2)

{
  char *pcVar1;
  size_t __n;
  ulong uVar2;
  undefined **ppuVar3;
  undefined1 uStack0000000000000000;
  undefined *local_20 [4];
  
  *(undefined4 *)(param_2 + 1) = 0;
  if (param_1 == '\0') {
    uVar2 = 0;
    if (3 < *(uint *)((long)param_2 + 0xc)) goto LAB_00ff7efc;
  }
  else {
    ppuVar3 = local_20;
    local_20[0] = PTR_s_TMPDIR_013bca30;
    local_20[1] = PTR_DAT_013bca38;
    local_20[2] = PTR_LAB_013bca40;
    local_20[3] = PTR_s_TEMPDIR_013bca48;
    do {
      pcVar1 = *ppuVar3;
      ppuVar3 = ppuVar3 + 1;
      pcVar1 = getenv(pcVar1);
      if (pcVar1 != (char *)0x0) {
        __n = strlen(pcVar1);
        uVar2 = (ulong)*(uint *)(param_2 + 1);
        if (*(uint *)((long)param_2 + 0xc) - uVar2 < __n) {
          FUN_00ffe354(param_2,param_2 + 2,__n + uVar2,1);
          uVar2 = (ulong)*(uint *)(param_2 + 1);
        }
        if (__n != 0) {
          memcpy((void *)(*param_2 + uVar2),pcVar1,__n);
          uVar2 = (ulong)*(uint *)(param_2 + 1);
        }
        *(int *)(param_2 + 1) = (int)uVar2 + (int)__n;
        return;
      }
    } while ((undefined **)&uStack0000000000000000 != ppuVar3);
    uVar2 = (ulong)*(uint *)(param_2 + 1);
    if (3 < *(uint *)((long)param_2 + 0xc) - uVar2) goto LAB_00ff7efc;
  }
  FUN_00ffe354(param_2,param_2 + 2,uVar2 + 4,1);
  uVar2 = (ulong)*(uint *)(param_2 + 1);
LAB_00ff7efc:
  *(undefined4 *)(*param_2 + uVar2) = 0x706d742f;
  *(int *)(param_2 + 1) = (int)param_2[1] + 4;
  return;
}

