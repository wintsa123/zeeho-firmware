// 功能：功能未能确认；通过 lVar2 + 0xe8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_009abc38
// address: 0x9abc38
// body: available
// range: 0x9abc38-0x9abdef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009abc38(long param_1,undefined8 param_2,long *param_3)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long local_b8;
  long local_b0;
  long local_a8;
  undefined1 **local_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 *local_90;
  int local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  local_90 = auStack_80;
  lVar2 = *(long *)(param_1 + 0x38);
  lVar3 = *(long *)(param_1 + 8);
  local_b8 = 0;
  local_b0 = 0;
  local_88 = 0;
  local_84 = 4;
  FUN_00a25310(&local_a8);
  if (lVar3 == lVar2 + 0x140) {
LAB_009abd6c:
    lVar2 = *param_3;
  }
  else {
    lVar2 = *param_3;
    if (*(code **)(lVar2 + 0xe8) != (code *)&LAB_00661620) {
      cVar1 = (**(code **)(lVar2 + 0xe8))(param_3,param_1,&local_b8,&local_b0,&local_90,1);
      if ((((cVar1 == '\0') && (local_b8 == lVar3)) && (local_88 != 0)) && (local_b0 == 0)) {
        lVar2 = *param_3;
        if (*(code **)(lVar2 + 0x250) == (code *)&LAB_00661714) goto LAB_009abcac;
        cVar1 = (**(code **)(lVar2 + 0x250))(param_3,&local_90);
        if (cVar1 == '\0') {
          (**(code **)(*param_3 + 0xf8))(param_3,param_1,0);
          (**(code **)(*param_3 + 0x100))(param_3,param_1,param_2,0,local_90,local_88,&local_a8,0);
          goto joined_r0x009abcf8;
        }
      }
      goto LAB_009abd6c;
    }
  }
LAB_009abcac:
  local_98 = 0;
  local_94 = 0;
  local_a0 = &local_90;
  (**(code **)(lVar2 + 0x100))(param_3,param_1,param_2,0,&local_90,0,&local_a8,0);
  if (local_a0 != &local_90) {
    free(local_a0);
  }
joined_r0x009abcf8:
  if (local_a8 != 0) {
    FUN_00ef1b74(&local_a8);
  }
  if (local_90 != auStack_80) {
    free(local_90);
  }
  return;
}

