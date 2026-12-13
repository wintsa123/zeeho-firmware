// 功能：功能未能确认；可见对 __fxstat、std::system_category 的调用。
// rea decompile_all
// name: FUN_00ff794c
// address: 0xff794c
// body: available
// range: 0xff794c-0xff7af7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00ff794c(int param_1,__time_t *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  __dev_t local_80;
  __ino_t local_78;
  uint local_70;
  undefined4 local_6c;
  __mode_t local_68;
  __uid_t local_64;
  __off_t local_50;
  __time_t local_38;
  __time_t local_28;
  
  iVar2 = __fxstat(0,param_1,(stat *)&local_80);
  if (iVar2 == 0) {
    uVar1 = local_70 & 0xf000;
    if (uVar1 == 0x4000) {
      uVar4 = 3;
    }
    else if (uVar1 == 0x8000) {
      uVar4 = 2;
    }
    else if (uVar1 == 0x6000) {
      uVar4 = 5;
    }
    else if (uVar1 == 0x2000) {
      uVar4 = 6;
    }
    else if (uVar1 == 0x1000) {
      uVar4 = 7;
    }
    else if (uVar1 == 0xc000) {
      uVar4 = 8;
    }
    else {
      uVar4 = 4;
      if (uVar1 != 0xa000) {
        uVar4 = 9;
      }
    }
    *param_2 = local_38;
    param_2[1] = local_28;
    *(__mode_t *)(param_2 + 3) = local_68;
    *(__uid_t *)((long)param_2 + 0x1c) = local_64;
    param_2[4] = local_50;
    *(undefined4 *)(param_2 + 5) = uVar4;
    param_2[6] = local_80;
    *(undefined4 *)(param_2 + 7) = local_6c;
    param_2[8] = local_78;
    *(undefined4 *)(param_2 + 2) = 0;
    *(undefined4 *)((long)param_2 + 0x14) = 0;
    *(uint *)((long)param_2 + 0x2c) = local_70 & 0xfff;
    std::system_category();
    return 0;
  }
  piVar3 = __errno_location();
  iVar2 = *piVar3;
  std::generic_category();
  if (iVar2 == 2) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[4] = 0;
    *(undefined4 *)(param_2 + 5) = 1;
    param_2[3] = 0;
    param_2[2] = 0;
    *(undefined4 *)((long)param_2 + 0x2c) = 0xffff;
    param_2[6] = 0;
    *(undefined4 *)(param_2 + 7) = 0;
    param_2[8] = 0;
    return 2;
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[4] = 0;
  *(undefined4 *)((long)param_2 + 0x2c) = 0xffff;
  param_2[3] = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  param_2[8] = 0;
  return iVar2;
}

