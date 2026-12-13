// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0090d79c
// address: 0x90d79c
// body: available
// range: 0x90d79c-0x90dd0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1  [16]
FUN_0090d79c(undefined8 *param_1,long param_2,ulong param_3,undefined8 param_4,long param_5,
            char param_6)

{
  long lVar1;
  undefined1 (*pauVar2) [12];
  undefined2 uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  char cVar6;
  byte bVar7;
  undefined1 uVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong uVar13;
  code *pcVar14;
  long *plVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  ulong unaff_x28;
  undefined1 auVar20 [12];
  undefined1 auVar21 [16];
  uint local_1e0;
  uint local_190;
  undefined8 local_150;
  long local_148;
  char local_140;
  undefined7 uStack_13f;
  long local_138;
  long local_130;
  undefined4 local_128;
  undefined8 local_120;
  undefined4 local_118;
  long *local_110;
  undefined4 local_108;
  undefined4 local_104;
  long local_100 [32];
  
  auVar5._8_8_ = param_3;
  auVar5._0_8_ = param_2;
  auVar21._8_8_ = param_3;
  auVar21._0_8_ = param_2;
  lVar19 = (param_3 & 0xffffffff) * 0x10;
  local_130 = *(long *)(param_2 + 0x40);
  local_140 = *(char *)(*(long *)(param_2 + 0x28) + lVar19);
  local_138 = *(long *)(*(long *)(param_2 + 0x28) + lVar19 + 8);
  local_150 = param_4;
  local_148 = param_5;
  if (local_130 != 0) {
    FUN_00ef4498(&local_130,local_130,2);
  }
  cVar6 = (char)local_150;
  local_128 = *(undefined4 *)(param_2 + 0x3c);
  if ((char)local_150 == local_140) {
    if ((local_140 != '\0') || (auVar21 = auVar5, local_148 == local_138)) goto LAB_0090da88;
LAB_0090d830:
    uVar9 = FUN_00b44b50(&local_140);
    if (cVar6 == '\0') goto LAB_0090d840;
LAB_0090db24:
    local_190 = FUN_005c80c4(&local_150);
  }
  else {
    if (local_140 == '\0') goto LAB_0090d830;
    uVar9 = FUN_005c80c4(&local_140);
    if (cVar6 != '\0') goto LAB_0090db24;
LAB_0090d840:
    local_190 = FUN_00b44b50(&local_150);
  }
  if (uVar9 < local_190) {
    uVar4 = 0;
    if (uVar9 != 0) {
      uVar4 = local_190 / uVar9;
    }
    if (local_190 == uVar4 * uVar9) {
      local_110 = local_100;
      local_120 = 0;
      local_118 = 0;
      local_108 = 0;
      local_104 = 0x10;
      FUN_007fa414(&local_110,uVar4,&local_120);
      if (param_6 == '\0') {
        auVar20 = FUN_007d7930(param_1[1],CONCAT71(uStack_13f,local_140),local_138);
      }
      else {
        auVar20 = FUN_007e2ee4(param_1[1],0,&local_130,CONCAT71(uStack_13f,local_140),local_138,0,0)
        ;
      }
      *local_110 = param_2;
      *(int *)(local_110 + 1) = (int)param_3;
      if (uVar4 != 1) {
        uVar16 = 1;
        do {
          uVar9 = (int)uVar16 + 1;
          local_110[uVar16 * 2] = auVar20._0_8_;
          *(int *)(local_110 + uVar16 * 2 + 1) = auVar20._8_4_;
          uVar16 = (ulong)uVar9;
        } while (uVar9 != uVar4);
      }
      auVar21 = FUN_007e1d48(param_1[1],0x77,&local_130,local_150,local_148,local_110,local_108,0);
      if (local_110 != local_100) {
        free(local_110);
      }
      goto LAB_0090da88;
    }
  }
  if (local_190 < uVar9) {
    uVar4 = 0;
    if (local_190 != 0) {
      uVar4 = uVar9 / local_190;
    }
    if (uVar9 != uVar4 * local_190) {
      plVar15 = (long *)*param_1;
      lVar19 = param_1[1];
      pcVar14 = *(code **)(*plVar15 + 0x30);
      uVar12 = FUN_00a4f330(*(undefined8 *)(lVar19 + 0x20));
      if (pcVar14 == FUN_0062c514) {
        iVar10 = FUN_00e9f3a8(uVar12,0);
        uVar8 = FUN_007f2b08(iVar10 << 3);
      }
      else {
        uVar8 = (*pcVar14)(plVar15,uVar12);
      }
      FUN_007e2ee4(lVar19,0,&local_130,uVar8,0,0,0);
      auVar21 = FUN_007e3d8c(lVar19,0x79,&local_130,local_150,local_148,param_2,param_3);
      goto LAB_0090da88;
    }
  }
  local_110 = local_100;
  local_104 = 0x10;
  local_120 = 0;
  local_118 = 0;
  local_108 = 0;
  FUN_007fa414(&local_110,local_190,&local_120);
  auVar21 = FUN_0062f34c(&local_150);
  auVar21._8_8_ = auVar21._8_8_;
  uVar12 = auVar21._0_8_;
  uVar4 = local_190;
  if (uVar9 < local_190) {
    uVar4 = uVar9;
  }
  if (uVar4 != 0) {
    lVar19 = 0;
    lVar17 = 0;
    uVar16 = param_3;
    do {
      plVar15 = (long *)*param_1;
      lVar18 = param_1[1];
      pauVar2 = (undefined1 (*) [12])((long)local_110 + lVar19);
      pcVar14 = *(code **)(*plVar15 + 0x30);
      uVar11 = FUN_00a4f330(*(undefined8 *)(lVar18 + 0x20));
      if (pcVar14 == FUN_0062c514) {
        iVar10 = FUN_00e9f3a8(uVar11,0);
        uVar9 = iVar10 * 8;
        if (uVar9 == 0x10) {
          uVar13 = 4;
        }
        else if (uVar9 < 0x11) {
          uVar13 = 2;
          if ((uVar9 != 1) && (uVar13 = 3, uVar9 != 8)) {
LAB_0090d968:
            uVar13 = 0;
          }
        }
        else if (uVar9 == 0x40) {
          uVar13 = 6;
        }
        else {
          uVar13 = 7;
          if ((uVar9 != 0x80) && (uVar13 = 5, uVar9 != 0x20)) goto LAB_0090d968;
        }
      }
      else {
        bVar7 = (*pcVar14)(plVar15,uVar11);
        uVar13 = (ulong)bVar7;
      }
      unaff_x28 = unaff_x28 & 0xffffffffffffff00 | uVar13;
      uVar16 = uVar16 & 0xffffffff00000000 | param_3 & 0xffffffff;
      lVar1 = lVar17 + 1;
      lVar19 = lVar19 + 0x10;
      auVar21 = FUN_007e2ee4(lVar18,lVar17,&local_130,unaff_x28,0,0,0);
      uVar9 = local_1e0 & 0xfffff000;
      uVar3 = (undefined2)uVar9;
      local_1e0 = CONCAT22(local_1e0._2_2_,uVar3);
      auVar20 = FUN_007e3d8c(lVar18,0x76,&local_130,uVar12,auVar21._8_8_,param_2,uVar16,uVar9,
                             auVar21,uVar3);
      *pauVar2 = auVar20;
      lVar17 = lVar1;
    } while ((uint)lVar1 < uVar4);
  }
  if (param_6 == '\0') {
    auVar20 = FUN_007d7930(param_1[1],uVar12,auVar21._8_8_);
  }
  else {
    auVar20 = FUN_007e2ee4(param_1[1],0,&local_130,uVar12,auVar21._8_8_,0,0);
  }
  if (uVar4 < local_190) {
    do {
      uVar16 = (ulong)uVar4;
      uVar4 = uVar4 + 1;
      local_110[uVar16 * 2] = auVar20._0_8_;
      *(int *)(local_110 + uVar16 * 2 + 1) = auVar20._8_4_;
    } while (uVar4 != local_190);
  }
  auVar21 = FUN_007e1d48(param_1[1],0x74,&local_130,local_150,local_148,local_110,local_108,0);
  if (local_110 != local_100) {
    free(local_110);
  }
LAB_0090da88:
  if (local_130 != 0) {
    FUN_00ef1b74(&local_130);
  }
  return auVar21;
}

