// 功能：功能未能确认；可见将 0 写入 lVar8 偏移 0xa8 处的操作。
// rea decompile_all
// name: FUN_007f7ecc
// address: 0x7f7ecc
// body: available
// range: 0x7f7ecc-0x7f8187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007f7ecc(long *param_1,long param_2)

{
  ushort uVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  code *pcVar9;
  undefined1 auVar10 [12];
  long local_40;
  undefined4 local_38;
  undefined1 local_30 [12];
  undefined1 local_20 [12];
  undefined1 local_10 [12];
  
  local_40 = 0;
  local_38 = (undefined4)param_1[0x3f];
  if (*param_1 != 0) {
    FUN_007c4e20(&local_40,*param_1 + 0x30);
  }
  local_30._0_8_ = 0;
  local_30._8_4_ = 0;
  plVar7 = *(long **)(param_1[0x41] + 0x10);
  local_20._0_8_ = 0;
  local_20._8_4_ = 0;
  local_10._0_8_ = 0;
  local_10._8_4_ = 0;
  local_30 = FUN_007f6f58(param_1);
  lVar8 = param_1[0x41];
  uVar1 = *(ushort *)(param_2 + 0x12);
  pcVar9 = *(code **)(*plVar7 + 0x20);
  uVar6 = FUN_00a4f330(*(undefined8 *)(lVar8 + 0x20));
  if (pcVar9 == FUN_0062c598) {
    iVar5 = FUN_00e9f3a8(uVar6,0);
    uVar2 = iVar5 * 8;
    if (uVar2 == 0x10) {
      uVar4 = 4;
    }
    else {
      if (uVar2 < 0x11) {
        uVar4 = 2;
        if ((uVar2 == 1) || (uVar4 = 3, uVar2 == 8)) goto LAB_007f7fb4;
      }
      else {
        if (uVar2 == 0x40) {
          uVar4 = 6;
          goto LAB_007f7fb4;
        }
        uVar4 = 7;
        if ((uVar2 == 0x80) || (uVar4 = 5, uVar2 == 0x20)) goto LAB_007f7fb4;
      }
      uVar4 = 0;
    }
  }
  else {
    uVar4 = (*pcVar9)(plVar7,uVar6);
  }
LAB_007f7fb4:
  local_20 = FUN_007e2ee4(lVar8,uVar1 >> 1 & 0x3fff,&local_40,uVar4,0,0,0);
  lVar8 = param_1[0x41];
  uVar4 = *(undefined1 *)(param_2 + 0x38);
  pcVar9 = *(code **)(*plVar7 + 0x20);
  uVar6 = FUN_00a4f330(*(undefined8 *)(lVar8 + 0x20));
  if (pcVar9 == FUN_0062c598) {
    iVar5 = FUN_00e9f3a8(uVar6,0);
    uVar2 = iVar5 * 8;
    if (uVar2 == 0x10) {
      uVar3 = 4;
    }
    else if (uVar2 < 0x11) {
      uVar3 = 2;
      if ((uVar2 != 1) && (uVar3 = 3, uVar2 != 8)) {
        uVar3 = 0;
      }
    }
    else if (uVar2 == 0x40) {
      uVar3 = 6;
    }
    else {
      uVar3 = 7;
      if ((uVar2 != 0x80) && (uVar3 = 5, uVar2 != 0x20)) {
        uVar3 = 0;
      }
    }
  }
  else {
    uVar3 = (*pcVar9)(plVar7,uVar6);
  }
  local_10 = FUN_007e2ee4(lVar8,uVar4,&local_40,uVar3,0,0,0);
  lVar8 = param_1[0x41];
  auVar10 = FUN_007e1d48(lVar8,0xea,&local_40,1,0,local_30,3,0);
  if (auVar10._0_8_ == 0) {
    *(undefined8 *)(lVar8 + 0xa8) = 0;
    *(int *)(lVar8 + 0xb0) = auVar10._8_4_;
  }
  else {
    FUN_007d286c(auVar10._0_8_,lVar8,0);
    *(undefined1 (*) [12])(lVar8 + 0xa8) = auVar10;
    FUN_007d2870(lVar8,0);
  }
  if (local_40 != 0) {
    FUN_00ef1b74(&local_40);
  }
  return;
}

