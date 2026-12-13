// 功能：功能未能确认；函数体调用了 FUN_0097d5f8、FUN_00ef0c6c。
// rea decompile_all
// name: FUN_00983df8
// address: 0x983df8
// body: available
// range: 0x983df8-0x9840bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00983df8(long *param_1,char *param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar7;
  int iVar5;
  uint uVar6;
  long lVar8;
  char *pcVar9;
  long extraout_x1;
  code *pcVar10;
  undefined8 uVar11;
  ulong uVar12;
  char *pcVar13;
  long lVar14;
  undefined1 auVar15 [16];
  undefined1 auStack_8 [2];
  undefined1 local_6;
  
  uVar6 = *(uint *)(param_2 + 8);
  pcVar13 = *(char **)(param_2 + (ulong)uVar6 * -8 + 0x30);
  if (pcVar13 == (char *)0x0) {
    lVar14 = 0;
    lVar8 = 0;
  }
  else {
    lVar8 = FUN_0097d5f8(param_1,pcVar13);
    if ((*(char *)(param_1[0x1a] + 0xed2) == '\0') ||
       (*(long *)(pcVar13 + (ulong)*(uint *)(pcVar13 + 8) * -8 + 0x18) == 0)) {
      lVar14 = 0;
      pcVar10 = *(code **)(*param_1 + 0x40);
      if (*pcVar13 == '\x0f') goto LAB_00983f90;
LAB_00983e54:
      iVar4 = (*pcVar10)(param_1,*(undefined8 *)(pcVar13 + (ulong)*(uint *)(pcVar13 + 8) * -8));
      pcVar10 = *(code **)(*param_1 + 0x40);
      if (*param_2 == '\x0f') goto LAB_00983fb4;
LAB_00983e80:
      pcVar9 = *(char **)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8);
    }
    else {
      FUN_00ef0c6c();
      pcVar10 = *(code **)(*param_1 + 0x40);
      lVar14 = extraout_x1;
      if (*pcVar13 != '\x0f') goto LAB_00983e54;
LAB_00983f90:
      iVar4 = (*pcVar10)(param_1,pcVar13);
      pcVar10 = *(code **)(*param_1 + 0x40);
      if (*param_2 != '\x0f') goto LAB_00983e80;
LAB_00983fb4:
      pcVar9 = param_2;
    }
    iVar5 = (*pcVar10)(param_1,pcVar9);
    if (iVar4 != iVar5) {
      local_6 = 0;
      FUN_0097e9e0(param_1,param_3 + 8,0x3a,auStack_8,iVar5);
    }
    if (*(int *)(param_2 + 0x18) != *(int *)(pcVar13 + 0x18)) {
      local_6 = 0;
      FUN_0097e9e0(param_1,param_3 + 8,0x3b,auStack_8,*(int *)(param_2 + 0x18));
    }
    uVar6 = *(uint *)(param_2 + 8);
  }
  uVar11 = 0;
  if (9 < uVar6) {
    uVar11 = *(undefined8 *)(param_2 + (ulong)uVar6 * -8 + 0x48);
  }
  FUN_00983b90(param_1,param_3,uVar11);
  if (*(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x18) == 0) {
    auVar15 = ZEXT816(0);
  }
  else {
    auVar15 = FUN_00ef0c6c();
  }
  pcVar13 = auVar15._0_8_;
  if (lVar14 != 0) goto LAB_00983f34;
  if (*(char *)(param_1[0x1a] + 0xed2) == '\0') {
    iVar4 = *(int *)(param_1[0x1b] + 0x1a8);
    lVar14 = *(long *)(param_1[0x1b] + 0x198);
    if (iVar4 == 0) goto LAB_00983f34;
    uVar6 = iVar4 - 1;
    uVar12 = (ulong)(((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar6);
    lVar2 = uVar12 * 0x10;
    if (param_2 != *(char **)(lVar14 + lVar2)) {
      if (*(char **)(lVar14 + lVar2) != &DAT_fffffffffffffff8) {
        iVar4 = 1;
        do {
          uVar1 = (int)uVar12 + iVar4;
          iVar4 = iVar4 + 1;
          uVar12 = (ulong)(uVar1 & uVar6);
          lVar2 = uVar12 * 0x10;
          if (param_2 == *(char **)(lVar14 + lVar2)) goto LAB_0098404c;
        } while (*(char **)(lVar14 + lVar2) != &DAT_fffffffffffffff8);
      }
      goto LAB_00983f34;
    }
LAB_0098404c:
    if (*(long *)(lVar14 + lVar2 + 8) == 0) goto LAB_00983f34;
  }
  if (auVar15._8_8_ != 0) {
    uVar3 = FUN_0096a2a4();
    uVar7 = 0x6e;
    if (uVar3 < 4) {
      uVar7 = 0x2007;
    }
    if (*pcVar13 == '\x01') {
      auVar15._8_8_ = auVar15._8_8_ + -1;
      auVar15._0_8_ = pcVar13 + 1;
    }
    FUN_009813d8(param_1,param_3,uVar7,auVar15._0_8_,auVar15._8_8_);
  }
LAB_00983f34:
  if (lVar8 == 0) {
    return 0;
  }
  FUN_0097fa98(param_1,param_3,0x47,lVar8);
  return 1;
}

