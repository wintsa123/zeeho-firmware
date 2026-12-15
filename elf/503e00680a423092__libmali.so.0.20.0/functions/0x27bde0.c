// 功能：功能未能确认；检查条件 param_8 < 1。
// rea decompile_all
// name: FUN_0027bde0
// address: 0x27bde0
// body: available
// range: 0x27bde0-0x27c063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_0027bde0(long param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8,long param_9)

{
  char cVar1;
  undefined1 uVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  int local_14;
  undefined8 local_10;
  undefined8 local_8;
  
  if (param_8 < 1) {
    FUN_002b8d80(param_1,3,0xab);
    return 0;
  }
  local_14 = param_8;
  if (param_4 < 0) {
    FUN_002b8d80(param_1,2,0x1e);
    return 0;
  }
  if (param_5 < 0) {
    FUN_002b8d80(param_1,2,0x1f);
    return 0;
  }
  if ((param_9 == 0) && (*(long *)(param_1 + 0xc680) == 0)) {
    FUN_002b8d80(param_1,2,0x3d);
    return 0;
  }
  cVar1 = FUN_0027f960(param_1);
  if (cVar1 != '\0') {
    lVar5 = *(long *)(param_1 + 0xcd0);
    uVar4 = *(uint *)(lVar5 + 0x254);
    if ((uVar4 & *(uint *)(lVar5 + 0x1e8)) != 0) {
      if (1 < *(uint *)(lVar5 + 0x1ec)) {
        FUN_002b8d80(param_1,7,0x132);
        return 0;
      }
      if (lVar5 != *(long *)(param_1 + 0xcc0)) {
        lVar3 = FUN_00280fc0(lVar5);
        if ((*(int *)(lVar5 + 0x224) != 0) && (*(char *)(lVar3 + 0x31) == '\0')) {
          FUN_002b8d80(param_1,3,0xa4);
          return 0;
        }
        uVar4 = *(uint *)(lVar5 + 0x254);
      }
      lVar5 = FUN_00280fc0(lVar5,uVar4);
      local_10 = *(undefined8 *)(lVar5 + 0x38);
      local_8 = *(undefined8 *)(lVar5 + 0x40);
      if (((int)local_10 == 0x8e) && (cVar1 = FUN_003947c0(&local_8), cVar1 != '\0')) {
        if (*(int *)(*(long *)(lVar5 + 0x10) + 0x38) != 2) {
          FUN_002b8d80(param_1,3,0x43);
          return 0;
        }
        if (param_6 != 0x1908) {
          FUN_002b8d80(param_1,3,0x22);
          return 0;
        }
        if (param_7 != 0x1401) {
          FUN_002b8d80(param_1,3,0x1d);
          return 0;
        }
      }
      else {
        cVar1 = FUN_00282260(param_1,param_6,param_7);
        if (cVar1 == '\0') {
          return 0;
        }
      }
      uVar2 = FUN_002824c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,&local_14,param_9
                          );
      return uVar2;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_002b8d80(param_1,3,0xbf);
      return 0;
    }
  }
  return 0;
}

