// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// rea decompile_all
// name: FUN_00320840
// address: 0x320840
// body: available
// range: 0x320840-0x32096b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00320840(undefined8 param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined1 auStack_a0 [4];
  int local_9c;
  int local_8c;
  
  iVar3 = ioctl(*param_2,0x4600,auStack_a0);
  if (iVar3 == -1) {
    piVar4 = __errno_location();
    if ((*piVar4 != 0x16) && (*piVar4 != 0x19)) {
      uVar5 = FUN_0053f240(0xf);
      FUN_0053f680(2,"ERROR",uVar5,
                   "In file: ../egl/src/winsys/linux/mali_egl_winsys_fbdev.c  line: 195","do_ioctl",
                   "ioctl() encountered an unexpected error: 0x%X",*piVar4);
      thunk_FUN_005399a0();
    }
  }
  uVar1 = param_2[9];
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = (param_2[0x12] + 1U) / uVar1;
  }
  local_8c = ((param_2[0x12] + 1U) - uVar2 * uVar1) * local_9c;
  iVar3 = ioctl(*param_2,0x4606,auStack_a0);
  if (iVar3 == -1) {
    piVar4 = __errno_location();
    if ((*piVar4 != 0x16) && (*piVar4 != 0x19)) {
      uVar5 = FUN_0053f240(0xf);
      FUN_0053f680(2,"ERROR",uVar5,
                   "In file: ../egl/src/winsys/linux/mali_egl_winsys_fbdev.c  line: 195","do_ioctl",
                   "ioctl() encountered an unexpected error: 0x%X",*piVar4);
      thunk_FUN_005399a0();
      return;
    }
  }
  return;
}

