// 功能：功能未能确认；根据 uVar29 分派处理分支。
// rea decompile_all
// name: FUN_006284a4
// address: 0x6284a4
// body: available
// range: 0x6284a4-0x628f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_006284a4(long param_1,long param_2,ulong param_3)

{
  byte *pbVar1;
  ulong *puVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  undefined1 *puVar7;
  int *piVar8;
  char cVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  int *piVar13;
  long *plVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  ulong uVar18;
  long *plVar19;
  int *piVar20;
  uint uVar21;
  code *pcVar22;
  byte *pbVar23;
  long *plVar24;
  int iVar25;
  ulong uVar26;
  undefined1 (*pauVar27) [12];
  char cVar28;
  undefined4 uVar29;
  long lVar30;
  long lVar31;
  uint uVar32;
  ulong uVar33;
  undefined1 auVar34 [12];
  ulong local_1e0;
  uint local_1bc;
  ulong local_1b8;
  uint local_1b0;
  uint local_190;
  ulong local_180;
  ulong local_178;
  long local_160;
  undefined4 local_158;
  long local_150;
  ulong uStack_148;
  ulong local_140;
  ulong local_138;
  long local_130;
  long local_128;
  long local_120;
  ulong local_118;
  undefined1 *local_110;
  uint local_108;
  uint local_104;
  undefined1 local_100 [256];
  
  local_160 = *(long *)(param_2 + 0x40);
  if (local_160 != 0) {
    FUN_00ef4498(&local_160,local_160,2);
  }
  local_158 = *(undefined4 *)(param_2 + 0x3c);
  local_110 = local_100;
  local_108 = 0;
  local_104 = 0x10;
  if (*(short *)(param_2 + 0x18) != 0x116) {
    uVar6 = *(ushort *)(param_2 + 0x38);
    if (uVar6 != 0) {
      pbVar1 = (byte *)(param_1 + 0x148);
      plVar16 = (long *)(param_1 + 0x150);
      lVar30 = 0;
      lVar31 = 0;
      uVar11 = 0;
      cVar28 = '\0';
LAB_00628580:
      puVar2 = (ulong *)(*(long *)(param_2 + 0x20) + lVar31);
      uVar26 = *puVar2;
      uVar18 = puVar2[1];
      bVar5 = *(byte *)(*(long *)(uVar26 + 0x28) + (uVar18 & 0xffffffff) * 0x10);
      uVar33 = (ulong)bVar5;
      local_140 = uVar26;
      local_138 = uVar18;
      if (local_104 <= (uint)uVar11) {
        FUN_00ffe354(&local_110,local_100,0);
        uVar11 = (ulong)local_108;
      }
      iVar3 = (int)uVar18;
      *(ulong *)(local_110 + uVar11 * 0x10) = local_140;
      *(ulong *)((long)(local_110 + uVar11 * 0x10) + 8) = local_138;
      local_108 = local_108 + 1;
      bVar4 = *pbVar1;
      if ((bVar4 & 1) != 0) {
        uVar21 = 0xff;
        plVar19 = plVar16;
LAB_006285e8:
        iVar25 = 1;
        uVar10 = ((uint)(uVar26 >> 9) ^ (uint)(uVar26 >> 4)) + iVar3;
        uVar32 = uVar10;
        do {
          uVar11 = (ulong)(uVar21 & uVar32);
          if (uVar26 == plVar19[uVar11 * 0x13]) {
            if (iVar3 == (int)plVar19[uVar11 * 0x13 + 1]) {
              if ((bVar4 & 1) == 0) {
                plVar19 = (long *)*plVar16;
                if (*(int *)(param_1 + 0x158) == 0) {
                  uVar11 = 0;
                  goto LAB_006286a0;
                }
                uVar21 = *(int *)(param_1 + 0x158) - 1;
              }
              else {
                uVar21 = 0xff;
                plVar19 = plVar16;
              }
              iVar25 = 1;
              goto LAB_00628830;
            }
          }
          else if ((plVar19[uVar11 * 0x13] == 0) && ((int)plVar19[uVar11 * 0x13 + 1] == -1))
          goto joined_r0x006287bc;
          uVar32 = iVar25 + (uVar21 & uVar32);
          iVar25 = iVar25 + 1;
        } while( true );
      }
      plVar19 = (long *)*plVar16;
      if (*(int *)(param_1 + 0x158) != 0) {
        uVar21 = *(int *)(param_1 + 0x158) - 1;
        goto LAB_006285e8;
      }
      goto joined_r0x006287bc;
    }
    cVar28 = '\0';
    goto LAB_006287d0;
  }
  local_150 = **(long **)(param_2 + 0x20);
  uStack_148 = (*(long **)(param_2 + 0x20))[1];
  local_120 = local_150;
  local_118 = uStack_148;
  cVar9 = FUN_006283d8(param_1 + 0x148,&local_120,&local_130);
  cVar28 = '\0';
  if (cVar9 == '\0') goto LAB_006287d0;
  lVar30 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x28) + 0x50);
  if (*(uint *)(lVar30 + 0x20) < 0x41) {
    uVar29 = (undefined4)*(undefined8 *)(lVar30 + 0x18);
  }
  else {
    uVar29 = (undefined4)**(undefined8 **)(lVar30 + 0x18);
  }
  lVar30 = FUN_006282f0(param_1 + 0x148,&local_150);
  switch(uVar29) {
  case 1:
    lVar31 = 0;
    break;
  default:
    goto switchD_00628b28_caseD_2;
  case 3:
    lVar31 = 1;
    break;
  case 4:
    lVar31 = 2;
    break;
  case 6:
    lVar31 = 3;
  }
  lVar12 = lVar30 + 0x10 + lVar31 * 0x20;
  iVar3 = *(int *)(lVar12 + 0x18);
  if ((iVar3 == 0x3020100 || (iVar3 == -0xfdff00 || (iVar3 == -0xff00 || iVar3 == -0x100))) &&
     (lVar30 = lVar30 + lVar31 * 0x20, 0 < *(int *)(lVar30 + 0x10))) {
    plVar16 = *(long **)(param_1 + 0x9950);
    if (*(code **)(*plVar16 + 0x130) == (code *)&LAB_00620a30) {
      lVar31 = plVar16[(ulong)*(byte *)(*(long *)(*(long *)(lVar12 + 8) + 0x28) +
                                       (ulong)*(uint *)(lVar12 + 0x10) * 0x10) + 0xe];
      pcVar22 = (code *)&LAB_00620a30;
    }
    else {
      lVar31 = (**(code **)(*plVar16 + 0x130))();
      plVar16 = *(long **)(param_1 + 0x9950);
      pcVar22 = *(code **)(*plVar16 + 0x130);
    }
    if (pcVar22 == (code *)&LAB_00620a30) {
      lVar15 = plVar16[(ulong)*(byte *)(*(long *)(param_2 + 0x28) + (param_3 & 0xffffffff) * 0x10) +
                       0xe];
    }
    else {
      lVar15 = (*pcVar22)();
    }
    if (lVar31 != lVar15) {
      FUN_00623230(&local_110,lVar12 + 8);
      local_140 = 0;
      local_138 = local_138 & 0xffffffff00000000;
      auVar34 = FUN_007e2ee4(*(undefined8 *)(param_1 + 8),(long)*(int *)(lVar30 + 0x10),&local_140,5
                             ,0,1,0);
      local_130 = auVar34._0_8_;
      local_128 = CONCAT44(local_128._4_4_,auVar34._8_4_);
      FUN_00623230(&local_110,&local_130);
      if (local_140 != 0) {
        FUN_00ef1b74(&local_140);
      }
      FUN_007dba30(*(undefined8 *)(param_1 + 8),param_2,local_110,local_108);
      *(undefined1 *)(param_1 + 0x140) = 1;
      cVar28 = '\x01';
      goto LAB_006287d0;
    }
  }
switchD_00628b28_caseD_2:
  cVar28 = '\0';
LAB_006287d0:
  if (local_110 != local_100) {
    free(local_110);
  }
  if (local_160 != 0) {
    FUN_00ef1b74(&local_160);
  }
  return cVar28;
LAB_00628830:
  uVar10 = uVar21 & uVar10;
  plVar24 = plVar19 + (ulong)uVar10 * 0x13;
  if (uVar26 == plVar19[(ulong)uVar10 * 0x13]) {
    if (iVar3 == (int)plVar24[1]) goto LAB_006286ac;
  }
  else if ((plVar19[(ulong)uVar10 * 0x13] == 0) && ((int)plVar24[1] == -1)) goto code_r0x00628dbc;
  uVar10 = iVar25 + uVar10;
  iVar25 = iVar25 + 1;
  goto LAB_00628830;
code_r0x00628dbc:
  plVar24 = (long *)(param_1 + 0x9950);
  if ((bVar4 & 1) == 0) {
    plVar19 = (long *)*plVar16;
    uVar11 = (ulong)*(uint *)(param_1 + 0x158);
LAB_006286a0:
    plVar24 = plVar19 + uVar11 * 0x13;
  }
LAB_006286ac:
  plVar19 = plVar24 + 3;
  local_130 = *plVar19;
  local_128 = plVar24[4];
  cVar9 = FUN_006283d8(pbVar1,&local_130,&local_120);
  if (cVar9 == '\0') goto joined_r0x006287bc;
  uVar21 = *(uint *)(plVar24 + 0x12);
  plVar17 = plVar24 + 2;
  uVar32 = (uint)bVar5;
  if (uVar21 == 1) {
    iVar3 = (int)plVar24[5];
    if ((iVar3 != -0xfdff00 && (iVar3 != -0xff00 && iVar3 != -0x100)) && (iVar3 != 0x3020100))
    goto joined_r0x006287bc;
    plVar14 = *(long **)(param_1 + 0x9950);
    if (*(code **)(*plVar14 + 0x130) == (code *)&LAB_00620a30) {
      lVar12 = plVar14[(ulong)*(byte *)(*(long *)(plVar24[3] + 0x28) +
                                       (ulong)*(uint *)(plVar24 + 4) * 0x10) + 0xe];
      pcVar22 = (code *)&LAB_00620a30;
    }
    else {
      lVar12 = (**(code **)(*plVar14 + 0x130))();
      plVar14 = *(long **)(param_1 + 0x9950);
      pcVar22 = *(code **)(*plVar14 + 0x130);
    }
    if (pcVar22 == (code *)&LAB_00620a30) {
      lVar15 = plVar14[(long)(int)uVar32 + 0xe];
    }
    else {
      lVar15 = (*pcVar22)(plVar14,uVar33);
    }
    if (lVar12 == lVar15) {
      lVar12 = *(long *)*(undefined1 (*) [12])(plVar24 + 3);
      uVar21 = *(uint *)(plVar24 + 4);
      auVar34 = *(undefined1 (*) [12])(plVar24 + 3);
      pbVar23 = *(byte **)(lVar12 + 0x28);
      if (pbVar23[(ulong)uVar21 * 0x10] != uVar32) {
        if (((*(short *)(uVar26 + 0x18) == 0x118) && (lVar12 == **(long **)(uVar26 + 0x20))) &&
           (uVar21 == *(uint *)(*(long **)(uVar26 + 0x20) + 1))) goto joined_r0x006287bc;
        local_180 = local_180 & 0xffffffffffffff00 | uVar33;
        pauVar27 = (undefined1 (*) [12])(local_110 + lVar30);
        if (*pbVar23 == uVar32) {
          if (uVar32 != 0) goto LAB_00628d0c;
          if (*(long *)(pbVar23 + 8) == 0) goto LAB_00628a90;
        }
        uVar21 = local_190 & 0xfffff000;
        local_190 = CONCAT22(local_190._2_2_,(short)uVar21);
        auVar34 = FUN_007df47c(*(undefined8 *)(param_1 + 8),0x118,&local_160,local_180,0,*plVar19,
                               plVar24[4],uVar21);
        goto LAB_00628a90;
      }
      *(long *)(local_110 + lVar30) = *plVar19;
      *(int *)(local_110 + lVar30 + 8) = (int)plVar24[4];
    }
    else {
      switch((int)*plVar17) {
      case 1:
        uVar11 = 0;
        local_1bc = 0;
        break;
      default:
        uVar11 = (ulong)local_1bc;
        break;
      case 3:
        uVar11 = 1;
        local_1bc = 1;
        break;
      case 4:
        uVar11 = 2;
        local_1bc = 2;
        break;
      case 6:
        uVar11 = 3;
        local_1bc = 3;
      }
      lVar12 = param_1 + uVar11 * 8;
      lVar15 = *(long *)(lVar12 + 0x9978);
      if (lVar15 == 0) {
        local_178 = local_178 & 0xffffffffffffff00 | 5;
        local_120 = 0;
        local_118 = local_118 & 0xffffffff00000000;
        lVar15 = FUN_007e2ee4(*(undefined8 *)(param_1 + 0x9970),
                              (long)*(int *)(&DAT_0120f1d0 + uVar11 * 4),&local_120,local_178,0,1,0)
        ;
        *(long *)(lVar12 + 0x9978) = lVar15;
        if (local_120 != 0) {
          FUN_00ef1b74(&local_120);
          lVar15 = *(long *)(lVar12 + 0x9978);
        }
      }
      puVar7 = local_110;
      if (((*(short *)(uVar26 + 0x18) == 0x116) &&
          (plVar17 = *(long **)(uVar26 + 0x20), *plVar17 == *plVar19)) &&
         (((int)plVar17[1] == (int)plVar24[4] && ((lVar15 == plVar17[5] && ((int)plVar17[6] == 0))))
         )) goto joined_r0x006287bc;
      local_1b8 = local_1b8 & 0xffffffffffffff00 | uVar33;
      auVar34 = FUN_007e3d8c(*(undefined8 *)(param_1 + 8),0x116,&local_160,local_1b8,0,*plVar19,
                             plVar24[4]);
      *(long *)(puVar7 + lVar30) = auVar34._0_8_;
      *(int *)(puVar7 + lVar30 + 8) = auVar34._8_4_;
    }
  }
  else {
    if ((uVar21 == 0) || (4 < uVar21)) goto joined_r0x006287bc;
    lVar12 = FUN_006282f0(pbVar1,plVar19);
    iVar3 = *(int *)(lVar12 + 0x90);
    if (iVar3 != (int)plVar24[0x12]) goto joined_r0x006287bc;
    if (iVar3 != 0) {
      if (*(int *)(lVar12 + 0x10) == (int)*plVar17) {
        piVar8 = (int *)(lVar12 + 0x30);
        piVar20 = (int *)(lVar12 + 0x10);
        plVar14 = plVar24 + 6;
        do {
          piVar13 = piVar8;
          if (((*(long *)(piVar20 + 2) != plVar17[1]) || (piVar20[4] != (int)plVar17[2])) ||
             (piVar20[6] != (int)plVar17[3])) break;
          if (piVar13 == (int *)(lVar12 + (ulong)(iVar3 - 1) * 0x20 + 0x30)) goto LAB_006289f8;
          lVar15 = *plVar14;
          piVar8 = piVar13 + 8;
          piVar20 = piVar13;
          plVar17 = plVar14;
          plVar14 = plVar14 + 4;
        } while (*piVar13 == (int)lVar15);
      }
      goto joined_r0x006287bc;
    }
LAB_006289f8:
    cVar28 = '\x01';
    *(long *)(local_110 + lVar30) = *plVar19;
    *(int *)(local_110 + lVar30 + 8) = (int)plVar24[4];
    if (*(byte *)(*(long *)(plVar24[3] + 0x28) + (ulong)*(uint *)(plVar24 + 4) * 0x10) == uVar32)
    goto joined_r0x006287bc;
    pauVar27 = (undefined1 (*) [12])(local_110 + lVar30);
    local_1e0 = local_1e0 & 0xffffffffffffff00 | uVar33;
    lVar12 = *(long *)(local_110 + lVar30);
    if ((**(byte **)(lVar12 + 0x28) == uVar32) &&
       ((uVar32 != 0 || (*(long *)(*(byte **)(lVar12 + 0x28) + 8) == 0)))) {
      uVar21 = *(uint *)(*pauVar27 + 8);
LAB_00628d0c:
      auVar34._8_4_ = uVar21;
      auVar34._0_8_ = lVar12;
    }
    else {
      uVar21 = local_1b0 & 0xfffff000;
      local_1b0 = CONCAT22(local_1b0._2_2_,(short)uVar21);
      auVar34 = FUN_007df47c(*(undefined8 *)(param_1 + 8),0x118,&local_160,local_1e0,0,
                             *(undefined8 *)*pauVar27,*(undefined8 *)(*pauVar27 + 8),uVar21);
    }
LAB_00628a90:
    *pauVar27 = auVar34;
  }
  cVar28 = '\x01';
joined_r0x006287bc:
  if (lVar31 + 0x28 == (ulong)(uVar6 - 1) * 0x28 + 0x28) goto LAB_006287c0;
  lVar31 = lVar31 + 0x28;
  lVar30 = lVar30 + 0x10;
  uVar11 = (ulong)local_108;
  goto LAB_00628580;
LAB_006287c0:
  if (cVar28 != '\0') {
    FUN_007dba30(*(undefined8 *)(param_1 + 8),param_2,local_110,local_108);
    *(undefined1 *)(param_1 + 0x140) = 1;
  }
  goto LAB_006287d0;
}

