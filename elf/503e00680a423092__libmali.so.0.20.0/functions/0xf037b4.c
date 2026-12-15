// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00f037b4
// address: 0xf037b4
// body: available
// range: 0xf037b4-0xf03a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f037b4(undefined4 *param_1,undefined8 param_2,char *param_3,ulong param_4)

{
  long lVar1;
  char *__s1;
  ulong uVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  char *local_20;
  ulong local_18;
  long local_10;
  undefined1 local_8;
  
  local_20 = param_3;
  local_18 = param_4;
  cVar3 = FUN_01005cfc(&local_20,"x",1);
  uVar2 = local_18;
  __s1 = local_20;
  if (cVar3 == '\0') {
    uVar5 = 0;
    if (local_18 != 0) {
      cVar3 = *local_20;
      if ((cVar3 == 'N') || (cVar3 == 'n')) {
        local_20 = local_20 + 1;
        local_18 = local_18 - 1;
        uVar5 = 1;
      }
      else if ((cVar3 == 'D') || (cVar3 == 'd')) {
        local_20 = local_20 + 1;
        local_18 = local_18 - 1;
      }
    }
    cVar3 = FUN_01006720(&local_20,10,&local_10);
    if (cVar3 != '\0') {
      local_10 = 0;
    }
    FUN_00ff5524(param_2,*param_1,local_10,uVar5);
    return;
  }
  if (local_18 < 2) {
    if (local_18 != 0) goto LAB_00f03964;
  }
  else {
    iVar4 = memcmp(local_20,&DAT_012f9d90,2);
    if (iVar4 == 0) {
      local_18 = uVar2 - 2;
      local_20 = __s1 + 2;
      uVar5 = 1;
      goto LAB_00f03828;
    }
    iVar4 = memcmp(__s1,&DAT_012f9d98,2);
    if (iVar4 == 0) {
      local_18 = uVar2 - 2;
      local_20 = __s1 + 2;
      uVar5 = 0;
      goto LAB_00f03828;
    }
    iVar4 = memcmp(__s1,&DAT_012f9da0,2);
    if (iVar4 == 0) {
      local_18 = uVar2 - 2;
      local_20 = __s1 + 2;
      uVar5 = 3;
      goto LAB_00f03828;
    }
LAB_00f03964:
    if (*__s1 == 'x') {
      local_18 = uVar2 - 1;
      local_20 = __s1 + 1;
      uVar5 = 3;
      goto LAB_00f03828;
    }
    if ((1 < uVar2) && (iVar4 = memcmp(__s1,&DAT_012f9da8,2), iVar4 == 0)) {
      local_18 = uVar2 - 2;
      local_20 = __s1 + 2;
      uVar5 = 2;
      goto LAB_00f03828;
    }
    if (*__s1 == 'X') {
      local_18 = uVar2 - 1;
      local_20 = __s1 + 1;
      uVar5 = 2;
      goto LAB_00f03828;
    }
  }
  uVar5 = 2;
LAB_00f03828:
  cVar3 = FUN_01006720(&local_20,10,&local_10);
  lVar1 = local_10;
  if (cVar3 != '\0') {
    lVar1 = 0;
  }
  cVar3 = FUN_00ff6070(uVar5);
  local_10 = lVar1 + 2;
  if (cVar3 == '\0') {
    local_10 = lVar1;
  }
  local_8 = 1;
  FUN_00ff5b94(param_2,*param_1,uVar5,&local_10);
  return;
}

