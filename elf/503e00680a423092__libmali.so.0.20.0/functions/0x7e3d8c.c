// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_007e3d8c
// address: 0x7e3d8c
// body: available
// range: 0x7e3d8c-0x7e4ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16]
FUN_007e3d8c(long param_1,uint param_2,ulong param_3,undefined8 param_4,long **param_5,
            long ***param_6,long *param_7,undefined8 param_8,long ***param_9,ulong param_10,
            undefined2 param_11)

{
  byte bVar1;
  undefined1 uVar2;
  short sVar3;
  short sVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  bool bVar12;
  char cVar13;
  char cVar14;
  undefined4 uVar15;
  int iVar17;
  uint uVar18;
  uint uVar16;
  ulong uVar19;
  long *plVar20;
  long *plVar21;
  undefined8 uVar22;
  long **extraout_x1;
  long **pplVar23;
  code *pcVar24;
  long **pplVar25;
  long lVar26;
  long lVar27;
  int iVar28;
  uint uVar29;
  ulong uVar30;
  ulong uVar31;
  long ***ppplVar32;
  long ***ppplVar33;
  long ***ppplVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  ulong local_140;
  long ***local_128;
  long ***local_120;
  undefined8 local_108;
  long **local_100;
  uint local_f4;
  char local_f0 [8];
  long **local_e8;
  undefined8 local_e0;
  uint local_d8;
  undefined8 local_d0;
  uint local_c8;
  undefined1 local_c0 [16];
  long ***local_b0;
  ulong local_a8;
  long ***local_a0;
  ulong local_98;
  undefined8 ****local_90;
  long *local_88;
  long ***local_80;
  ulong local_78;
  
  sVar3 = *(short *)(param_6 + 3);
  uVar30 = (ulong)param_7 & 0xffffffff;
  local_140 = param_10 & 0xffffffff;
  if ((sVar3 == 10) || (ppplVar33 = (long ***)0x0, sVar3 == 0x21)) {
    ppplVar33 = param_6;
  }
  sVar4 = *(short *)(param_9 + 3);
  if ((sVar4 == 10) || (ppplVar34 = (long ***)0x0, sVar4 == 0x21)) {
    ppplVar34 = param_9;
  }
  if ((sVar3 == 0xb) || (sVar3 == 0x22)) {
    local_128 = param_6;
  }
  else {
    local_128 = (long ***)0x0;
  }
  if ((sVar4 == 0xb) || (sVar4 == 0x22)) {
    local_120 = param_9;
  }
  else {
    local_120 = (long ***)0x0;
  }
  pcVar24 = *(code **)(**(long **)(param_1 + 0x10) + 0x350);
  ppplVar32 = param_6;
  local_108 = param_4;
  local_100 = param_5;
  local_f4 = param_2;
  if (pcVar24 == FUN_0062b0fc) {
    switch(param_2) {
    case 0x35:
    case 0x37:
    case 0x3c:
    case 0x3d:
    case 0x41:
    case 0x43:
    case 0x47:
    case 0x48:
    case 0x4d:
    case 0x4e:
    case 0x52:
    case 0x54:
    case 0x7c:
    case 0x7d:
    case 0x7e:
    case 0x7f:
    case 0x80:
    case 0x81:
    case 0x82:
    case 0x83:
    case 0x84:
    case 0xc3:
    case 0xc4:
    case 199:
    case 200:
      goto switchD_007e3ee8_caseD_35;
    }
  }
  else {
    cVar14 = (*pcVar24)(*(long **)(param_1 + 0x10),param_2);
    if (cVar14 != '\0') {
switchD_007e3ee8_caseD_35:
      if ((ppplVar34 == (long ***)0x0) && (ppplVar33 != (long ***)0x0)) {
        uVar30 = param_10 & 0xffffffff;
        local_140 = (ulong)param_7 & 0xffffffff;
        ppplVar32 = param_9;
        param_9 = param_6;
        ppplVar34 = ppplVar33;
        ppplVar33 = (long ***)0x0;
      }
      else if ((local_120 == (long ***)0x0) && (local_128 != (long ***)0x0)) {
        local_120 = local_128;
        uVar30 = param_10 & 0xffffffff;
        local_140 = (ulong)param_7 & 0xffffffff;
        local_128 = (long ***)0x0;
        ppplVar32 = param_9;
        param_9 = param_6;
      }
    }
  }
  uVar29 = local_f4;
  switch(local_f4) {
  case 2:
    if (*(short *)(ppplVar32 + 3) == 1) {
LAB_007e4770:
      auVar7._8_8_ = param_10 & 0xffffffff00000000 | local_140;
      auVar7._0_8_ = param_9;
      return auVar7;
    }
    if ((*(short *)(param_9 + 3) == 1) ||
       ((param_9 == ppplVar32 && ((int)local_140 == (int)uVar30)))) goto LAB_007e411c;
    break;
  case 3:
  case 4:
    cVar14 = *(char *)(param_9 + 10);
    pplVar25 = param_9[0xb];
    cVar13 = FUN_0062f260(&local_108);
    if ((cVar13 == cVar14) && ((cVar13 != '\0' || (extraout_x1 == pplVar25)))) goto LAB_007e411c;
    goto LAB_007e428c;
  case 0x32:
    if (*(short *)(ppplVar32 + 3) == 0x33) {
      plVar20 = ppplVar34[10][3];
      if (0x40 < *(uint *)(ppplVar34[10] + 4)) {
        plVar20 = (long *)*plVar20;
      }
      auVar10._8_8_ = ppplVar32[4][((ulong)plVar20 & 0xffffffff) * 5 + 1];
      auVar10._0_8_ = ppplVar32[4][((ulong)plVar20 & 0xffffffff) * 5];
      return auVar10;
    }
    if (ppplVar33 != (long ***)0x0) {
      iVar17 = FUN_0062f470(&local_108);
      pplVar25 = ppplVar34[10];
      if (*(uint *)(pplVar25 + 4) < 0x41) {
        iVar28 = (int)pplVar25[3];
      }
      else {
        iVar28 = (int)*pplVar25[3];
      }
      uVar18 = iVar17 * iVar28;
      uVar29 = *(uint *)(ppplVar33[10] + 4);
      local_a8 = CONCAT44(local_a8._4_4_,uVar29);
      if (uVar29 < 0x41) {
        local_b0 = (long ***)ppplVar33[10][3];
      }
      else {
        FUN_00fd8bd8(&local_b0);
        uVar29 = (uint)local_a8;
        if (0x40 < (uint)local_a8) {
          FUN_00fdefb0(&local_b0,(ulong)uVar18);
          goto LAB_007e4300;
        }
      }
      if (uVar18 == uVar29) {
        local_b0 = (undefined8 ***)0x0;
      }
      else {
        local_b0 = (long ***)((ulong)local_b0 >> ((ulong)uVar18 & 0x3f));
      }
LAB_007e4300:
      FUN_00fda330(&local_90,&local_b0,iVar17);
      auVar35 = FUN_007e2c9c(param_1,&local_90,param_3,local_108,local_100,0,0);
      if (0x40 < (uint)local_88) {
        FUN_007c2b84(&local_90);
      }
      if ((uint)local_a8 < 0x41) {
        return auVar35;
      }
      FUN_007c2b84(&local_b0);
      return auVar35;
    }
    break;
  case 0x35:
  case 0x36:
  case 0x83:
  case 0x84:
    if (ppplVar34 != (long ***)0x0) {
      pplVar25 = ppplVar34[10];
      uVar18 = *(uint *)(pplVar25 + 4);
      if (uVar18 < 0x41) {
        if (pplVar25[3] == (long *)0x0) goto LAB_007e411c;
      }
      else {
        uVar16 = FUN_00fd9f6c(pplVar25 + 3);
        if (uVar18 == uVar16) goto LAB_007e411c;
      }
    }
    break;
  case 0x74:
    param_7 = (long *)((ulong)param_7 & 0xffffffff00000000 | uVar30);
    param_10 = param_10 & 0xffffffff00000000 | local_140;
    local_90 = (undefined8 ****)ppplVar32;
    local_88 = param_7;
    local_80 = param_9;
    local_78 = param_10;
    auVar35 = FUN_007d7984(local_108,local_100,&local_90,2,param_1);
    if (auVar35._0_8_ != 0) {
      return auVar35;
    }
    uVar29 = local_f4;
    break;
  case 0x76:
    sVar3 = *(short *)(ppplVar32 + 3);
    if (sVar3 != 0x31) {
      if (ppplVar34 == (long ***)0x0) {
        cVar14 = '\0';
      }
      else {
        pplVar25 = ppplVar34[10];
        local_88 = ppplVar32[5][uVar30 * 2 + 1];
        local_90 = (undefined8 ****)
                   CONCAT71(local_90._1_7_,*(undefined1 *)(ppplVar32[5] + uVar30 * 2));
        uVar15 = FUN_0062f3e0(&local_90);
        cVar14 = FUN_007c46f8(pplVar25 + 3,uVar15);
        if (cVar14 == '\0') goto switchD_007e47bc_caseD_35;
        if ((sVar3 == 0x77) && (*(short *)(ppplVar32 + 7) != 0)) {
          pplVar23 = ppplVar32[4];
          local_88 = *(long **)((*pplVar23)[5] + (ulong)*(uint *)(pplVar23 + 1) * 0x10 + 8);
          local_90 = (undefined8 ****)
                     CONCAT71(local_90._1_7_,
                              *(undefined1 *)
                               ((*pplVar23)[5] + (ulong)*(uint *)(pplVar23 + 1) * 0x10));
          uVar30 = FUN_0062f3e0(&local_90);
          if (*(uint *)(pplVar25 + 4) < 0x41) {
            plVar20 = pplVar25[3];
            uVar31 = 0;
            if ((uVar30 & 0xffffffff) != 0) {
              uVar31 = (ulong)plVar20 / (uVar30 & 0xffffffff);
            }
          }
          else {
            plVar20 = (long *)*pplVar25[3];
            uVar31 = 0;
            if ((uVar30 & 0xffffffff) != 0) {
              uVar31 = (ulong)plVar20 / (uVar30 & 0xffffffff);
            }
          }
          FUN_007e335c(param_1,(long)plVar20 - uVar31 * (uVar30 & 0xffffffff),param_3,
                       *(undefined1 *)(param_9[5] + local_140 * 2),param_9[5][local_140 * 2 + 1]);
          plVar20 = pplVar23[(uVar31 & 0xffffffff) * 5];
          plVar21 = (pplVar23 + (uVar31 & 0xffffffff) * 5)[1];
          goto LAB_007e49fc;
        }
        if ((sVar3 == 0x74) && (cVar14 != '\0')) {
          if (*(uint *)(pplVar25 + 4) < 0x41) {
            plVar20 = pplVar25[3];
          }
          else {
            plVar20 = (long *)*pplVar25[3];
          }
          uVar30 = (ulong)plVar20 & 0xffffffff;
          pplVar25 = ppplVar32[4];
          plVar20 = pplVar25[uVar30 * 5];
          uVar29 = *(uint *)(pplVar25 + uVar30 * 5 + 1);
          auVar11._8_4_ = uVar29;
          auVar11._0_8_ = plVar20;
          auVar11._12_4_ = 0;
          auVar36._8_4_ = uVar29;
          auVar36._0_8_ = plVar20;
          auVar36._12_4_ = 0;
          plVar21 = pplVar25[uVar30 * 5 + 1];
          lVar27 = (ulong)uVar29 * 0x10;
          cVar14 = *(char *)(plVar20[5] + lVar27);
          if ((cVar14 != (char)local_108) ||
             ((cVar14 == '\0' &&
              (auVar36 = auVar11, *(long ***)(plVar20[5] + lVar27 + 8) != local_100)))) {
            plVar21 = (long *)((ulong)plVar21 & 0xffffffff00000000 | (ulong)uVar29);
            auVar36 = FUN_007e045c(param_1,plVar20,plVar21,param_3,local_108,local_100);
          }
          auVar9._8_8_ = (ulong)plVar21 & 0xffffffff00000000 | auVar36._8_8_ & 0xffffffff;
          auVar9._0_8_ = auVar36._0_8_;
          return auVar9;
        }
      }
      if (sVar3 == 0x75) {
        pplVar25 = ppplVar32[4];
        sVar3 = (short)pplVar25[10][3];
        if (((sVar3 == 10) || (sVar3 == 0x21)) && (cVar14 != '\0')) {
          lVar27 = pplVar25[10][10];
          if (*(uint *)(lVar27 + 0x20) < 0x41) {
            plVar20 = *(long **)(lVar27 + 0x18);
          }
          else {
            plVar20 = (long *)**(undefined8 **)(lVar27 + 0x18);
          }
          plVar21 = ppplVar34[10][3];
          if (0x40 < *(uint *)(ppplVar34[10] + 4)) {
            plVar21 = (long *)*plVar21;
          }
          if (plVar20 == plVar21) {
            cVar14 = *(char *)(pplVar25[5][5] + (ulong)*(uint *)(pplVar25 + 6) * 0x10);
            if ((cVar14 == (char)local_108) &&
               ((cVar14 != '\0' ||
                (*(long ***)(pplVar25[5][5] + (ulong)*(uint *)(pplVar25 + 6) * 0x10 + 8) ==
                 local_100)))) {
              return *(undefined1 (*) [16])(pplVar25 + 5);
            }
            auVar35 = FUN_007e0588(param_1,pplVar25[5],pplVar25[6],param_3,local_108,local_100);
            return auVar35;
          }
          plVar20 = *pplVar25;
          plVar21 = pplVar25[1];
LAB_007e49fc:
          auVar35 = FUN_007e3d8c(param_1,0x76,param_3,local_108,local_100,plVar20,plVar21);
          return auVar35;
        }
      }
      else if (sVar3 == 0x79) {
        local_88 = ppplVar32[5][uVar30 * 2 + 1];
        local_90 = (undefined8 ****)
                   CONCAT71(local_90._1_7_,*(undefined1 *)(ppplVar32[5] + uVar30 * 2));
        iVar17 = FUN_0062f3e0(&local_90);
        if (iVar17 == 1) {
          auVar35 = FUN_007e3d8c(param_1,0x76,param_3,local_108,local_100,*ppplVar32[4],
                                 ppplVar32[4][1]);
          return auVar35;
        }
      }
      break;
    }
    goto switchD_007e47bc_caseD_35;
  case 0x77:
    param_7 = (long *)((ulong)param_7 & 0xffffffff00000000 | uVar30);
    param_10 = param_10 & 0xffffffff00000000 | local_140;
    local_90 = (undefined8 ****)ppplVar32;
    local_88 = param_7;
    local_80 = param_9;
    local_78 = param_10;
    auVar35 = FUN_007e207c(param_3,local_108,local_100,&local_90,2,param_1);
    if (auVar35._0_8_ != 0) {
      return auVar35;
    }
    uVar29 = local_f4;
    break;
  case 0x79:
    if ((char)local_108 != '\0') {
      if (*(char *)(ppplVar32[5] + uVar30 * 2) != '\0') {
        if ((char)local_108 == *(char *)(ppplVar32[5] + uVar30 * 2)) goto LAB_007e411c;
        sVar3 = *(short *)(ppplVar32 + 3);
        if (sVar3 == 0x31) goto switchD_007e47bc_caseD_35;
        if ((sVar3 == 0x77) && (ppplVar34 != (long ***)0x0)) {
          if (*(short *)(ppplVar32 + 7) != 0) {
            pplVar25 = ppplVar32[4];
            if (*(char *)((*pplVar25)[5] + (ulong)*(uint *)(pplVar25 + 1) * 0x10) == (char)local_108
               ) {
              uVar30 = FUN_0062f3e0(&local_108);
              pplVar23 = ppplVar34[10];
              if (*(uint *)(pplVar23 + 4) < 0x41) {
                plVar20 = pplVar23[3];
              }
              else {
                plVar20 = (long *)*pplVar23[3];
              }
              uVar31 = 0;
              if ((uVar30 & 0xffffffff) != 0) {
                uVar31 = (ulong)plVar20 / (uVar30 & 0xffffffff);
              }
              auVar8._8_8_ = pplVar25[(uVar31 & 0xffffffff) * 5 + 1];
              auVar8._0_8_ = pplVar25[(uVar31 & 0xffffffff) * 5];
              return auVar8;
            }
          }
        }
        else if (sVar3 == 0x78) {
          pplVar25 = ppplVar32[4];
          if ((param_9 == (long ***)pplVar25[10]) && (*(int *)(pplVar25 + 0xb) == (int)local_140)) {
            if (*(char *)(pplVar25[5][5] + (ulong)*(uint *)(pplVar25 + 6) * 0x10) == (char)local_108
               ) {
              auVar35._8_8_ = pplVar25[6];
              auVar35._0_8_ = pplVar25[5];
              return auVar35;
            }
          }
        }
      }
    }
    break;
  case 0x82:
    if (ppplVar34 != (long ***)0x0) {
      pplVar25 = ppplVar34[10];
      uVar18 = *(uint *)(pplVar25 + 4);
      if (uVar18 < 0x41) {
        bVar12 = pplVar25[3] == (long *)0x0;
      }
      else {
        uVar16 = FUN_00fd9f6c(pplVar25 + 3);
        bVar12 = uVar18 == uVar16;
      }
      if (bVar12) goto LAB_007e4770;
      cVar14 = FUN_007c3f24(pplVar25 + 3);
      if (cVar14 != '\0') goto LAB_007e411c;
    }
    break;
  case 0x86:
  case 0x87:
  case 0x88:
    param_7 = (long *)((ulong)param_7 & 0xffffffff00000000 | uVar30);
    param_10 = param_10 & 0xffffffff00000000 | local_140;
    auVar35 = FUN_007e357c(param_1,ppplVar32,param_7,param_9,param_10);
    if (auVar35._0_8_ != 0) {
      return auVar35;
    }
  case 0x89:
  case 0x8a:
    if ((char)local_108 == '\x02') goto LAB_007e411c;
    if (ppplVar34 != (long ***)0x0) {
      pplVar25 = ppplVar34[10];
      uVar29 = *(uint *)(pplVar25 + 4);
      if (uVar29 < 0x41) {
        if (pplVar25[3] == (long *)0x0) goto LAB_007e411c;
      }
      else {
        uVar18 = FUN_00fd9f6c(pplVar25 + 3);
        if (uVar29 == uVar18) {
LAB_007e411c:
          auVar6._8_8_ = (ulong)param_7 & 0xffffffff00000000 | uVar30;
          auVar6._0_8_ = ppplVar32;
          return auVar6;
        }
      }
    }
LAB_007e428c:
    uVar29 = local_f4;
    break;
  case 0xa2:
    local_f0[0] = *(char *)(param_9 + 10);
    local_e8 = param_9[0xb];
    if (((char)local_108 == local_f0[0]) && (((char)local_108 != '\0' || (local_100 == local_e8))))
    goto LAB_007e411c;
    local_b0 = (long ***)local_f0;
    local_a8 = param_3;
    local_a0 = (long ***)param_1;
    if (ppplVar33 != (long ***)0x0) {
      uVar29 = *(uint *)(ppplVar33[10] + 4);
      local_88 = (long *)CONCAT44(local_88._4_4_,uVar29);
      if (uVar29 < 0x41) {
        local_90 = (undefined8 ****)ppplVar33[10][3];
      }
      else {
        FUN_00fd8bd8(&local_90);
      }
      auVar35 = FUN_007e321c(&local_b0,&local_90,local_108,local_100);
      if ((uint)local_88 < 0x41) {
        return auVar35;
      }
      FUN_007c2b84(&local_90);
      return auVar35;
    }
    if (*(short *)(ppplVar32 + 3) == 0x74) {
      cVar14 = FUN_007c2d48(ppplVar32);
      if (cVar14 != '\0') {
        pplVar25 = ppplVar32[4];
        local_90 = &local_80;
        local_88 = (undefined8 *)0x800000000;
        uVar2 = *(undefined1 *)((*pplVar25)[5] + (ulong)*(uint *)(pplVar25 + 1) * 0x10);
        uVar22 = *(undefined8 *)((*pplVar25)[5] + (ulong)*(uint *)(pplVar25 + 1) * 0x10 + 8);
        iVar17 = FUN_0062f3e0(&local_108);
        if (iVar17 == 0) {
LAB_007e4ef8:
          auVar35 = FUN_007e204c(param_1,local_108,local_100,param_3,local_90,
                                 (ulong)local_88 & 0xffffffff);
          if (local_90 == &local_80) {
            return auVar35;
          }
          free(local_90);
          return auVar35;
        }
        lVar27 = 0;
        do {
          if (*(short *)(*(long *)((long)pplVar25 + lVar27) + 0x18) == 0x31) {
            auVar35 = FUN_007d7930(param_1,uVar2,uVar22);
            local_c0 = auVar35;
            FUN_00623230(&local_90,local_c0);
          }
          else {
            lVar26 = *(long *)(*(long *)((long)pplVar25 + lVar27) + 0x50);
            local_d8 = *(uint *)(lVar26 + 0x20);
            if (local_d8 < 0x41) {
              local_e0 = *(undefined8 *)(lVar26 + 0x18);
              local_c8 = local_d8;
LAB_007e4be8:
              local_d0 = local_e0;
              local_d8 = local_c8;
            }
            else {
              FUN_00fd8bd8(&local_e0);
              local_c8 = local_d8;
              if (local_d8 < 0x41) goto LAB_007e4be8;
              FUN_00fd8bd8(&local_d0,&local_e0);
            }
            auVar35 = FUN_007e321c(&local_b0,&local_d0,uVar2,uVar22);
            local_c0 = auVar35;
            FUN_00623230(&local_90,local_c0);
            if (0x40 < local_c8) {
              FUN_007c2b84(&local_d0);
            }
            if (0x40 < local_d8) {
              FUN_007c2b84(&local_e0);
            }
          }
          lVar27 = lVar27 + 0x28;
          if (lVar27 == (ulong)(iVar17 - 1) * 0x28 + 0x28) goto LAB_007e4ef8;
          pplVar25 = ppplVar32[4];
        } while( true );
      }
    }
    break;
  case 0xa8:
    cVar14 = *(char *)(ppplVar32[5] + uVar30 * 2);
    pplVar25 = (long **)ppplVar32[5][uVar30 * 2 + 1];
    goto joined_r0x007e425c;
  case 0xaa:
    cVar14 = *(char *)(param_9 + 10);
    pplVar25 = param_9[0xb];
joined_r0x007e425c:
    if ((cVar14 == (char)local_108) && ((cVar14 != '\0' || (local_100 == pplVar25))))
    goto LAB_007e411c;
  }
  auVar35 = FUN_007e61a4(param_1,uVar29,param_3,local_108,local_100,ppplVar32,param_9);
  if (auVar35._0_8_ != 0) {
    return auVar35;
  }
  bVar1 = *(byte *)(*(long *)(param_1 + 0x10) + 0x31);
  if (local_128 == (long ***)0x0) goto LAB_007e3ff0;
  if (local_120 == (long ***)0x0) goto LAB_007e3fe4;
  FUN_007c4d4c(&local_a8,local_128[10] + 4);
  FUN_007c4d4c(&local_88,local_120[10] + 4);
  uVar31 = local_a8;
  switch(local_f4) {
  case 0x52:
    uVar19 = FUN_00fcdc28();
    if (uVar31 == uVar19) {
      iVar17 = FUN_00fd4480(&local_a8,&local_88,0);
    }
    else {
      iVar17 = FUN_00fcf4c0();
    }
    break;
  case 0x53:
    uVar19 = FUN_00fcdc28();
    if (uVar31 == uVar19) {
      iVar17 = FUN_00fd4494(&local_a8,&local_88,0);
    }
    else {
      iVar17 = FUN_00fcf4c8();
    }
    break;
  case 0x54:
    uVar19 = FUN_00fcdc28();
    if (uVar31 == uVar19) {
      iVar17 = FUN_00fd4f04(&local_a8,&local_88,0);
    }
    else {
      iVar17 = FUN_00fcfd48();
    }
    break;
  case 0x55:
    uVar19 = FUN_00fcdc28();
    if (uVar31 == uVar19) {
      iVar17 = FUN_00fd4ae4(&local_a8,&local_88,0);
    }
    else {
      iVar17 = FUN_00fcf4d0();
    }
    goto LAB_007e46bc;
  case 0x56:
    uVar19 = FUN_00fcdc28();
    if (uVar31 == uVar19) {
      iVar17 = FUN_00fd4c28(&local_a8,&local_88);
    }
    else {
      iVar17 = FUN_00fd2da4();
    }
LAB_007e46bc:
    if ((bVar1 == 0) || (1 < iVar17 - 1U)) goto LAB_007e4668;
  default:
    goto switchD_007e45d8_caseD_57;
  case 0x71:
    FUN_00620ed8(&local_b0,&local_90);
    goto LAB_007e4668;
  }
  if (bVar1 <= (iVar17 != 1)) {
LAB_007e4668:
    auVar35 = FUN_007e3b60(param_1,&local_b0,param_3,local_108,local_100,0);
    FUN_005deeac(&local_88);
    FUN_005deeac(&local_a8);
    return auVar35;
  }
switchD_007e45d8_caseD_57:
  FUN_005deeac(&local_88);
  FUN_005deeac(&local_a8);
LAB_007e3fe4:
  if (local_f4 == 0xa8) {
    FUN_007c4d4c(&local_88,local_128[10] + 4);
    uVar22 = FUN_007c5d7c(local_108,local_100);
    FUN_00fd6248(&local_90,uVar22,0,&local_b0);
    auVar35 = FUN_007e3b60(param_1,&local_90,param_3,local_108,local_100,0);
    FUN_005deeac(&local_88);
    return auVar35;
  }
LAB_007e3ff0:
  uVar29 = local_f4;
  uVar31 = uVar30;
  ppplVar33 = ppplVar32;
  if (local_f4 - 0x52 < 5) {
    if (*(short *)(ppplVar32 + 3) == 0x31) {
      if (*(short *)(param_9 + 3) != 0x31) goto LAB_007e4a34;
      goto switchD_007e47bc_caseD_35;
    }
    ppplVar32 = param_9;
    if (*(short *)(param_9 + 3) == 0x31) {
LAB_007e4a34:
      plVar20 = (long *)FUN_007c5d7c(local_108,local_100);
      plVar21 = (long *)FUN_00fcdc28();
      if (plVar20 == plVar21) {
        FUN_00fd3200(&local_88,plVar21,0);
      }
      else {
        FUN_00fce134(&local_88,plVar20,0);
      }
      if (plVar21 == local_88) {
        FUN_00fd488c(&local_88,0,0,0);
      }
      else {
        FUN_00fcdcfc(&local_88,0,0,0);
      }
      auVar35 = FUN_007e3b60(param_1,&local_90,param_3,local_108,local_100,0);
      FUN_005deeac(&local_88);
      return auVar35;
    }
switchD_007e47bc_caseD_3c:
    uVar31 = (ulong)param_7 & 0xffffffff00000000 | uVar31;
    local_140 = param_10 & 0xffffffff00000000 | local_140;
    local_c0._0_8_ = FUN_007d7150(local_108,local_100);
    local_c0._8_4_ = 1;
    local_b0 = ppplVar33;
    local_a8 = uVar31;
    local_a0 = ppplVar32;
    local_98 = local_140;
    if ((char)local_108 == 'x') {
      local_90 = (undefined8 ****)CONCAT44(local_90._4_4_,*(undefined4 *)(param_3 + 8));
      uVar30 = FUN_007d570c(param_1,&local_f4,&local_90,param_3,local_c0);
      FUN_007d2b1c(param_1,uVar30,&local_b0,2);
      if (uVar30 == 0) {
        _DAT_00000008 = param_1 + 0xb8;
                    /* WARNING: Does not return */
        pcVar24 = (code *)SoftwareBreakpoint(1000,0x7e4d90);
        (*pcVar24)();
      }
    }
    else {
      local_90 = &local_80;
      local_88 = (undefined8 *)0x2000000000;
      FUN_007c2cd4(&local_90,(undefined2)local_f4,local_c0._0_8_,&local_b0,2);
      local_d0 = 0;
      uVar30 = FUN_007c7420(param_1,&local_90,param_3);
      if (uVar30 != 0) {
        auVar5._8_8_ = 0;
        auVar5._0_8_ = uVar30;
        FUN_007c5cb4(uVar30 + 0x48,param_11);
        FUN_007d28d8(&local_90);
        return auVar5;
      }
      local_e0 = CONCAT44(local_e0._4_4_,*(undefined4 *)(param_3 + 8));
      uVar30 = FUN_007d570c(param_1,&local_f4,&local_e0,param_3,local_c0);
      *(undefined2 *)(uVar30 + 0x48) = param_11;
      FUN_007d2b1c(param_1,uVar30,&local_b0,2);
      FUN_00fecf2c(param_1 + 0x138,uVar30,local_d0);
      FUN_007d28d8(&local_90);
    }
    auVar37._8_8_ = 0;
    auVar37._0_8_ = uVar30;
    lVar27 = *(long *)(param_1 + 0xb8);
    *(long **)(uVar30 + 0x10) = (long *)(param_1 + 0xb8);
    *(long *)(uVar30 + 8) = lVar27;
    *(ulong *)(lVar27 + 8) = uVar30 + 8;
    *(ulong *)(param_1 + 0xb8) = uVar30 + 8;
  }
  else {
    if (*(short *)(ppplVar32 + 3) != 0x31) goto LAB_007e478c;
    pcVar24 = *(code **)(**(long **)(param_1 + 0x10) + 0x350);
    if (pcVar24 == FUN_0062b0fc) {
      cVar14 = FUN_0062b0fc();
      if (cVar14 == '\0') goto LAB_007e480c;
      uVar31 = local_140;
      local_140 = uVar30;
LAB_007e479c:
      ppplVar33 = param_9;
      switch(uVar29) {
      case 0x35:
      case 0x36:
      case 0x38:
      case 0x39:
      case 0x3a:
      case 0x3b:
        break;
      case 0x37:
      case 0x4f:
      case 0x50:
      case 0x82:
switchD_007e47bc_caseD_37:
        auVar35 = FUN_007e335c(param_1,0,param_3,local_108,local_100);
        return auVar35;
      default:
        goto switchD_007e47bc_caseD_3c;
      case 0x4d:
      case 0x4e:
      case 0x83:
        auVar35 = FUN_007e2d00(param_1,param_3,local_108,local_100,0,0);
        return auVar35;
      case 0x84:
        if (*(short *)(param_9 + 3) == 0x31) goto switchD_007e47bc_caseD_37;
      }
    }
    else {
      cVar14 = (*pcVar24)(*(long **)(param_1 + 0x10),local_f4);
      if (cVar14 != '\0') {
        sVar3 = *(short *)(ppplVar32 + 3);
        uVar31 = local_140;
        ppplVar33 = param_9;
        local_140 = uVar30;
LAB_007e4790:
        if (sVar3 != 0x31) goto switchD_007e47bc_caseD_3c;
        param_9 = ppplVar33;
        uVar29 = local_f4;
        goto LAB_007e479c;
      }
      uVar29 = local_f4;
LAB_007e480c:
      if (uVar29 < 0x51) {
        if (0x4e < uVar29) goto switchD_007e47bc_caseD_37;
        if (uVar29 != 0x36) {
          if ((0x35 < uVar29) && (uVar29 - 0x38 < 4)) goto switchD_007e47bc_caseD_37;
          goto LAB_007e478c;
        }
      }
      else if ((uVar29 != 0xa2) && (uVar29 != 0xaa)) {
LAB_007e478c:
        sVar3 = *(short *)(param_9 + 3);
        ppplVar32 = param_9;
        goto LAB_007e4790;
      }
    }
switchD_007e47bc_caseD_35:
    auVar37 = FUN_007d7930(param_1,local_108,local_100);
  }
  return auVar37;
}

