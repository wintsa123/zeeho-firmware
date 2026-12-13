// 功能：功能未能确认；函数体调用了 FUN_0062f34c、FUN_00ef4498。
// rea decompile_all
// name: FUN_0091ae3c
// address: 0x91ae3c
// body: available
// range: 0x91ae3c-0x91b2b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0091ae3c(long *param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  long *plVar8;
  code *pcVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined8 uVar19;
  undefined8 uVar20;
  undefined2 uVar21;
  char local_38;
  undefined7 uStack_37;
  undefined8 local_30;
  long local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  plVar8 = *(long **)(param_2 + 0x20);
  lVar13 = *plVar8;
  uVar14 = (ulong)*(uint *)(plVar8 + 1);
  uVar11 = plVar8[1];
  lVar10 = plVar8[5];
  uVar12 = plVar8[6];
  local_38 = *(char *)(*(long *)(lVar13 + 0x28) + uVar14 * 0x10);
  local_30 = *(undefined8 *)(*(long *)(lVar13 + 0x28) + uVar14 * 0x10 + 8);
  local_10 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  local_18 = CONCAT71(local_18._1_7_,**(undefined1 **)(param_2 + 0x28));
  auVar16 = FUN_0062f34c(&local_18);
  local_28 = *(long *)(param_2 + 0x40);
  if (local_28 != 0) {
    FUN_00ef4498(&local_28,local_28,2);
  }
  local_20 = *(undefined4 *)(param_2 + 0x3c);
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),local_38,local_30);
  if ((char)local_18 == '\x05') {
    uVar14 = uVar11 & 0xffffffff00000000 | uVar14;
    auVar18 = FUN_00918c8c(param_1,lVar13,uVar14);
    auVar17 = FUN_00918c8c(param_1,lVar10,uVar12);
    uVar7 = auVar17._0_8_;
    uVar11 = uVar12 & 0xffffffff00000000 | auVar17._8_8_ & 0xffffffff;
  }
  else {
    auVar17 = FUN_0062f34c(&local_38);
    lVar15 = param_1[1];
    plVar8 = (long *)*param_1;
    pcVar9 = *(code **)(*plVar8 + 0x30);
    uVar7 = FUN_00a4f330(*(undefined8 *)(lVar15 + 0x20));
    if (pcVar9 == FUN_0062c514) {
      iVar5 = FUN_00e9f3a8(uVar7,0);
      uVar1 = iVar5 * 8;
      if (uVar1 == 0x10) {
        uVar4 = 4;
      }
      else if (uVar1 < 0x11) {
        uVar4 = 2;
        if ((uVar1 != 1) && (uVar4 = 3, uVar1 != 8)) {
LAB_0091af84:
          uVar4 = 0;
        }
      }
      else if (uVar1 == 0x40) {
        uVar4 = 6;
      }
      else {
        uVar4 = 7;
        if ((uVar1 != 0x80) && (uVar4 = 5, uVar1 != 0x20)) goto LAB_0091af84;
      }
    }
    else {
      uVar4 = (*pcVar9)(plVar8,uVar7);
    }
    FUN_007e2ee4(lVar15,0,&local_28,uVar4,0,0,0);
    auVar18 = FUN_007e3d8c(lVar15,0x76,&local_28,auVar17._0_8_,auVar17._8_8_,lVar13,
                           uVar11 & 0xffffffff00000000 | uVar14);
    lVar13 = param_1[1];
    plVar8 = (long *)*param_1;
    uVar14 = uVar11 & 0xffffffff00000000;
    pcVar9 = *(code **)(*plVar8 + 0x30);
    uVar7 = FUN_00a4f330(*(undefined8 *)(lVar13 + 0x20));
    if (pcVar9 == FUN_0062c514) {
      iVar5 = FUN_00e9f3a8(uVar7,0);
      uVar1 = iVar5 * 8;
      if (uVar1 == 0x10) {
        uVar4 = 4;
      }
      else if (uVar1 < 0x11) {
        uVar4 = 2;
        if ((uVar1 != 1) && (uVar4 = 3, uVar1 != 8)) {
          uVar4 = 0;
        }
      }
      else if (uVar1 == 0x40) {
        uVar4 = 6;
      }
      else {
        uVar4 = 7;
        if ((uVar1 != 0x80) && (uVar4 = 5, uVar1 != 0x20)) {
          uVar4 = 0;
        }
      }
    }
    else {
      uVar4 = (*pcVar9)(plVar8,uVar7);
    }
    FUN_007e2ee4(lVar13,0,&local_28,uVar4,0,0,0);
    auVar17 = FUN_007e3d8c(lVar13,0x76,&local_28,auVar17._0_8_,auVar17._8_8_,lVar10,uVar12);
    uVar7 = auVar17._0_8_;
    uVar11 = uVar12 & 0xffffffff00000000 | auVar17._8_8_ & 0xffffffff;
  }
  uVar21 = 0;
  uVar19 = *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x50);
  uVar20 = *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x58);
  auVar18 = FUN_007e15d4(param_1[1],0x97,&local_28,2,0,auVar18._0_8_,
                         uVar14 & 0xffffffff00000000 | auVar18._8_8_ & 0xffffffff);
  local_18 = CONCAT71(uStack_37,local_38);
  local_10 = local_30;
  lVar10 = *param_1;
  if (local_38 == '\0') {
    cVar2 = FUN_00b44b3c(&local_18);
    cVar3 = FUN_00b44abc(&local_18);
    if (cVar2 == '\0') goto LAB_0091b144;
  }
  else {
    cVar3 = (byte)(local_38 + 0xa6U) < 0x1d || (byte)(local_38 - 8U) < 6;
    if (0x68 < (byte)(local_38 - 0xeU)) {
LAB_0091b144:
      if (cVar3 == '\0') {
        iVar5 = *(int *)(lVar10 + 0x34);
      }
      else {
        iVar5 = *(int *)(lVar10 + 0x38);
      }
      goto joined_r0x0091b1e4;
    }
  }
  iVar5 = *(int *)(lVar10 + 0x3c);
joined_r0x0091b1e4:
  if (iVar5 == 1) {
    uVar6 = 0x9d;
  }
  else {
    uVar6 = 0x9c;
    if (iVar5 != 2) {
      uVar6 = 0x9e;
    }
  }
  auVar16 = FUN_007df47c(param_1[1],uVar6,&local_28,auVar16._0_8_,auVar16._8_8_,auVar18._0_8_,
                         auVar18._8_8_,0,uVar7,uVar11,uVar19,uVar20,uVar21);
  if (local_28 != 0) {
    FUN_00ef1b74(&local_28);
  }
  return auVar16;
}

