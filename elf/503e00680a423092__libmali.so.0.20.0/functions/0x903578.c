// 功能：功能未能确认；函数体调用了 FUN_007c9440、FUN_00ef4498。
// rea decompile_all
// name: FUN_00903578
// address: 0x903578
// body: available
// range: 0x903578-0x903b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00903578(undefined8 *param_1,long param_2,undefined1 (*param_3) [12],
                 undefined1 (*param_4) [12])

{
  uint uVar1;
  undefined4 uVar2;
  long lVar3;
  char cVar4;
  uint uVar5;
  char *pcVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x24;
  ulong unaff_x25;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [12];
  undefined8 local_c8;
  long local_c0;
  ulong local_50;
  long local_48;
  ulong local_40;
  long local_38;
  long local_30;
  undefined8 local_28;
  char local_20;
  undefined7 uStack_1f;
  long local_18;
  ulong local_10;
  long lStack_8;
  
  local_48 = 0;
  local_38 = 0;
  local_50 = local_50 & 0xffffffffffffff00;
  local_40 = local_40 & 0xffffffffffffff00;
  local_28 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  local_30 = CONCAT71(local_30._1_7_,**(undefined1 **)(param_2 + 0x28));
  FUN_007c9440(&local_20,param_1[1],&local_30);
  local_30 = *(long *)(param_2 + 0x40);
  local_50 = CONCAT71(uStack_1f,local_20);
  local_48 = local_18;
  local_40 = local_10;
  local_38 = lStack_8;
  if (local_30 != 0) {
    FUN_00ef4498(&local_30,local_30,2);
  }
  plVar7 = *(long **)(param_2 + 0x20);
  local_28 = CONCAT44(local_28._4_4_,*(undefined4 *)(param_2 + 0x3c));
  lVar13 = *plVar7;
  uVar1 = *(uint *)(plVar7 + 1);
  uVar10 = plVar7[1];
  lVar3 = (ulong)uVar1 * 0x10;
  FUN_00b2b05c(&local_20,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               *(undefined1 *)(*(long *)(lVar13 + 0x28) + lVar3),
               *(undefined8 *)(*(long *)(lVar13 + 0x28) + lVar3 + 8));
  if (local_20 == '\x04') {
LAB_0090388c:
    if ((char)local_40 != (char)local_50) goto LAB_0090367c;
    if (((char)local_40 != '\0') || (local_38 == local_48)) {
      local_20 = *(char *)(*(long *)(lVar13 + 0x28) + lVar3);
      local_18 = *(long *)(*(long *)(lVar13 + 0x28) + lVar3 + 8);
      if (local_20 == '\0') {
        cVar4 = FUN_00b44b00(&local_20);
      }
      else {
        cVar4 = (byte)(local_20 - 0xeU) < 0x4c || (byte)(local_20 - 2U) < 6;
      }
      if (cVar4 == '\0') {
        FUN_008f8d88(param_1,lVar13,uVar10 & 0xffffffff00000000 | (ulong)uVar1,param_3,param_4);
      }
      else {
        FUN_008f83c8(param_1,lVar13,uVar10 & 0xffffffff00000000 | (ulong)uVar1,param_3,param_4);
      }
      pcVar6 = (char *)FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
      if (*pcVar6 != '\0') {
        uVar11 = *(undefined8 *)*param_3;
        *(undefined8 *)*param_3 = *(undefined8 *)*param_4;
        uVar2 = *(undefined4 *)(*param_3 + 8);
        *(undefined4 *)(*param_3 + 8) = *(undefined4 *)(*param_4 + 8);
        *(undefined8 *)*param_4 = uVar11;
        *(undefined4 *)(*param_4 + 8) = uVar2;
      }
      auVar16 = FUN_007df47c(param_1[1],0xac,&local_30,local_50,local_48,*(undefined8 *)*param_3,
                             *(undefined8 *)(*param_3 + 8),0);
      *param_3 = auVar16;
      auVar16 = FUN_007df47c(param_1[1],0xac,&local_30,local_40,local_38,*(undefined8 *)*param_4,
                             *(undefined8 *)(*param_4 + 8),0);
      *param_4 = auVar16;
      goto LAB_00903948;
    }
    local_c0 = param_1[1];
    local_c8 = *(undefined8 *)(local_c0 + 0x30);
LAB_0090368c:
    uVar5 = FUN_00b44b5c(&local_50);
  }
  else {
    if (local_20 == '\x06') {
      FUN_008f88a8(param_1,lVar13,uVar10 & 0xffffffff00000000 | (ulong)uVar1,param_3,param_4);
      auVar16 = FUN_007df47c(param_1[1],0xac,&local_30,local_50,local_48,*(undefined8 *)*param_3,
                             *(undefined8 *)(*param_3 + 8),0);
      *param_3 = auVar16;
      auVar16 = FUN_007df47c(param_1[1],0xac,&local_30,local_40,local_38,*(undefined8 *)*param_4,
                             *(undefined8 *)(*param_4 + 8),0);
      *param_4 = auVar16;
LAB_00903948:
      if (local_30 == 0) {
        return;
      }
      goto LAB_00903950;
    }
    if (local_20 == '\x02') goto LAB_0090388c;
LAB_0090367c:
    local_c0 = param_1[1];
    local_c8 = *(undefined8 *)(local_c0 + 0x30);
    if ((char)local_50 == '\0') goto LAB_0090368c;
    uVar5 = FUN_005c814c(&local_50);
  }
  if (uVar5 == 0x10) {
    uVar12 = 4;
LAB_0090399c:
    auVar15._8_8_ = 0;
    auVar15._0_8_ = unaff_x25 & 0xffffffffffffff00;
    auVar14._8_8_ = 0;
    auVar14._0_8_ = unaff_x25 & 0xffffffffffffff00;
    uVar11 = *(undefined8 *)(local_c0 + 0x30);
    if ((char)local_40 == '\0') goto LAB_009036f0;
LAB_009039b8:
    auVar14 = auVar15;
    uVar5 = FUN_005c814c(&local_40);
  }
  else {
    if (0x10 < uVar5) {
      if (uVar5 == 0x40) {
        uVar12 = 6;
      }
      else if (uVar5 == 0x80) {
        uVar12 = 7;
      }
      else {
        if (uVar5 != 0x20) goto LAB_009036b8;
        uVar12 = 5;
      }
      goto LAB_0090399c;
    }
    if (uVar5 == 1) {
      uVar12 = 2;
      goto LAB_0090399c;
    }
    uVar12 = 3;
    if (uVar5 == 8) goto LAB_0090399c;
LAB_009036b8:
    auVar14 = FUN_00b44aa4(local_c8,uVar5);
    local_c0 = param_1[1];
    uVar12 = auVar14._0_8_ & 0xff;
    uVar11 = *(undefined8 *)(local_c0 + 0x30);
    auVar15 = auVar14;
    if ((char)local_40 != '\0') goto LAB_009039b8;
LAB_009036f0:
    uVar5 = FUN_00b44b5c(&local_40);
  }
  local_c8 = auVar14._8_8_;
  if (uVar5 == 0x10) {
    uVar8 = 4;
    uVar11 = 0;
  }
  else if (uVar5 < 0x11) {
    if (uVar5 == 1) {
      uVar8 = 2;
      uVar11 = 0;
    }
    else {
      uVar8 = 3;
      if (uVar5 == 8) {
        uVar11 = 0;
      }
      else {
LAB_00903720:
        auVar15 = FUN_00b44aa4(uVar11,uVar5);
        uVar11 = auVar15._8_8_;
        unaff_x24 = auVar15._0_8_;
        local_c0 = param_1[1];
        uVar8 = unaff_x24 & 0xff;
      }
    }
  }
  else if (uVar5 == 0x40) {
    uVar8 = 6;
    uVar11 = 0;
  }
  else if (uVar5 == 0x80) {
    uVar8 = 7;
    uVar11 = 0;
  }
  else {
    if (uVar5 != 0x20) goto LAB_00903720;
    uVar8 = 5;
    uVar11 = 0;
  }
  pcVar6 = (char *)FUN_00a4f330(*(undefined8 *)(local_c0 + 0x20));
  uVar9 = uVar8;
  if (*pcVar6 != '\0') {
    auVar14._8_8_ = uVar11;
    auVar14._0_8_ = unaff_x24 & 0xffffffffffffff00;
    uVar9 = uVar12;
    uVar11 = local_c8;
    uVar12 = uVar8;
  }
  local_c8 = auVar14._8_8_;
  auVar15 = FUN_008eec90(param_1,lVar13,uVar10 & 0xffffffff00000000 | (ulong)uVar1);
  FUN_008f030c(param_1,auVar15._0_8_,auVar15._8_8_,auVar14._0_8_ & 0xffffffffffffff00 | uVar12,
               local_c8,unaff_x24 & 0xffffffffffffff00 | uVar9,uVar11,param_3,param_4);
  pcVar6 = (char *)FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
  if (*pcVar6 != '\0') {
    uVar11 = *(undefined8 *)*param_3;
    *(undefined8 *)*param_3 = *(undefined8 *)*param_4;
    uVar2 = *(undefined4 *)(*param_3 + 8);
    *(undefined4 *)(*param_3 + 8) = *(undefined4 *)(*param_4 + 8);
    *(undefined8 *)*param_4 = uVar11;
    *(undefined4 *)(*param_4 + 8) = uVar2;
  }
  auVar16 = FUN_007df47c(param_1[1],0xac,&local_30,local_50,local_48,*(undefined8 *)*param_3,
                         *(undefined8 *)(*param_3 + 8),0);
  *param_3 = auVar16;
  auVar16 = FUN_007df47c(param_1[1],0xac,&local_30,local_40,local_38,*(undefined8 *)*param_4,
                         *(undefined8 *)(*param_4 + 8),0);
  *param_4 = auVar16;
  if (local_30 == 0) {
    return;
  }
LAB_00903950:
  FUN_00ef1b74(&local_30);
  return;
}

