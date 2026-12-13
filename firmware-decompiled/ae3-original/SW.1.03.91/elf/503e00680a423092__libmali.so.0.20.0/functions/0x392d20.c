// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x98 处的操作。
// rea decompile_all
// name: FUN_00392d20
// address: 0x392d20
// body: available
// range: 0x392d20-0x392ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00392d20(long param_1,long *param_2)

{
  pthread_mutex_t *__mutex;
  char cVar1;
  int iVar2;
  undefined4 local_60;
  undefined4 local_5c;
  long local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x68);
  *param_2 = 0;
  pthread_mutex_lock(__mutex);
  if (*(long *)(param_1 + 0x140) == 0) {
    if (*(char *)(param_1 + 0x9c) != '\0') {
      pthread_mutex_unlock(__mutex);
      return 3;
    }
    local_24 = 0x10;
    local_20 = 0x10;
    local_58 = 0;
    local_28 = 0x40;
    local_1c = 1;
    local_18 = 0x2000000606;
    local_10 = 0x2000000020;
    local_8 = 0x20;
    local_60 = 0;
    local_5c = 0;
    FUN_00397f00(&local_28,param_1 + 0x58,0,&local_60,&local_5c,&local_58,0);
    local_38 = local_60;
    local_34 = local_5c;
    local_30 = 0;
    local_40 = local_58;
    if ((*(uint *)(param_1 + 0x18c) >> 8 & 1) != 0) {
      local_30 = 0x40;
      local_40 = local_58 + 0x40;
    }
    iVar2 = FUN_003a3620(*(undefined8 *)(param_1 + 0x30),&local_50,local_40,6);
    if (iVar2 != 0) {
      pthread_mutex_unlock(__mutex);
      return iVar2;
    }
    FUN_0053b320(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x88f38),local_40);
    cVar1 = FUN_003a39e0(&local_50,0);
    if (cVar1 != '\0') {
      *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + 1;
    }
    *(undefined8 *)(param_1 + 0x160) = local_30;
    *(undefined8 *)(param_1 + 0x140) = local_50;
    *(undefined8 *)(param_1 + 0x148) = uStack_48;
    *(long *)(param_1 + 0x150) = local_40;
    *(ulong *)(param_1 + 0x158) = CONCAT44(local_34,local_38);
    *(undefined4 *)(param_1 + 0x98) = 0;
    pthread_mutex_unlock(__mutex);
  }
  else {
    pthread_mutex_unlock(__mutex);
  }
  *param_2 = param_1 + 0x140;
  return 0;
}

