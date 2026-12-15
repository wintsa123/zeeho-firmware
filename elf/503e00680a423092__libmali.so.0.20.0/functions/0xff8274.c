// 功能：功能未能确认；可见对 std::system_category、std::generic_category 的调用。
// rea decompile_all
// name: FUN_00ff8274
// address: 0xff8274
// body: available
// range: 0xff8274-0xff869b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00ff8274(undefined8 param_1,undefined8 param_2,long *param_3,char param_4,undefined4 param_5,
            uint param_6,undefined4 param_7)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  uint *puVar7;
  char *pcVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined1 **local_180 [2];
  undefined1 local_170;
  undefined1 local_16f;
  undefined1 auStack_168 [16];
  undefined1 local_158;
  undefined1 local_157;
  undefined1 auStack_150 [16];
  undefined1 local_140;
  undefined1 local_13f;
  char *local_138 [2];
  undefined1 local_128;
  undefined1 local_127;
  undefined1 *local_120;
  int local_118;
  undefined4 local_114;
  undefined1 local_110 [128];
  undefined1 **local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 local_80;
  undefined1 local_7f;
  
  local_120 = local_110;
  local_118 = 0;
  local_114 = 0x80;
  FUN_010111f4(param_1,&local_120);
  if (param_4 != '\0') {
    local_80 = 6;
    local_7f = 1;
    local_90 = &local_120;
    cVar2 = FUN_00ff75d8(&local_90,2);
    if (cVar2 == '\0') {
      local_88 = 0;
      local_84 = 0x80;
      local_90 = (undefined1 **)&local_80;
      FUN_00ff7e94(1,&local_90);
      local_170 = 6;
      local_16f = 1;
      local_158 = 1;
      local_157 = 1;
      local_140 = 1;
      local_13f = 1;
      local_128 = 1;
      local_127 = 1;
      local_180[0] = &local_120;
      FUN_00ff6f0c(&local_90,local_180,auStack_168,auStack_150,local_138);
      FUN_00ff7fbc(&local_120,&local_90);
      if (local_90 != (undefined1 **)&local_80) {
        free(local_90);
      }
    }
  }
  FUN_00ff818c(param_3,&local_120);
  uVar3 = *(uint *)(param_3 + 1);
  if (*(uint *)((long)param_3 + 0xc) <= uVar3) {
    FUN_00ffe354(param_3,param_3 + 2,0,1);
    uVar3 = *(uint *)(param_3 + 1);
  }
  iVar10 = 0x80;
  *(undefined1 *)(*param_3 + (ulong)uVar3) = 0;
  lVar5 = std::system_category();
  do {
    iVar4 = local_118;
    lVar9 = 0;
    if (local_118 != 0) {
      do {
        while (local_120[lVar9] == '%') {
          lVar6 = *param_3;
          uVar11 = FUN_00ff8dc0();
          *(char *)(lVar6 + lVar9) = "0123456789abcdef"[uVar11 & 0xf];
          lVar9 = lVar9 + 1;
          if (iVar4 == (int)lVar9) goto LAB_00ff8358;
        }
        lVar9 = lVar9 + 1;
      } while (iVar4 != (int)lVar9);
    }
LAB_00ff8358:
    lVar9 = lVar5;
    if (param_6 == 1) {
      local_7f = 1;
      local_80 = local_7f;
      if (*(char *)*param_3 != '\0') {
        local_80 = 3;
        local_90 = (undefined1 **)*param_3;
      }
      auVar12 = FUN_00ff7bdc(&local_90,param_2,1,3,param_7,param_5);
      lVar9 = auVar12._8_8_;
      uVar11 = auVar12._0_8_ & 0xffffffff;
      iVar4 = auVar12._0_4_;
      if (iVar4 == 0) {
LAB_00ff8668:
        uVar11 = 0;
        lVar9 = lVar5;
      }
      else {
        lVar6 = std::generic_category();
        if (lVar9 == lVar6) {
          if (iVar4 == 0x11) goto LAB_00ff8548;
          if (iVar4 == 0xd) {
            uVar11 = 0xd;
            goto LAB_00ff84a4;
          }
        }
      }
      goto LAB_00ff83f8;
    }
    pcVar8 = (char *)*param_3;
    local_128 = 1;
    local_127 = 1;
    if (param_6 == 2) {
      if (*pcVar8 != '\0') {
        local_128 = 3;
        local_138[0] = pcVar8;
      }
      local_84 = 0x80;
      local_88 = 0;
      local_90 = (undefined1 **)&local_80;
      pcVar8 = (char *)FUN_0101160c(local_138,&local_90);
      iVar4 = access(pcVar8,0);
      if (iVar4 == -1) {
        puVar7 = (uint *)__errno_location();
        uVar3 = *puVar7;
        lVar9 = std::generic_category();
        bVar1 = uVar3 == 2;
        if (local_90 != (undefined1 **)&local_80) goto LAB_00ff8484;
LAB_00ff8498:
        uVar11 = (ulong)uVar3;
        if (bVar1) goto LAB_00ff8668;
        if (uVar3 != 0) goto LAB_00ff83f8;
      }
      else if (local_90 != (undefined1 **)&local_80) {
        bVar1 = false;
        uVar3 = 0;
LAB_00ff8484:
        free(local_90);
        goto LAB_00ff8498;
      }
      uVar11 = 0;
    }
    else {
      if (*pcVar8 != '\0') {
        local_128 = 3;
        local_138[0] = pcVar8;
      }
      local_84 = 0x80;
      local_88 = 0;
      local_90 = (undefined1 **)&local_80;
      pcVar8 = (char *)FUN_0101160c(local_138,&local_90);
      iVar4 = mkdir(pcVar8,0x1f8);
      if (iVar4 == -1) {
        puVar7 = (uint *)__errno_location();
        uVar11 = (ulong)*puVar7;
        lVar9 = std::generic_category();
        if (local_90 != (undefined1 **)&local_80) {
          free(local_90);
        }
      }
      else {
        if (local_90 == (undefined1 **)&local_80) goto LAB_00ff8668;
        uVar11 = (ulong)param_6;
        free(local_90);
      }
      if ((int)uVar11 == 0) goto LAB_00ff8668;
      lVar6 = std::generic_category();
      if ((lVar9 != lVar6) || ((int)uVar11 != 0x11)) {
        goto LAB_00ff83f8;
      }
LAB_00ff8548:
      uVar11 = 0x11;
    }
LAB_00ff84a4:
    iVar10 = iVar10 + -1;
    if (iVar10 == 0) {
LAB_00ff83f8:
      if (local_120 != local_110) {
        free(local_120);
      }
      auVar12._8_8_ = lVar9;
      auVar12._0_8_ = uVar11;
      return auVar12;
    }
  } while( true );
}

