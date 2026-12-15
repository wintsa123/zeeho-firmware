// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_007826b8
// address: 0x7826b8
// body: available
// range: 0x7826b8-0x7828bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_007826b8(long *param_1,long *param_2,uint param_3,uint *param_4,undefined8 param_5,
            undefined8 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long *local_80;
  undefined1 *local_78;
  uint local_70;
  uint local_6c;
  undefined1 auStack_68 [32];
  long local_48;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  undefined4 local_20;
  long local_18;
  long lStack_10;
  
  lVar5 = *(long *)(param_4 + 2);
  iVar4 = 1;
  if (*(char *)(lVar5 + 8) == '\x10') {
    uVar1 = *param_4;
    iVar4 = *(int *)(lVar5 + 0x20);
    uVar3 = iVar4 * param_3;
  }
  else {
    uVar1 = *param_4;
    uVar3 = param_3;
  }
  if (param_3 == uVar1) {
    lVar5 = *(long *)(param_4 + 6);
    iVar4 = 1;
    if (*(char *)(lVar5 + 8) == '\x10') {
      iVar4 = *(int *)(lVar5 + 0x20);
    }
  }
  uVar1 = iVar4 + uVar3;
  local_70 = 0;
  local_6c = 4;
  local_78 = auStack_68;
  if (uVar3 < uVar1) {
    do {
      local_48 = *param_1;
      if (local_48 != 0) {
        FUN_00ef4498(&local_48,local_48,2);
      }
      local_20 = (undefined4)param_1[5];
      local_18 = param_1[6];
      lStack_10 = param_1[7];
      local_40 = param_1[1];
      local_38 = param_1[2];
      local_30 = param_1[3];
      local_28 = param_1[4];
      if (*(char *)(*param_2 + 8) == '\x10') {
        local_80 = (long *)FUN_007812d0(&local_48,param_2,uVar3,param_5);
        if (local_6c <= local_70) {
LAB_00782810:
          FUN_00ffe354(&local_78,auStack_68,0,8);
        }
      }
      else {
        local_80 = param_2;
        if (local_6c <= local_70) goto LAB_00782810;
      }
      uVar3 = uVar3 + 1;
      *(long **)(local_78 + (ulong)local_70 * 8) = local_80;
      local_70 = local_70 + 1;
      if (local_48 != 0) {
        FUN_00ef1b74(&local_48,local_48);
      }
    } while (uVar3 < uVar1);
  }
  uVar2 = FUN_00781c64(param_1,lVar5,local_78,local_70,param_5,param_6);
  if (local_78 != auStack_68) {
    free(local_78);
  }
  return uVar2;
}

