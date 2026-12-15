// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 0xa8 处的操作。
// rea decompile_all
// name: FUN_00805700
// address: 0x805700
// body: available
// range: 0x805700-0x80590b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00805700(long *param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [12];
  long local_30;
  undefined4 local_28;
  long *local_20;
  uint local_18;
  undefined4 local_14;
  long local_10 [2];
  
  local_18 = 0;
  local_20 = local_10;
  local_14 = 1;
  if ((*(ushort *)(param_2 + 0x12) & 1) == 0) {
    lVar5 = param_1[0x54];
    lVar6 = 0;
  }
  else {
    lVar5 = param_1[0x54];
    lVar6 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18);
    if ((lVar6 != 0) && (*(long *)(lVar5 + 0x20) != 0)) {
      uVar3 = FUN_00d5b2a0(*(long *)(lVar5 + 0x20),*(undefined8 *)(*(long *)(lVar5 + 0x298) + 0x28),
                           lVar6);
      lVar5 = param_1[0x54];
      goto LAB_0080578c;
    }
  }
  uVar3 = 0;
LAB_0080578c:
  FUN_00804f00(lVar5,lVar6,uVar3,&local_20);
  plVar2 = local_20 + (ulong)local_18 * 2;
  for (plVar1 = local_20; plVar1 != plVar2; plVar1 = plVar1 + 2) {
    *(undefined1 *)(*plVar1 + 0xb4) = 1;
    iVar4 = (int)plVar1[1];
    lVar5 = *plVar1;
    uVar7 = *(undefined8 *)(param_1[0x54] + 0x298);
    if (*(long *)(param_1[0x54] + 0x20) == 0) {
      FUN_00a26ec0(uVar7,lVar5);
    }
    else {
      if (iVar4 == -1) {
        iVar4 = FUN_007f79ec(param_1,uVar7,lVar5);
      }
      FUN_00a270f0(uVar7,lVar5,iVar4);
    }
  }
  FUN_007f90f4(*(undefined8 *)(*(long *)(param_1[0x54] + 0x298) + 0x70),
               *(undefined8 *)(*(long *)(param_1[0x54] + 0x298) + 0x78));
  local_30 = 0;
  local_28 = (undefined4)param_1[0x3f];
  lVar5 = param_1[0x41];
  if (*param_1 != 0) {
    FUN_007c4e20(&local_30,*param_1 + 0x30);
  }
  auVar8 = FUN_007f9298(param_1);
  auVar9 = FUN_007df47c(lVar5,0xd7,&local_30,1,0,auVar8._0_8_,auVar8._8_8_,0);
  if (local_30 != 0) {
    FUN_00ef1b74(&local_30);
  }
  lVar5 = param_1[0x41];
  if (auVar9._0_8_ == 0) {
    *(undefined8 *)(lVar5 + 0xa8) = 0;
    *(int *)(lVar5 + 0xb0) = auVar9._8_4_;
  }
  else {
    FUN_007d286c(auVar9._0_8_,lVar5,0);
    *(undefined1 (*) [12])(lVar5 + 0xa8) = auVar9;
    FUN_007d2870(lVar5,0);
  }
  if (local_20 != local_10) {
    free(local_20);
  }
  return;
}

