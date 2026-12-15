// 功能：功能未能确认；可见将 1 写入 param_7 偏移 1 处的操作。
// rea decompile_all
// name: FUN_007fc41c
// address: 0x7fc41c
// body: available
// range: 0x7fc41c-0x7fc9bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007fc41c(long param_1,long param_2,ulong param_3,long param_4,undefined8 param_5,
                 undefined1 (*param_6) [12],long *param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  byte bVar8;
  char cVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  code *pcVar14;
  long lVar15;
  undefined8 uVar16;
  ulong unaff_x22;
  long lVar17;
  long lVar18;
  ulong unaff_x23;
  ulong unaff_x24;
  ulong uVar19;
  long lVar20;
  ulong unaff_x28;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [12];
  ulong local_208;
  ulong local_1f0;
  ulong local_1e8;
  ulong local_188;
  ulong local_180;
  ulong local_178;
  undefined8 local_160;
  undefined4 local_158;
  undefined1 local_150 [16];
  long local_140;
  uint local_138;
  long local_130;
  undefined4 local_128;
  undefined1 *local_120;
  undefined4 local_118;
  undefined4 local_114;
  undefined1 local_110 [128];
  undefined8 local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 local_80 [128];
  
  iVar1 = *(int *)(param_1 + 0x70);
  local_120 = local_110;
  plVar13 = *(long **)(param_4 + 0x10);
  local_90 = (undefined1 *)0x0;
  local_88 = 0;
  local_118 = 0;
  local_114 = 8;
  FUN_007fa414(&local_120,iVar1,&local_90);
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    lVar20 = (param_3 & 0xffffffff) * 0x10;
    lVar17 = 0;
    uVar19 = 0;
    local_208 = param_3;
    do {
      iVar5 = *(int *)(*(long *)(param_1 + 0x88) + lVar17 * 4);
      if (*(char *)(param_1 + 0xac) == '\0') {
        bVar8 = *(byte *)(*(long *)(param_1 + 0x50) + lVar17);
      }
      else {
        uVar10 = (ulong)*(byte *)(*(long *)(param_1 + 0x50) + lVar17);
        if (*(code **)(*plVar13 + 0x198) == FUN_0062fa00) {
          local_180 = local_180 & 0xffffffffffffff00 | uVar10;
          bVar8 = FUN_0062f508(plVar13,*(undefined8 *)(param_4 + 0x30),local_180,0);
        }
        else {
          local_188 = local_188 & 0xffffffffffffff00 | uVar10;
          bVar8 = (**(code **)(*plVar13 + 0x198))
                            (plVar13,*(undefined8 *)(param_4 + 0x30),*(undefined4 *)(param_1 + 0xa8)
                             ,local_188,0);
        }
      }
      uVar10 = (ulong)bVar8;
      if (param_9 == 0x9e) {
        pcVar14 = *(code **)(*plVar13 + 0x3b8);
        if (pcVar14 == FUN_0062bde0) {
          pcVar14 = *(code **)(*plVar13 + 0x380);
          local_1e8 = local_1e8 & 0xffffffffffffff00 | uVar10;
          local_1f0 = local_1f0 & 0xffffffffffffff00 |
                      (ulong)*(byte *)(*(long *)(param_2 + 0x28) + lVar20);
          if (pcVar14 == (code *)&LAB_005c52dc) goto LAB_007fc54c;
          cVar9 = (*pcVar14)(plVar13,local_1f0,
                             *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar20 + 8),local_1e8,0);
        }
        else {
          local_208 = local_208 & 0xffffffff00000000 | param_3 & 0xffffffff;
          local_178 = local_178 & 0xffffffffffffff00 | uVar10;
          cVar9 = (*pcVar14)(plVar13,param_2,local_208,local_178,0);
        }
        if (cVar9 != '\0') {
          param_9 = 0x9d;
        }
      }
LAB_007fc54c:
      local_90._0_5_ = CONCAT14(*(char *)(param_1 + 0xac),(undefined4)local_90);
      unaff_x22 = unaff_x22 & 0xffffffff00000000 | (ulong)(uint)((int)param_3 + (int)lVar17);
      lVar11 = uVar19 * 0x10;
      if (*(char *)(param_1 + 0xac) != '\0') {
        local_90 = (undefined1 *)CONCAT44(local_90._4_4_,*(undefined4 *)(param_1 + 0xa8));
      }
      uVar19 = (ulong)(uint)((int)uVar19 + iVar5);
      lVar17 = lVar17 + 1;
      FUN_007facc8(param_4,param_5,param_2,unaff_x22,local_120 + lVar11,iVar5,uVar10,param_8,
                   &local_90,param_9);
    } while (iVar2 != (int)lVar17);
  }
  local_90 = local_80;
  local_160 = 0;
  local_158 = 0;
  local_88 = 0;
  local_84 = 8;
  FUN_007fa414(&local_90,iVar1,&local_160);
  if (iVar1 != 0) {
    lVar17 = 0;
    lVar20 = 0;
    do {
      if (param_7 == (long *)0x0) {
        lVar11 = FUN_007f3328(param_4,*(undefined8 *)*param_6,*(undefined8 *)(*param_6 + 8),param_5,
                              *(undefined4 *)(*(long *)(param_1 + 0x68) + lVar17),
                              *(undefined8 *)(local_120 + lVar20),
                              *(undefined8 *)((long)(local_120 + lVar20) + 8));
      }
      else {
        unaff_x28 = unaff_x28 & 0xffffffffffffff00 | 1;
        lVar18 = *(long *)(local_120 + lVar20);
        unaff_x24 = unaff_x24 & 0xffffffffffffff00 | 0x78;
        uVar3 = *(uint *)(local_120 + lVar20 + 8);
        lVar15 = *param_7;
        uVar16 = *(undefined8 *)*param_6;
        uVar4 = *(undefined4 *)(*param_6 + 8);
        lVar7 = param_7[1];
        uVar6 = *(undefined4 *)(*(long *)(param_1 + 0x68) + lVar17);
        auVar21 = FUN_007d44b0(param_4,unaff_x28,0,unaff_x24,0);
        lVar11 = (ulong)uVar3 * 0x10;
        lVar12 = *(long *)(lVar18 + 0x28);
        unaff_x23 = unaff_x23 & 0xffffffffffffff00 | (ulong)*(byte *)(lVar12 + lVar11);
        local_160 = uVar16;
        local_158 = uVar4;
        auVar22 = FUN_007d8e58(param_4,uVar6,unaff_x23,*(undefined8 *)(lVar12 + lVar11 + 8));
        uVar16 = 4;
        if (lVar15 == 0) {
          uVar16 = 3;
        }
        local_140 = lVar18;
        local_138 = uVar3;
        local_130 = lVar15;
        local_128 = (int)lVar7;
        local_150 = auVar22;
        lVar11 = FUN_007e7e64(param_4,0x2f,param_5,auVar21._0_8_,auVar21._8_8_,&local_160,uVar16);
        *param_7 = lVar11;
        *(undefined4 *)(param_7 + 1) = 1;
      }
      lVar17 = lVar17 + 4;
      *(long *)(local_90 + lVar20) = lVar11;
      lVar11 = lVar20 + 0x10;
      *(undefined4 *)(local_90 + lVar20 + 8) = 0;
      lVar20 = lVar11;
    } while (lVar11 != ((ulong)(iVar1 - 1) + 1) * 0x10);
  }
  if ((iVar1 == 1) || (param_7 != (long *)0x0)) {
    lVar17 = (ulong)(iVar1 - 1) * 0x10;
    *(undefined8 *)*param_6 = *(undefined8 *)(local_90 + lVar17);
    *(undefined4 *)(*param_6 + 8) = *(undefined4 *)(local_90 + lVar17 + 8);
  }
  else {
    auVar23 = FUN_007e1d48(param_4,2,param_5,1,0,local_90,local_88,0);
    *param_6 = auVar23;
  }
  if (local_90 != local_80) {
    free(local_90);
  }
  if (local_120 != local_110) {
    free(local_120);
  }
  return;
}

