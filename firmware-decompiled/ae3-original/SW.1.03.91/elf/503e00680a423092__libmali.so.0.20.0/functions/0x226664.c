// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_00226664
// address: 0x226664
// body: available
// range: 0x226664-0x22684b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00226664(long param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined1 auStack_78 [16];
  char local_68;
  undefined1 *local_60;
  undefined1 *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 auStack_40 [64];
  
  local_50 = 8;
  local_60 = auStack_40;
  uVar10 = *(undefined8 *)(param_2 + 0x28);
  cVar7 = '\0';
  iVar9 = (*(uint *)(param_2 + 0x14) & 0xfffffff) - 1;
  local_4c = 0;
  local_48 = 0;
  local_58 = local_60;
  for (iVar8 = 0; iVar8 != iVar9; iVar8 = iVar8 + 1) {
    lVar3 = FUN_00cd0c48(param_2,iVar8 + 1);
    if ((*(short *)(lVar3 + 0x12) == 0) ||
       (FUN_00bf73d8(auStack_78,&local_60,lVar3), local_68 == '\0')) {
      iVar9 = iVar9 + -1;
      cVar7 = '\x01';
      FUN_00e7d96c(lVar3,uVar10,0);
      FUN_00ed6f9c(param_2,iVar8);
      iVar8 = iVar8 + -1;
    }
  }
  uVar1 = *(uint *)(param_2 + 0x14) & 0xfffffff;
  if (uVar1 == 1) {
    uVar10 = FUN_00f0e9b0(param_2);
    uVar4 = FUN_00f0bbf8(0x38,0);
    FUN_00ed2550(uVar4,uVar10,param_2);
    FUN_00d03660(param_2);
    cVar7 = '\x01';
  }
  else if (uVar1 == 2) {
    uVar10 = FUN_00cd0c48(param_2);
    uVar4 = FUN_00f0bbf8(0x38,1);
    FUN_00ed25c8(uVar4,uVar10,param_2);
    FUN_00d03660(param_2);
    cVar7 = '\x01';
  }
  else {
    lVar3 = FUN_00cd0c48(param_2,0);
    if (*(char *)(lVar3 + 0x10) == 'P') {
      lVar6 = *(long *)(lVar3 + -0x30);
      lVar5 = *(long *)(lVar3 + -0x18);
      if (*(char *)(lVar6 + 0x10) != '\x04') {
        lVar6 = 0;
      }
      if (*(char *)(lVar5 + 0x10) != '\x04') {
        lVar5 = 0;
      }
      if ((lVar5 != 0) && (lVar6 != 0)) {
        cVar2 = FUN_00d045bc(param_2,*(undefined8 *)(lVar3 + -0x48),*(undefined8 *)(lVar6 + -0x18),
                             *(undefined8 *)(lVar5 + -0x18),0,0);
        if (cVar2 != '\0') {
          *(undefined1 *)(param_1 + 0x20) = 1;
          cVar7 = cVar2;
        }
      }
    }
  }
  if (local_60 != local_58) {
    free(local_58);
  }
  return cVar7;
}

