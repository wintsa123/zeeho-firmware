// 功能：功能未能确认；可见对 socket、fcntl 的调用。
// rea decompile_all
// name: FUN_003b5d60
// address: 0x3b5d60
// body: available
// range: 0x3b5d60-0x3b5f33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003b5d60(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  sockaddr local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  undefined2 local_4;
  
  DAT_013dcb64 = 0xffffffff;
  DAT_013dcb60 = socket(1,1,0);
  if (DAT_013dcb60 < 0) {
    return 3;
  }
  local_10 = 0;
  local_70.sa_data[6] = '\0';
  local_70.sa_data[7] = '\0';
  local_70.sa_data[8] = '\0';
  local_70.sa_data[9] = '\0';
  local_70.sa_data[10] = '\0';
  local_70.sa_data[0xb] = '\0';
  local_70.sa_data[0xc] = '\0';
  local_70.sa_data[0xd] = '\0';
  local_70.sa_family = 1;
  local_70.sa_data[0] = '\0';
  local_70.sa_data[1] = '\0';
  local_70.sa_data[2] = '\0';
  local_70.sa_data[3] = '\0';
  local_70.sa_data[4] = '\0';
  local_70.sa_data[5] = '\0';
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_8 = 0;
  local_4 = 0;
  FUN_0053e980(local_70.sa_data + 1,0x6b,"mali_thirdparty_server",0x17);
  iVar3 = DAT_013dcb60;
  uVar1 = fcntl(DAT_013dcb60,3,0);
  if (uVar1 != 0xffffffff) {
    fcntl(iVar3,4,(ulong)(uVar1 | 0x800));
  }
  iVar3 = DAT_013dcb60;
  iVar2 = bind(DAT_013dcb60,&local_70,0x6e);
  if ((iVar2 != 0) || (iVar2 = listen(iVar3,1), iVar2 != 0)) {
    close(iVar3);
    return 3;
  }
  iVar2 = socket(1,1,0);
  if (-1 < iVar2) {
    local_70.sa_data[6] = '\0';
    local_70.sa_data[7] = '\0';
    local_70.sa_data[8] = '\0';
    local_70.sa_data[9] = '\0';
    local_70.sa_data[10] = '\0';
    local_70.sa_data[0xb] = '\0';
    local_70.sa_data[0xc] = '\0';
    local_70.sa_data[0xd] = '\0';
    local_70.sa_family = 1;
    local_70.sa_data[0] = '\0';
    local_70.sa_data[1] = '\0';
    local_70.sa_data[2] = '\0';
    local_70.sa_data[3] = '\0';
    local_70.sa_data[4] = '\0';
    local_70.sa_data[5] = '\0';
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_0053e980(local_70.sa_data + 1,0x6b,"mali_thirdparty_client",0x17);
    uVar1 = fcntl(iVar2,3,0);
    if (uVar1 != 0xffffffff) {
      fcntl(iVar2,4,(ulong)(uVar1 | 0x800));
    }
    connect(iVar2,&local_70,0x6e);
    shutdown(iVar2,2);
    close(iVar2);
    iVar3 = DAT_013dcb60;
  }
  *param_1 = iVar3;
  return 0;
}

