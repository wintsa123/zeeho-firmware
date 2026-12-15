// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_0062f34c。
// rea decompile_all
// name: FUN_0091a1d8
// address: 0x91a1d8
// body: available
// range: 0x91a1d8-0x91a493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0091a1d8(undefined8 *param_1,long param_2)

{
  short sVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 uVar8;
  ulong uVar9;
  code *pcVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  long local_38;
  undefined4 local_30;
  undefined1 local_28 [8];
  undefined8 local_20;
  char local_18 [8];
  undefined8 local_10;
  
  local_38 = *(long *)(param_2 + 0x40);
  if (local_38 != 0) {
    FUN_00ef4498(&local_38,local_38,2);
  }
  plVar7 = *(long **)(param_2 + 0x20);
  local_30 = *(undefined4 *)(param_2 + 0x3c);
  lVar11 = *plVar7;
  uVar12 = (ulong)*(uint *)(plVar7 + 1);
  uVar9 = plVar7[1];
  local_28[0] = *(undefined1 *)(*(long *)(lVar11 + 0x28) + uVar12 * 0x10);
  local_20 = *(undefined8 *)(*(long *)(lVar11 + 0x28) + uVar12 * 0x10 + 8);
  auVar14 = FUN_0062f34c(local_28);
  local_18[0] = **(char **)(param_2 + 0x28);
  local_10 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  auVar15 = FUN_0062f34c(local_18);
  uVar8 = auVar15._8_8_;
  uVar5 = auVar15._0_8_;
  FUN_00b2b05c(local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),local_28[0],local_20);
  if (local_18[0] == '\x05') {
    auVar14 = FUN_00918c8c(param_1,lVar11,uVar9 & 0xffffffff00000000 | uVar12);
    uVar6 = auVar14._0_8_;
    sVar1 = *(short *)(param_2 + 0x18);
    uVar9 = uVar9 & 0xffffffff00000000 | auVar14._8_8_ & 0xffffffff;
  }
  else {
    plVar7 = (long *)*param_1;
    lVar13 = param_1[1];
    pcVar10 = *(code **)(*plVar7 + 0x30);
    uVar6 = FUN_00a4f330(*(undefined8 *)(lVar13 + 0x20));
    if (pcVar10 == FUN_0062c514) {
      iVar4 = FUN_00e9f3a8(uVar6,0);
      uVar2 = iVar4 * 8;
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
      uVar3 = (*pcVar10)(plVar7,uVar6);
    }
    FUN_007e2ee4(lVar13,0,&local_38,uVar3,0,0,0);
    auVar14 = FUN_007e3d8c(lVar13,0x76,&local_38,auVar14._0_8_,auVar14._8_8_,lVar11,
                           uVar9 & 0xffffffff00000000 | uVar12);
    uVar6 = auVar14._0_8_;
    sVar1 = *(short *)(param_2 + 0x18);
    uVar9 = uVar9 & 0xffffffff00000000 | auVar14._8_8_ & 0xffffffff;
  }
  if (sVar1 == 0xa4) {
    auVar14 = FUN_007df47c(param_1[1],0x9c,&local_38,uVar5,uVar8,uVar6,uVar9,0);
  }
  else if (sVar1 == 0xa5) {
    auVar14 = FUN_007df47c(param_1[1],0x9d,&local_38,uVar5,uVar8,uVar6,uVar9,0);
  }
  else {
    auVar14 = FUN_007df47c(param_1[1],0x9e,&local_38,uVar5,uVar8,uVar6,uVar9,0);
  }
  if (local_38 != 0) {
    FUN_00ef1b74(&local_38);
  }
  return auVar14;
}

