// 功能：功能未能确认；检查条件 param_4 == 1。
// rea decompile_all
// name: FUN_0090ca08
// address: 0x90ca08
// body: available
// range: 0x90ca08-0x90d137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_0090ca08(long param_1,long *param_2,long *param_3,uint param_4,undefined8 param_5,long param_6,
            undefined8 param_7,long param_8,undefined8 param_9,long param_10)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint uVar6;
  uint uVar8;
  uint uVar9;
  byte bVar5;
  undefined1 (*pauVar10) [16];
  int iVar7;
  undefined8 uVar11;
  uint *puVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  undefined8 uVar18;
  ulong uVar19;
  ulong unaff_x21;
  code *pcVar20;
  ulong unaff_x25;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [12];
  undefined8 local_248;
  uint local_1d0;
  undefined4 local_158;
  undefined8 local_150;
  long local_148;
  undefined8 local_140;
  long local_138;
  long local_130;
  undefined4 local_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined1 *local_110;
  undefined4 local_108;
  undefined4 local_104;
  undefined1 local_100 [256];
  
  pauVar10 = (undefined1 (*) [16])*param_3;
  local_140 = param_5;
  local_138 = param_6;
  if (param_4 == 1) {
    lVar16 = (ulong)*(uint *)(*pauVar10 + 8) * 0x10;
    lVar15 = *(long *)(*(long *)*pauVar10 + 0x28);
    cVar4 = *(char *)(lVar15 + lVar16);
    local_140._1_7_ = (undefined7)((ulong)param_5 >> 8);
    local_140 = CONCAT71(local_140._1_7_,cVar4);
    local_138 = *(long *)(lVar15 + lVar16 + 8);
    if (((char)param_9 == cVar4) && (((char)param_9 != '\0' || (param_10 == local_138)))) {
      return *pauVar10;
    }
  }
  lVar16 = *(long *)*pauVar10;
  local_130 = *(long *)(lVar16 + 0x40);
  local_150 = param_7;
  local_148 = param_8;
  FUN_00620e6c();
  local_128 = *(undefined4 *)(lVar16 + 0x3c);
  auVar21 = FUN_0062f34c(&param_9);
  while( true ) {
    uVar2 = param_4 - 1;
    uVar17 = (ulong)uVar2;
    pauVar10 = (undefined1 (*) [16])*param_3;
    lVar16 = *(long *)(*(long *)pauVar10[uVar17] + 0x28);
    lVar15 = (ulong)*(uint *)(pauVar10[uVar17] + 8) * 0x10;
    cVar4 = *(char *)(lVar16 + lVar15);
    if ((cVar4 == (char)local_150) &&
       ((cVar4 != '\0' || (local_148 == *(long *)(lVar16 + lVar15 + 8))))) break;
    uVar17 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | uVar17 << 4;
    uVar9 = param_4 - 2;
    lVar15 = *(long *)(*(long *)(*pauVar10 + uVar17) + 0x28);
    lVar16 = (ulong)*(uint *)(*pauVar10 + uVar17 + 8) * 0x10;
    cVar4 = *(char *)(lVar15 + lVar16);
    local_140 = CONCAT71(local_140._1_7_,cVar4);
    local_138 = *(long *)(lVar15 + lVar16 + 8);
    if ((int)uVar9 < 0) {
LAB_0090cf84:
      if (cVar4 == '\0') goto LAB_0090cb60;
      cVar4 = (byte)(cVar4 - 0xeU) < 0x69;
    }
    else {
      if (cVar4 != '\0') {
        puVar12 = (uint *)(pauVar10[(int)(param_4 - 2)] + 8);
        do {
          if (*(char *)(*(long *)(*(long *)(puVar12 + -2) + 0x28) + (ulong)*puVar12 * 0x10) != cVar4
             ) break;
          uVar9 = uVar9 - 1;
          puVar12 = puVar12 + -4;
        } while (uVar9 != 0xffffffff);
        goto LAB_0090cf84;
      }
      puVar12 = (uint *)(pauVar10[(int)(param_4 - 2)] + 8);
      do {
        if ((*(char *)(*(long *)(*(long *)(puVar12 + -2) + 0x28) + (ulong)*puVar12 * 0x10) != '\0')
           || (local_138 !=
               *(long *)(*(long *)(*(long *)(puVar12 + -2) + 0x28) + (ulong)*puVar12 * 0x10 + 8)))
        break;
        uVar9 = uVar9 - 1;
        puVar12 = puVar12 + -4;
      } while (uVar9 != 0xffffffff);
LAB_0090cb60:
      cVar4 = FUN_00b44b3c(&local_140);
    }
    uVar6 = 1;
    if (cVar4 != '\0') {
      uVar6 = FUN_0062f3e0(&local_140);
    }
LAB_0090cb84:
    do {
      uVar6 = uVar6 * 2;
      uVar18 = *(undefined8 *)(param_1 + 0x30);
      bVar5 = FUN_005c820c(auVar21._0_8_ & 0xffffffff,uVar6);
      uVar17 = (ulong)bVar5;
      auVar23._8_8_ = 0;
      auVar23._0_8_ = unaff_x25 & 0xffffffffffffff00;
      if (bVar5 == 0) {
        auVar23 = FUN_00b45044(uVar18,auVar21._0_8_,auVar21._8_8_,uVar6);
        unaff_x25 = auVar23._0_8_;
        uVar17 = unaff_x25 & 0xff;
        if (auVar23[0] == '\0') goto LAB_0090cb84;
      }
      uVar18 = auVar23._8_8_;
      unaff_x25 = auVar23._0_8_;
    } while (param_2[(long)(int)uVar17 + 0xe] == 0);
    if ((char)local_140 == '\0') {
      cVar4 = FUN_00b44b3c(&local_140);
    }
    else {
      cVar4 = (byte)((char)local_140 - 0xeU) < 0x69;
    }
    if (cVar4 == '\0') {
      uVar19 = unaff_x25 & 0xffffffffffffff00 | uVar17;
      auVar22 = FUN_007d7930(param_1,uVar19,uVar18);
      auVar24 = auVar22._0_12_;
      if (uVar2 != uVar9) {
        lVar16 = 0;
        do {
          local_248 = auVar22._0_8_;
          pcVar20 = *(code **)(*param_2 + 0x30);
          uVar11 = FUN_00a4f330(*(undefined8 *)(param_1 + 0x20));
          if (pcVar20 == FUN_0062c514) {
            iVar7 = FUN_00e9f3a8(uVar11,0);
            uVar6 = iVar7 * 8;
            if (uVar6 == 0x10) {
              uVar13 = 4;
            }
            else if (uVar6 < 0x11) {
              uVar13 = 2;
              if ((uVar6 != 1) && (uVar13 = 3, uVar6 != 8)) {
LAB_0090cc98:
                uVar13 = 0;
              }
            }
            else if (uVar6 == 0x40) {
              uVar13 = 6;
            }
            else {
              uVar13 = 7;
              if ((uVar6 != 0x80) && (uVar13 = 5, uVar6 != 0x20)) goto LAB_0090cc98;
            }
          }
          else {
            bVar5 = (*pcVar20)(param_2,uVar11);
            uVar13 = (ulong)bVar5;
          }
          unaff_x21 = unaff_x21 & 0xffffffffffffff00 | uVar13;
          uVar19 = uVar19 & 0xffffffffffffff00 | uVar17;
          lVar15 = lVar16 + 1;
          FUN_007e2ee4(param_1,lVar16,&local_130,unaff_x21,0,0,0);
          auVar23 = FUN_007e15d4(param_1,0x75,&local_130,uVar19,uVar18,local_248,auVar22._8_8_);
          auVar22._8_8_ = auVar22._8_8_ & 0xffffffff00000000 | auVar23._8_8_ & 0xffffffff;
          auVar22._0_8_ = auVar23._0_8_;
          auVar24 = auVar22._0_12_;
          lVar16 = lVar15;
        } while ((uint)lVar15 < uVar2 - uVar9);
      }
      local_248 = auVar24._0_8_;
      param_4 = uVar9 + 2;
      lVar16 = *param_3;
      uVar17 = -(ulong)(uVar9 + 1 >> 0x1f) & 0xfffffff000000000 | (ulong)(uVar9 + 1) << 4;
      *(undefined8 *)(lVar16 + uVar17) = local_248;
      local_158 = auVar24._8_4_;
      *(undefined4 *)(lVar16 + uVar17 + 8) = local_158;
    }
    else {
      auVar24 = FUN_007d7930(param_1,local_140,local_138);
      uVar8 = FUN_0062f3e0(&local_140);
      local_120 = 0;
      uVar3 = 0;
      if (uVar8 != 0) {
        uVar3 = uVar6 / uVar8;
      }
      local_104 = 0x10;
      local_118 = 0;
      local_108 = 0;
      local_110 = local_100;
      FUN_007fa414(&local_110,uVar3,&local_120);
      uVar2 = uVar2 - uVar9;
      if (uVar2 != 0) {
        lVar16 = (long)(int)uVar9 * 0x10 + 0x10;
        lVar15 = 0;
        do {
          lVar14 = *param_3;
          *(undefined8 *)(local_110 + lVar15) = *(undefined8 *)(lVar14 + lVar15 + lVar16);
          lVar1 = lVar15 + 0x10;
          *(undefined4 *)(local_110 + lVar15 + 8) = *(undefined4 *)(lVar14 + lVar15 + lVar16 + 8);
          lVar15 = lVar1;
        } while (lVar1 != ((ulong)(uVar2 - 1) + 1) * 0x10);
      }
      if (uVar2 < uVar3) {
        do {
          uVar19 = (ulong)uVar2;
          uVar2 = uVar2 + 1;
          *(long *)(local_110 + uVar19 * 0x10) = auVar24._0_8_;
          *(int *)(local_110 + uVar19 * 0x10 + 8) = auVar24._8_4_;
        } while (uVar2 != uVar3);
      }
      lVar16 = (ulong)(uVar9 + 1) * 0x10;
      uVar2 = local_1d0 & 0xfffff000;
      lVar15 = *param_3;
      local_1d0 = CONCAT22(local_1d0._2_2_,(short)uVar2);
      param_4 = uVar9 + 2;
      auVar24 = FUN_007e1d48(param_1,0x77,&local_130,unaff_x25 & 0xffffffffffffff00 | uVar17,uVar18,
                             local_110,local_108,uVar2);
      *(long *)(lVar15 + lVar16) = auVar24._0_8_;
      *(int *)(lVar15 + lVar16 + 8) = auVar24._8_4_;
      if (local_110 != local_100) {
        free(local_110);
      }
    }
  }
  if (param_4 == 1) {
    lVar16 = (ulong)*(uint *)(*pauVar10 + 8) * 0x10;
    lVar15 = *(long *)(*(long *)*pauVar10 + 0x28);
    cVar4 = *(char *)(lVar15 + lVar16);
    local_140 = CONCAT71(local_140._1_7_,cVar4);
    local_138 = *(long *)(lVar15 + lVar16 + 8);
    if (((char)param_9 == cVar4) && (((char)param_9 != '\0' || (param_10 == local_138)))) {
      auVar21 = *pauVar10;
      goto LAB_0090d06c;
    }
  }
  uVar9 = FUN_0062f3e0(&param_9);
  uVar6 = FUN_0062f3e0(&local_150);
  uVar2 = 0;
  if (uVar6 != 0) {
    uVar2 = uVar9 / uVar6;
  }
  if (uVar2 != param_4) {
    auVar24 = FUN_007d7930(param_1,local_150,local_148);
    if (param_4 < uVar2) {
      do {
        uVar17 = (ulong)param_4;
        lVar16 = *param_3;
        param_4 = param_4 + 1;
        *(long *)(lVar16 + uVar17 * 0x10) = auVar24._0_8_;
        *(int *)(lVar16 + uVar17 * 0x10 + 8) = auVar24._8_4_;
      } while (param_4 != uVar2);
    }
    pauVar10 = (undefined1 (*) [16])*param_3;
  }
  auVar21 = FUN_007e1d48(param_1,0x77,&local_130,CONCAT71(param_9._1_7_,(char)param_9),param_10,
                         pauVar10,uVar2,0);
LAB_0090d06c:
  if (local_130 != 0) {
    FUN_00ef1b74(&local_130);
  }
  return auVar21;
}

