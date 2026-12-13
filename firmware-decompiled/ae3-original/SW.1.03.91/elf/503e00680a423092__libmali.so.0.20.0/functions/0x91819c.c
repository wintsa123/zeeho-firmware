// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0091819c
// address: 0x91819c
// body: available
// range: 0x91819c-0x9187bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0091819c(long *param_1,long param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  char cVar6;
  uint uVar7;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  byte bVar5;
  uint uVar8;
  long *plVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  ulong uVar16;
  uint uVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong unaff_x26;
  ulong unaff_x27;
  undefined1 auVar22 [16];
  char local_170;
  undefined7 uStack_16f;
  long local_168;
  char local_160;
  undefined7 uStack_15f;
  long local_158;
  long local_150;
  undefined4 local_148;
  undefined1 local_140 [16];
  undefined8 local_130;
  long local_128;
  undefined8 local_120;
  long local_118;
  undefined1 local_110 [16];
  long local_100 [32];
  
  plVar12 = *(long **)(param_2 + 0x20);
  lVar18 = *plVar12;
  uVar19 = (ulong)*(uint *)(plVar12 + 1);
  uVar20 = plVar12[1];
  local_170 = *(char *)(*(long *)(lVar18 + 0x28) + uVar19 * 0x10);
  local_168 = *(long *)(*(long *)(lVar18 + 0x28) + uVar19 * 0x10 + 8);
  FUN_00b2b05c(local_110,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  local_150 = *(long *)(param_2 + 0x40);
  local_160 = local_110[8];
  local_158 = local_100[0];
  if (local_150 != 0) {
    FUN_00ef4498(&local_150,local_150,2);
  }
  local_148 = *(undefined4 *)(param_2 + 0x3c);
  FUN_00b2b05c(local_110,*param_1,*(undefined8 *)(param_1[1] + 0x30),local_170,local_168);
  cVar4 = local_170;
  uVar21 = uVar20;
  if (local_110[0] == '\x01') {
    if (local_170 == '\0') {
      cVar6 = FUN_00b44b3c(&local_170);
    }
    else {
      cVar6 = (byte)(local_170 - 0xeU) < 0x69;
    }
    if (cVar6 == '\0') {
      uVar21 = uVar20 & 0xffffffff00000000 | uVar19;
      uVar11 = FUN_008f1e88(param_1,lVar18,uVar21);
      local_110._0_4_ = uVar11;
      lVar18 = FUN_0090f4e4(param_1 + 0x44,local_110);
      FUN_008eeb6c(param_1,lVar18 + 4);
      lVar15 = FUN_008f241c(param_1 + 0x2b,lVar18 + 4);
      cVar6 = local_160;
      lVar18 = *(long *)(lVar15 + 8);
      uVar19 = (ulong)*(uint *)(lVar15 + 0x10);
      cVar4 = *(char *)(*(long *)(lVar18 + 0x28) + uVar19 * 0x10);
      local_168 = *(long *)(*(long *)(lVar18 + 0x28) + uVar19 * 0x10 + 8);
      local_130 = CONCAT71(uStack_16f,cVar4);
      local_170 = cVar4;
      local_128 = local_168;
      if (cVar4 == local_160) {
        if ((cVar4 == '\0') && (local_168 != local_158)) goto LAB_0091871c;
      }
      else {
        if (local_160 == '\0') {
LAB_0091871c:
          iVar9 = FUN_00b44b5c(&local_160);
        }
        else {
          iVar9 = FUN_005c814c(&local_160);
        }
        if (cVar4 == '\0') {
          iVar10 = FUN_00b44b5c();
        }
        else {
          iVar10 = FUN_005c814c(&local_130);
        }
        if (iVar9 != iVar10) goto LAB_0091827c;
      }
      uVar19 = uVar20 & 0xffffffff00000000 | uVar19;
      lVar15 = param_1[1];
      goto LAB_00918434;
    }
    cVar6 = local_160;
  }
  else {
    if (local_110[0] == '\a') {
      uVar21 = uVar20 & 0xffffffff00000000 | uVar19;
      auVar22 = FUN_0090f7a8(param_1,lVar18,uVar21);
      cVar6 = local_160;
      uVar16 = auVar22._8_8_;
      lVar18 = auVar22._0_8_;
      lVar15 = (uVar16 & 0xffffffff) * 0x10;
      uVar19 = uVar16 & 0xffffffff;
      cVar4 = *(char *)(*(long *)(lVar18 + 0x28) + lVar15);
      local_168 = *(long *)(*(long *)(lVar18 + 0x28) + lVar15 + 8);
      local_120 = CONCAT71(uStack_16f,cVar4);
      local_170 = cVar4;
      local_118 = local_168;
      if (cVar4 == local_160) {
        if ((cVar4 == '\0') && (local_168 != local_158)) {
          iVar9 = FUN_0062f470(&local_160);
          goto LAB_00918404;
        }
      }
      else {
        iVar9 = FUN_0062f470(&local_160);
        if (cVar4 == '\0') {
LAB_00918404:
          iVar10 = FUN_00b44b5c(&local_120);
        }
        else {
          iVar10 = FUN_005c814c(&local_120);
        }
        if (iVar9 != iVar10) goto LAB_0091827c;
      }
      lVar15 = param_1[1];
      uVar19 = uVar20 & 0xffffffff00000000 | uVar16 & 0xffffffff;
LAB_00918434:
      auVar22 = FUN_007df47c(lVar15,0xac,&local_150,CONCAT71(uStack_15f,local_160),local_158,lVar18,
                             uVar19,0);
      goto LAB_0091835c;
    }
    cVar6 = local_160;
  }
LAB_0091827c:
  if (cVar6 == '\0') {
    uVar7 = FUN_00b44b5c();
  }
  else {
    uVar7 = FUN_005c814c(&local_160);
  }
  if (cVar4 == '\0') {
    uVar8 = FUN_00b44b5c();
    uVar17 = 0;
    if (uVar8 != 0) {
      uVar17 = uVar7 / uVar8;
    }
    if (uVar7 == uVar17 * uVar8) {
      cVar4 = FUN_00b44b3c(&local_170);
      if (cVar4 != '\0') goto LAB_009182b8;
LAB_00918484:
      lVar15 = local_168;
      uVar20 = CONCAT71(uStack_16f,local_170);
      uVar13 = *(undefined8 *)(param_1[1] + 0x30);
      bVar5 = FUN_005c820c(uVar20 & 0xffffffff,uVar17);
      uVar16 = (ulong)bVar5;
      uVar14 = 0;
      if (bVar5 == 0) {
        auVar22 = FUN_00b45044(uVar13,uVar20,lVar15,uVar17);
        uVar14 = auVar22._8_8_;
        unaff_x26 = auVar22._0_8_;
        uVar16 = unaff_x26 & 0xff;
      }
      lVar15 = *param_1;
      iVar9 = (int)uVar16;
      unaff_x27 = unaff_x26;
joined_r0x009184bc:
      if ((iVar9 != 0) && (*(long *)(lVar15 + ((long)(int)uVar16 + 0xe) * 8) != 0)) {
        if (local_170 == '\0') {
          cVar4 = FUN_00b44b3c(&local_170);
          if (cVar4 == '\0') goto LAB_0091860c;
LAB_009184f0:
          local_140 = FUN_007d7930(param_1[1],CONCAT71(uStack_16f,local_170),local_168);
          local_110._8_8_ = 0x1000000000;
          local_110._0_8_ = local_100;
          FUN_007fa414(local_110,uVar17,local_140);
          uVar13 = local_110._0_8_;
          *(long *)local_110._0_8_ = lVar18;
          *(int *)(uVar13 + 8) = (int)uVar19;
          auVar22 = FUN_007e1d48(param_1[1],0x77,&local_150,unaff_x27 & 0xffffffffffffff00 | uVar16,
                                 uVar14,local_110._0_8_,local_110._8_8_ & 0xffffffff,0);
          uVar14 = auVar22._0_8_;
          uVar19 = auVar22._8_8_ & 0xffffffff;
          if ((long *)local_110._0_8_ != local_100) {
            free((void *)local_110._0_8_);
          }
        }
        else {
          if ((byte)(local_170 - 0xeU) < 0x69) goto LAB_009184f0;
LAB_0091860c:
          auVar22 = FUN_007df47c(param_1[1],0x7b,&local_150,unaff_x27 & 0xffffffffffffff00 | uVar16,
                                 uVar14,lVar18,uVar21 & 0xffffffff00000000 | uVar19,0);
          uVar14 = auVar22._0_8_;
          uVar19 = auVar22._8_8_ & 0xffffffff;
        }
        auVar22 = FUN_007df47c(param_1[1],0xac,&local_150,CONCAT71(uStack_15f,local_160),local_158,
                               uVar14,uVar19,0);
        goto LAB_0091835c;
      }
    }
  }
  else {
    uVar8 = FUN_005c814c(&local_170);
    auVar22._8_8_ = local_110._8_8_;
    auVar22._0_8_ = local_110._0_8_;
    uVar17 = 0;
    if (uVar8 != 0) {
      uVar17 = uVar7 / uVar8;
    }
    if ((uVar7 == uVar17 * uVar8) && (local_110 = auVar22, cVar4 != 'w')) {
      if (0x68 < (byte)(cVar4 - 0xeU)) goto LAB_00918484;
LAB_009182b8:
      local_110 = FUN_0062f34c(&local_170);
      uVar13 = *(undefined8 *)(param_1[1] + 0x30);
      if (local_110[0] == '\0') {
        uVar8 = FUN_00b44b5c(local_110);
      }
      else {
        uVar8 = FUN_005c814c(local_110);
      }
      uVar3 = local_110._8_8_;
      uVar2 = local_110._0_8_;
      uVar1 = 0;
      if (uVar8 != 0) {
        uVar1 = uVar7 / uVar8;
      }
      bVar5 = FUN_005c820c(local_110._0_8_ & 0xffffffff,uVar1);
      uVar16 = (ulong)bVar5;
      uVar14 = 0;
      if (bVar5 == 0) {
        auVar22 = FUN_00b45044(uVar13,uVar2,uVar3,uVar1);
        uVar14 = auVar22._8_8_;
        unaff_x27 = auVar22._0_8_;
        uVar16 = unaff_x27 & 0xff;
      }
      lVar15 = *param_1;
      iVar9 = (int)uVar16;
      goto joined_r0x009184bc;
    }
  }
  auVar22 = FUN_008ef904(param_1,lVar18,uVar21 & 0xffffffff00000000 | uVar19,
                         CONCAT71(uStack_15f,local_160),local_158);
LAB_0091835c:
  if (local_150 != 0) {
    FUN_00ef1b74(&local_150);
  }
  return auVar22;
}

