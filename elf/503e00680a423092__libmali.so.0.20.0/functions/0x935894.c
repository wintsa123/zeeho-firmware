// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00935894
// address: 0x935894
// body: available
// range: 0x935894-0x93601b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x936018 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00935894(undefined8 *param_1,long param_2,undefined1 (*param_3) [12],
                 undefined1 (*param_4) [12])

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  uint uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [12];
  undefined8 **ppuVar20;
  undefined4 local_128;
  undefined4 local_118;
  long local_d0;
  undefined4 local_c8;
  undefined1 local_c0;
  undefined7 uStack_bf;
  undefined8 local_b8;
  undefined1 local_b0;
  undefined7 uStack_af;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined1 local_60 [16];
  undefined8 *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_40 [8];
  
  local_d0 = *(long *)(param_2 + 0x40);
  if (local_d0 != 0) {
    FUN_00ef4498(&local_d0,local_d0,2);
  }
  puVar5 = *(undefined8 **)(param_2 + 0x20);
  local_c8 = *(undefined4 *)(param_2 + 0x3c);
  local_c0 = **(undefined1 **)(param_2 + 0x28);
  local_b8 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  lVar8 = *(long *)(puVar5[10] + 0x50);
  uVar7 = puVar5[5];
  uVar1 = puVar5[6];
  uVar12 = *puVar5;
  uVar2 = puVar5[1];
  if (*(uint *)(lVar8 + 0x20) < 0x41) {
    uVar15 = *(ulong *)(lVar8 + 0x18);
  }
  else {
    uVar15 = **(ulong **)(lVar8 + 0x18);
  }
  if (uVar15 == 0) {
    auVar17 = FUN_007e3d8c(param_1[1],0x37,&local_d0,CONCAT71(uStack_bf,local_c0),local_b8,uVar12,
                           uVar2);
    FUN_008f05cc(param_1,auVar17._0_8_,auVar17._8_8_,param_3,param_4);
    if (local_d0 != 0) {
      FUN_00ef1b74(&local_d0);
    }
  }
  else {
    ppuVar20 = &local_50;
    FUN_00b2b05c(ppuVar20,*param_1,*(undefined8 *)(param_1[1] + 0x30),CONCAT71(uStack_bf,local_c0),
                 local_b8);
    local_a0 = 0;
    local_b0 = (undefined1)local_48;
    local_a8 = local_40[0];
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_008f83c8(param_1,uVar12,uVar2,&local_a0,&local_90);
    FUN_008f83c8(param_1,uVar7,uVar1,&local_80,&local_70);
    local_48 = 0;
    local_50 = local_40;
    local_44 = 4;
    local_60._0_8_ = local_d0;
    uVar10 = *param_1;
    if (local_d0 != 0) {
      FUN_00ef4498(local_60,local_d0,2);
    }
    local_60._8_4_ = local_c8;
    cVar3 = FUN_0085ce78(uVar10,0x3c,CONCAT71(uStack_bf,local_c0),local_b8,local_60,uVar12,uVar2,
                         local_c8,uVar7,uVar1,ppuVar20,CONCAT71(uStack_af,local_b0),local_a8,
                         param_1[1],1,local_a0,CONCAT44(uStack_94,local_98),local_90,
                         CONCAT44(uStack_84,local_88),local_80,CONCAT44(uStack_74,local_78),local_70
                         ,CONCAT44(uStack_64,local_68));
    if (local_60._0_8_ != 0) {
      FUN_00ef1b74(local_60);
    }
    if (cVar3 == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_00fec334("Unable to expand SMUL_FIX using SMUL_LOHI.",1);
    }
    local_60 = FUN_0062f260(&local_c0);
    if (local_60[0] == '\0') {
      uVar4 = FUN_00b44b5c(local_60);
    }
    else {
      uVar4 = FUN_005c814c(local_60);
    }
    auVar17 = FUN_0062f260(&local_b0);
    local_60 = auVar17;
    if (auVar17[0] == '\0') {
      uVar6 = FUN_00b44b5c(local_60);
    }
    else {
      uVar6 = FUN_005c814c(local_60);
    }
    uVar6 = uVar6 & 0xffffffff;
    uVar12 = *param_1;
    uVar7 = FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
    auVar17 = FUN_00b2af30(uVar12,CONCAT71(uStack_af,local_b0),local_a8,uVar7,1);
    uVar9 = auVar17._8_8_;
    uVar10 = auVar17._0_8_;
    uVar7 = *local_50;
    uVar1 = local_50[1];
    uVar11 = local_50[2];
    uVar14 = local_50[3];
    uVar13 = local_50[4];
    uVar16 = local_50[5];
    uVar12 = local_50[6];
    uVar2 = local_50[7];
    if (uVar6 < uVar15 || uVar6 == uVar15) {
      if (uVar6 == uVar15) {
        *(undefined8 *)*param_3 = uVar11;
        local_118 = (undefined4)uVar14;
        local_128 = (undefined4)uVar16;
        *(undefined4 *)(*param_3 + 8) = local_118;
        *(undefined8 *)*param_4 = uVar13;
        *(undefined4 *)(*param_4 + 8) = local_128;
      }
      else {
        auVar17 = FUN_007e2ee4(param_1[1],uVar15 - uVar6,&local_d0,uVar10,uVar9,0,0);
        auVar18 = FUN_007e2ee4(param_1[1],uVar4 - uVar15,&local_d0,uVar10,uVar9,0,0);
        uVar15 = (ulong)ppuVar20 & 0xffffffffffff0000;
        auVar19 = FUN_007e3d8c(param_1[1],0x88,&local_d0,CONCAT71(uStack_af,local_b0),local_a8,
                               uVar11,uVar14,auVar17._0_8_,auVar17,uVar15);
        *param_3 = auVar19;
        uVar7 = param_1[1];
        uVar15 = uVar15 & 0xffffffffffff0000;
        FUN_007e3d8c(uVar7,0x86,&local_d0,CONCAT71(uStack_af,local_b0),local_a8,uVar13,uVar16,
                     auVar19._0_8_,auVar18,uVar15);
        uVar15 = uVar15 & 0xffffffffffff0000;
        auVar19 = FUN_007e3d8c(uVar7,0x83,&local_d0,CONCAT71(uStack_af,local_b0),local_a8,
                               *(undefined8 *)*param_3,*(undefined8 *)(*param_3 + 8));
        *param_3 = auVar19;
        uVar15 = uVar15 & 0xffffffffffff0000;
        auVar19 = FUN_007e3d8c(param_1[1],0x88,&local_d0,CONCAT71(uStack_af,local_b0),local_a8,
                               uVar13,uVar16,auVar19._0_8_,auVar17,uVar15);
        *param_4 = auVar19;
        uVar7 = param_1[1];
        FUN_007e3d8c(uVar7,0x86,&local_d0,CONCAT71(uStack_af,local_b0),local_a8,uVar12,uVar2,
                     auVar18._0_8_,auVar18,uVar15 & 0xffffffffffff0000);
        auVar19 = FUN_007e3d8c(uVar7,0x83,&local_d0,CONCAT71(uStack_af,local_b0),local_a8,
                               *(undefined8 *)*param_4,*(undefined8 *)(*param_4 + 8));
        *param_4 = auVar19;
      }
    }
    else {
      auVar17 = FUN_007e2ee4(param_1[1],uVar15,&local_d0,uVar10,uVar9,0,0);
      auVar18 = FUN_007e2ee4(param_1[1],uVar6 - uVar15,&local_d0,uVar10,uVar9,0,0);
      uVar15 = (ulong)ppuVar20 & 0xffffffffffff0000;
      auVar19 = FUN_007e3d8c(param_1[1],0x88,&local_d0,CONCAT71(uStack_af,local_b0),local_a8,uVar7,
                             uVar1,auVar17._0_8_,auVar17,uVar15);
      *param_3 = auVar19;
      uVar7 = param_1[1];
      uVar15 = uVar15 & 0xffffffffffff0000;
      FUN_007e3d8c(uVar7,0x86,&local_d0,CONCAT71(uStack_af,local_b0),local_a8,uVar11,uVar14,
                   auVar19._0_8_,auVar18,uVar15);
      uVar15 = uVar15 & 0xffffffffffff0000;
      auVar19 = FUN_007e3d8c(uVar7,0x83,&local_d0,CONCAT71(uStack_af,local_b0),local_a8,
                             *(undefined8 *)*param_3,*(undefined8 *)(*param_3 + 8));
      *param_3 = auVar19;
      uVar15 = uVar15 & 0xffffffffffff0000;
      auVar19 = FUN_007e3d8c(param_1[1],0x88,&local_d0,CONCAT71(uStack_af,local_b0),local_a8,uVar11,
                             uVar14,auVar19._0_8_,auVar17,uVar15);
      *param_4 = auVar19;
      uVar7 = param_1[1];
      FUN_007e3d8c(uVar7,0x86,&local_d0,CONCAT71(uStack_af,local_b0),local_a8,uVar13,uVar16,
                   auVar19._0_8_,auVar18,uVar15 & 0xffffffffffff0000);
      auVar19 = FUN_007e3d8c(uVar7,0x83,&local_d0,CONCAT71(uStack_af,local_b0),local_a8,
                             *(undefined8 *)*param_4,*(undefined8 *)(*param_4 + 8));
      *param_4 = auVar19;
    }
    if (local_50 != local_40) {
      free(local_50);
    }
    if (local_d0 != 0) {
      FUN_00ef1b74(&local_d0);
    }
  }
  return;
}

