// 功能：功能未能确认；通过 *param_2 + 0x1a8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f75c4c
// address: 0xf75c4c
// body: available
// range: 0xf75c4c-0xf75f0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f75c4c(long param_1,long *param_2,long param_3,long param_4,long param_5)

{
  uint uVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  
  (**(code **)(*param_2 + 0x1a8))(param_2,1,1);
  FUN_00f95614(param_2,1);
  uVar3 = 0x1f;
  if (*(char *)(param_3 + 0x40) == '\0') {
    uVar3 = 8;
  }
  FUN_00f95614(param_2,uVar3);
  FUN_00f95614(param_2,(ulong)*(uint *)(param_1 + 0x10) + 1);
  lVar7 = *(long *)(*(long *)(param_1 + 0xf0) + -0x18);
  lVar8 = *(long *)(param_1 + 0xf0);
  if (lVar7 == 0) {
    lVar8 = param_4;
    lVar7 = param_5;
  }
  if (*(char *)(param_3 + 0x40) == '\0') {
    (**(code **)(*param_2 + 400))(param_2,lVar8,lVar7);
    (**(code **)(*param_2 + 400))(param_2,&DAT_01308310,1);
    plVar9 = *(long **)(param_1 + 8);
    plVar2 = plVar9 + *(uint *)(param_1 + 0x10);
    for (; plVar9 != plVar2; plVar9 = plVar9 + 1) {
      (**(code **)(*param_2 + 400))(param_2,*plVar9,*(undefined8 *)(*plVar9 + -0x18));
      (**(code **)(*param_2 + 400))(param_2,&DAT_01308310,1);
    }
  }
  else {
    FUN_00f758dc(param_3,param_2,lVar8);
    plVar9 = *(long **)(param_1 + 8);
    plVar2 = plVar9 + *(uint *)(param_1 + 0x10);
    for (; plVar9 != plVar2; plVar9 = plVar9 + 1) {
      FUN_00f758dc(param_3,param_2,*plVar9,*(undefined8 *)(*plVar9 + -0x18));
    }
  }
  bVar6 = *(char *)(param_1 + 0x129) != '\0';
  uVar3 = 3;
  if (bVar6) {
    uVar3 = 4;
  }
  uVar4 = 2;
  if (bVar6) {
    uVar4 = 3;
  }
  if (*(char *)(param_1 + 0x128) == '\0') {
    uVar3 = uVar4;
  }
  (**(code **)(*param_2 + 0x1a8))(param_2,uVar3,1);
  FUN_00f95614(param_2,1);
  uVar3 = 0x1f;
  if (*(char *)(param_3 + 0x40) == '\0') {
    uVar3 = 8;
  }
  FUN_00f95614(param_2,uVar3);
  FUN_00f95614(param_2,2);
  FUN_00f95614(param_2,0xf);
  if (*(char *)(param_1 + 0x129) == '\0') {
    cVar5 = *(char *)(param_1 + 0x128);
  }
  else {
    FUN_00f95614(param_2,5);
    FUN_00f95614(param_2,0x1e);
    cVar5 = *(char *)(param_1 + 0x128);
  }
  if (cVar5 != '\0') {
    FUN_00f95614(param_2,0x2001);
    uVar3 = 0x1f;
    if (*(char *)(param_3 + 0x40) == '\0') {
      uVar3 = 8;
    }
    FUN_00f95614(param_2,uVar3);
  }
  FUN_00f95614(param_2,*(undefined4 *)(param_1 + 0x38));
  lVar8 = param_1 + 0xf8;
  if (*(long *)(*(long *)(param_1 + 0xf8) + -0x18) == 0) {
    lVar8 = *(long *)(param_1 + 0x30) + 0x30;
  }
  uVar10 = 1;
  FUN_00f759b0(param_2,lVar8,*(undefined1 *)(param_1 + 0x129),*(undefined1 *)(param_1 + 0x128),
               param_3);
  if (1 < *(uint *)(param_1 + 0x38)) {
    do {
      lVar8 = uVar10 * 0x30;
      uVar1 = (int)uVar10 + 1;
      uVar10 = (ulong)uVar1;
      FUN_00f759b0(param_2,*(long *)(param_1 + 0x30) + lVar8,*(undefined1 *)(param_1 + 0x129),
                   *(undefined1 *)(param_1 + 0x128),param_3);
    } while (uVar1 < *(uint *)(param_1 + 0x38));
  }
  return;
}

