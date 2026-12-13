// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00914eec
// address: 0x914eec
// body: available
// range: 0x914eec-0x9153bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00914eec(long *param_1,long param_2)

{
  long lVar1;
  undefined1 (*pauVar2) [12];
  undefined2 uVar3;
  uint uVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ushort unaff_w19;
  long lVar15;
  undefined8 uVar16;
  long *plVar17;
  long lVar18;
  code *pcVar19;
  ulong uVar20;
  ulong unaff_x27;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [12];
  ushort uVar26;
  uint local_1d0;
  uint local_1a8;
  char local_150;
  undefined7 uStack_14f;
  undefined8 local_148;
  long local_140;
  undefined4 local_138;
  char local_130 [8];
  undefined8 local_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined1 *local_110;
  undefined4 local_108;
  undefined4 local_104;
  undefined1 local_100 [256];
  
  local_150 = **(char **)(param_2 + 0x28);
  local_148 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  auVar21 = FUN_0062f34c(&local_150);
  uVar9 = auVar21._0_8_;
  local_140 = *(long *)(param_2 + 0x40);
  FUN_00620e6c(&local_140);
  local_138 = *(undefined4 *)(param_2 + 0x3c);
  if (local_150 == '\0') {
    local_1a8 = FUN_00b44b50(&local_150);
  }
  else {
    local_1a8 = FUN_005c80c4(&local_150);
  }
  puVar11 = *(undefined8 **)(param_2 + 0x20);
  uVar20 = puVar11[1];
  auVar22 = FUN_0090f7a8(param_1,*puVar11,
                         uVar20 & 0xffffffff00000000 | (ulong)*(uint *)(puVar11 + 1));
  uVar12 = auVar22._8_8_;
  lVar10 = auVar22._0_8_;
  lVar14 = (uVar12 & 0xffffffff) * 0x10;
  uVar20 = uVar20 & 0xffffffff00000000;
  uVar3 = *(undefined2 *)(param_2 + 0x18);
  local_130[0] = *(char *)(*(long *)(lVar10 + 0x28) + lVar14);
  local_128 = *(undefined8 *)(*(long *)(lVar10 + 0x28) + lVar14 + 8);
  uVar16 = *(undefined8 *)(param_1[1] + 0x30);
  if (local_130[0] == '\0') {
    uVar7 = FUN_00b44b50(local_130);
  }
  else {
    uVar7 = FUN_005c80c4(local_130);
  }
  bVar5 = FUN_005c820c(uVar9 & 0xff,uVar7);
  if (bVar5 == 0) {
    auVar22 = FUN_00b45044(uVar16,uVar9,auVar21._8_8_,uVar7);
    bVar5 = auVar22[0];
    lVar14 = *param_1;
    if (bVar5 != 0) goto LAB_00915000;
  }
  else {
    lVar14 = *param_1;
    auVar22 = ZEXT816(0);
LAB_00915000:
    if (*(long *)(lVar14 + ((long)(int)(uint)bVar5 + 0xe) * 8) != 0) {
      auVar21 = FUN_007df47c(param_1[1],uVar3,&local_140,
                             auVar22._0_8_ & 0xffffffffffffff00 | (ulong)bVar5,auVar22._8_8_,lVar10,
                             uVar20 | uVar12 & 0xffffffff,0);
      plVar17 = (long *)*param_1;
      lVar14 = param_1[1];
      pcVar19 = *(code **)(*plVar17 + 0x30);
      uVar16 = FUN_00a4f330(*(undefined8 *)(lVar14 + 0x20));
      if (pcVar19 == FUN_0062c514) {
        iVar8 = FUN_00e9f3a8(uVar16,0);
        uVar4 = iVar8 * 8;
        if (uVar4 == 0x10) {
          uVar6 = 4;
        }
        else if (uVar4 < 0x11) {
          uVar6 = 2;
          if ((uVar4 != 1) && (uVar6 = 3, uVar4 != 8)) {
            uVar6 = 0;
          }
        }
        else if (uVar4 == 0x40) {
          uVar6 = 6;
        }
        else {
          uVar6 = 7;
          if ((uVar4 != 0x80) && (uVar6 = 5, uVar4 != 0x20)) {
            uVar6 = 0;
          }
        }
      }
      else {
        uVar6 = (*pcVar19)(plVar17,uVar16);
      }
      FUN_007e2ee4(lVar14,0,&local_140,uVar6,0,0,0);
      auVar21 = FUN_007e3d8c(lVar14,0x79,&local_140,CONCAT71(uStack_14f,local_150),local_148,
                             auVar21._0_8_,auVar21._8_8_);
      goto LAB_00915298;
    }
  }
  auVar22 = FUN_0062f34c(local_130);
  local_110 = local_100;
  local_120 = 0;
  local_118 = 0;
  local_108 = 0;
  local_104 = 0x10;
  FUN_007fa414(&local_110,local_1a8,&local_120);
  if (local_1a8 != 0) {
    lVar14 = 0;
    lVar18 = 0;
    do {
      plVar17 = (long *)*param_1;
      lVar15 = param_1[1];
      pauVar2 = (undefined1 (*) [12])(local_110 + lVar14);
      pcVar19 = *(code **)(*plVar17 + 0x30);
      uVar16 = FUN_00a4f330(*(undefined8 *)(lVar15 + 0x20));
      if (pcVar19 == FUN_0062c514) {
        iVar8 = FUN_00e9f3a8(uVar16,0);
        uVar4 = iVar8 * 8;
        if (uVar4 == 0x10) {
          uVar13 = 4;
        }
        else if (uVar4 < 0x11) {
          uVar13 = 2;
          if ((uVar4 != 1) && (uVar13 = 3, uVar4 != 8)) {
LAB_009151ac:
            uVar13 = 0;
          }
        }
        else if (uVar4 == 0x40) {
          uVar13 = 6;
        }
        else {
          uVar13 = 7;
          if ((uVar4 != 0x80) && (uVar13 = 5, uVar4 != 0x20)) goto LAB_009151ac;
        }
      }
      else {
        bVar5 = (*pcVar19)(plVar17,uVar16);
        uVar13 = (ulong)bVar5;
      }
      unaff_x27 = unaff_x27 & 0xffffffffffffff00 | uVar13;
      uVar20 = uVar20 & 0xffffffff00000000 | uVar12 & 0xffffffff;
      unaff_w19 = unaff_w19 & 0xf000;
      lVar1 = lVar18 + 1;
      auVar23 = FUN_007e2ee4(lVar15,lVar18,&local_140,unaff_x27,0,0,0);
      lVar14 = lVar14 + 0x10;
      uVar26 = unaff_w19;
      auVar24 = FUN_007e3d8c(lVar15,0x76,&local_140,auVar22._0_8_,auVar22._8_8_,lVar10,uVar20);
      uVar4 = local_1d0 & 0xfffff000;
      local_1d0 = CONCAT22(local_1d0._2_2_,(short)uVar4);
      auVar25 = FUN_007df47c(lVar15,uVar3,&local_140,uVar9,auVar21._8_8_,auVar24._0_8_,auVar24._8_8_
                             ,uVar4,auVar23,uVar26);
      *pauVar2 = auVar25;
      lVar18 = lVar1;
    } while ((uint)lVar1 < local_1a8);
  }
  auVar21 = FUN_007e204c(param_1[1],CONCAT71(uStack_14f,local_150),local_148,&local_140,local_110,
                         local_108);
  if (local_110 != local_100) {
    free(local_110);
  }
LAB_00915298:
  if (local_140 != 0) {
    FUN_00ef1b74(&local_140);
  }
  return auVar21;
}

