// 功能：功能未能确认；反编译遇到无效指令，控制流可能截断。
// rea decompile_all
// name: FUN_1000c0b4
// address: 0x1000c0b4
// body: available
// range: 0x1000c0b4-0x1000c0e5 inclusive
// range: 0x1000c104-0x1000c243 inclusive
// range: 0x1000c2a8-0x1000c2bf inclusive
// range: 0x1000c2d4-0x1000c3d9 inclusive
// range: 0x1000c3e0-0x1000c48d inclusive
// range: 0x1000c4b4-0x1000c6ff inclusive
// range: 0x1000c802-0x1000ca8b inclusive
// range: 0x1000ca94-0x1000caeb inclusive
// range: 0x1000cb80-0x1000cb9b inclusive
// range: 0x1000cbfe-0x1000ccaf inclusive
// range: 0x1000cce8-0x1000cf9b inclusive
// range: 0x1000cfac-0x1000d0b7 inclusive
// range: 0x1000d0fe-0x1000d103 inclusive
// range: 0x1000d14e-0x1000d165 inclusive
// range: 0x1000e304-0x1000e327 inclusive
// range: 0x1000e728-0x1000e787 inclusive
// range: 0x1000e78c-0x1000e797 inclusive
// range: 0x1000e7a0-0x1000e7c3 inclusive
// range: 0x1000e7e0-0x1000e805 inclusive
// range: 0x1000eb24-0x1000eb7f inclusive
// range: 0x1000eb92-0x1000ebcf inclusive
// range: 0x1000ebd8-0x1000ec41 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1000c160 to 0x1000d814 FUN_1000d814 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000c340 to 0x1000ac74 FUN_1000ac74 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000cddc to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1000e7c0 to 0x10015048 FUN_10015048 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000e802 to 0x10015048 FUN_10015048 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000eb7c to 0x10015048 FUN_10015048 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000ebcc to 0x10015048 FUN_10015048 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000ec30 to 0x10015048 FUN_10015048 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Instruction at (ram,0x1000eb6c) overlaps instruction at (ram,0x1000eb6a)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x1000ebee) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000c0b4(int param_1,byte *param_2,uint param_3)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  char *pcVar5;
  undefined1 uVar6;
  ushort uVar7;
  undefined2 uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  char cVar14;
  int *piVar15;
  int *piVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte bVar19;
  uint uVar20;
  int *piVar21;
  byte *pbVar22;
  byte *pbVar23;
  undefined2 *unaff_r4;
  code *UNRECOVERED_JUMPTABLE_00;
  uint uVar24;
  undefined1 *puVar25;
  undefined8 uVar26;
  undefined1 auStack_72 [2];
  undefined1 auStack_70 [4];
  uint local_6c;
  int local_68;
  uint local_64;
  undefined4 local_60;
  undefined2 local_5c;
  undefined1 local_58;
  undefined1 local_57;
  char local_56;
  undefined1 local_55;
  undefined1 auStack_54 [8];
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 local_4a;
  byte bStack_49;
  byte bStack_48;
  undefined1 uStack_47;
  byte bStack_46;
  undefined4 local_45;
  undefined2 local_41;
  byte bStack_3f;
  undefined1 auStack_3e [4];
  undefined4 uStack_3a;
  undefined4 uStack_36;
  undefined4 uStack_32;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  byte bStack_2c;
  undefined2 local_2b;
  undefined1 local_29;
  
  piVar21 = DAT_1000cf9c;
  piVar4 = DAT_1000ca90;
  piVar3 = DAT_1000c720;
  piVar16 = DAT_1000c3dc;
  puVar25 = auStack_70;
  if (param_1 == 2) {
    uVar7 = FUN_1000d814(param_2,0);
    piVar21 = DAT_1000c3dc;
    FUN_10013880(&local_4c,*DAT_1000c3dc + 0x14);
    do {
      iVar12 = FUN_1001388c(&local_4c);
      if (iVar12 == 0) {
        FUN_1000d814(param_2,2);
        return;
      }
      iVar12 = FUN_100138b0(&local_4c);
    } while (*(ushort *)(iVar12 + 10) != (uVar7 & 0xfff));
    bVar19 = param_2[1];
    uVar11 = FUN_1000d814(param_2,2);
    uVar20 = uVar11 + 4;
    if (uVar20 != param_3) {
      return;
    }
    uVar24 = (bVar19 & 0x3f) >> 4;
    if (uVar24 == 1) {
      uVar20 = (uint)*(ushort *)(iVar12 + 0x25e);
      if (uVar20 == 0) {
        return;
      }
      if (0x20c < (int)(uVar20 + uVar11)) {
        *(undefined2 *)(iVar12 + 0x25e) = 0;
        return;
      }
      FUN_10028468(iVar12 + uVar20 + 0x52,param_2 + 4,uVar11);
      uVar11 = *(ushort *)(iVar12 + 0x25e) + uVar11;
      *(short *)(iVar12 + 0x25e) = (short)uVar11;
      if (*(ushort *)(iVar12 + 0x260) + 8 <= (uVar11 & 0xffff)) {
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar21 + 0x18);
        if (UNRECOVERED_JUMPTABLE_00 != (code *)0x0) {
          (*UNRECOVERED_JUMPTABLE_00)(2,0,iVar12 + 0x52);
        }
        *(undefined2 *)(iVar12 + 0x260) = 0;
        *(undefined2 *)(iVar12 + 0x25e) = 0;
      }
    }
    else {
      if (uVar24 != 2) {
        return;
      }
      if (*(short *)(iVar12 + 0x25e) != 0) {
        *(undefined2 *)(iVar12 + 0x25e) = 0;
      }
      iVar9 = FUN_1000d814(param_2,4);
      if (uVar11 < iVar9 + 4U) {
        if (0x208 < uVar11) {
          return;
        }
        FUN_10028468(iVar12 + 0x52,param_2,uVar20);
        *(short *)(iVar12 + 0x25e) = (short)uVar20;
        *(short *)(iVar12 + 0x260) = (short)iVar9;
        FUN_1000d83c(iVar12 + 0x44,0x10,iVar9 + 4U & 0xffff);
      }
      else {
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar21 + 0x18);
        if (UNRECOVERED_JUMPTABLE_00 != (code *)0x0) {
          (*UNRECOVERED_JUMPTABLE_00)(2,0,param_2,iVar9 + 8U & 0xffff);
        }
      }
    }
    goto LAB_1000c33a;
  }
  if (param_1 != 4) {
    return;
  }
  if (param_3 != param_2[1] + 2) {
    return;
  }
  bVar19 = *param_2;
  if (0x13 < bVar19) {
    if (bVar19 == 0x6e) {
      piVar15 = (int *)*DAT_1000ca90;
      if (*(int *)(*piVar15 + 0x14) == 0) {
        return;
      }
      *(undefined1 *)((int)piVar15 + 0x256) = 0;
      piVar21 = piVar4;
      if ((short)piVar15[0x95] == 0) {
        *(undefined1 *)((int)piVar15 + 0x251) = 0;
      }
      goto LAB_1000c312;
    }
    if (bVar19 < 0x6f) {
      if (bVar19 != 0x3e) {
        if (bVar19 == 0x59) goto switchD_1000c0e2_caseD_8;
        goto switchD_1000c0e2_caseD_6;
      }
      bVar19 = param_2[2];
      if (10 < bVar19) {
        if (bVar19 != 0x29) goto switchD_1000c0e2_caseD_6;
        pbVar17 = &bStack_49;
        pbVar22 = param_2 + 3;
        do {
          pbVar23 = pbVar22 + 0x10;
          *(undefined4 *)pbVar17 = *(undefined4 *)pbVar22;
          pbVar18 = pbVar17 + 0x10;
          *(undefined4 *)(pbVar17 + 4) = *(undefined4 *)(pbVar22 + 4);
          *(undefined4 *)(pbVar17 + 8) = *(undefined4 *)(pbVar22 + 8);
          *(undefined4 *)(pbVar17 + 0xc) = *(undefined4 *)(pbVar22 + 0xc);
          pbVar17 = pbVar18;
          pbVar22 = pbVar23;
        } while (pbVar23 != param_2 + 0x23);
        *pbVar18 = *pbVar23;
LAB_1000c52a:
        local_4a = 8;
        local_4b = 0x22;
        local_4c = 0xe7;
        uVar20 = (uint)bStack_46;
        local_6c = uVar20;
        local_68 = FUN_1000d814(&local_4c,0x1a);
        FUN_1000d8d4((int)&local_45 + 1,&local_60,6);
        uVar6 = (undefined1)local_45;
        uVar24 = local_45 & 0xff;
        uVar11 = FUN_1000d814(&local_4c,4);
        FUN_1000d9bc(&local_60);
        iVar12 = FUN_1000a34c(&local_60,uVar24);
        piVar16 = DAT_1000cf9c;
        piVar21 = DAT_1000c720;
        if (uVar20 == 0) {
          if (iVar12 == 0) {
            piVar21 = DAT_1000d170;
LAB_1000d01a:
            FUN_1000d9bc(&local_60);
            iVar12 = FUN_100152d4();
            if (iVar12 == 0) goto switchD_1000c48a_default;
            local_64 = iVar12 + 4;
            *(undefined2 *)(iVar12 + 0x2a) = 0xffff;
            *(undefined2 *)(iVar12 + 0x2c) = 0;
            *(undefined4 *)(iVar12 + 0x10) = 0;
            *(undefined1 *)(iVar12 + 0x19) = 0;
            *(undefined2 *)(iVar12 + 0x16) = 0xffff;
            *(undefined2 *)(iVar12 + 0x25e) = 0;
            *(undefined4 *)(iVar12 + 0x260) = 0;
            *(undefined1 *)(iVar12 + 0x270) = 0xff;
            *(undefined2 *)(iVar12 + 0x4f8) = 0xffff;
            *(undefined1 *)(iVar12 + 0x4fa) = 0xff;
            FUN_1000d808(local_64,&local_60);
            iVar9 = *piVar21;
            *(undefined2 *)(iVar12 + 10) = 0xffff;
            *(undefined1 *)(iVar12 + 0xc) = uVar6;
            *(char *)(iVar12 + 0xd) = (char)local_6c;
            FUN_1001380c(iVar9 + 0x14,iVar12);
            uVar20 = local_64;
            piVar16 = piVar21;
            goto LAB_1000c594;
          }
          *(short *)(iVar12 + 0x26e) = (short)local_68;
          *(short *)(iVar12 + 10) = (short)uVar11;
          *(undefined1 *)(iVar12 + 0xe) = 4;
          uVar20 = iVar12 + 4;
        }
        else {
          iVar9 = *DAT_1000c720;
          piVar16 = piVar21;
          if (*(int *)(iVar9 + 0x270) << 0x10 < 0) {
            FUN_10013880(&local_58,iVar9 + 0x14);
            do {
              iVar12 = FUN_1001388c(&local_58);
              if (iVar12 == 0) goto LAB_1000d01a;
              iVar12 = FUN_100138b0(&local_58);
            } while (*(ushort *)(iVar12 + 10) != uVar11);
            *(undefined1 *)(iVar12 + 0xc) = uVar6;
            uVar20 = iVar12 + 4;
            *(undefined4 *)(iVar12 + 4) = local_60;
            *(undefined2 *)(iVar12 + 8) = local_5c;
          }
          else {
            *(byte *)(iVar9 + 0x2f2) = *(byte *)(iVar9 + 0x2f2) & 0xfd;
            if (iVar12 == 0) goto LAB_1000d01a;
            uVar20 = iVar12 + 4;
          }
LAB_1000c594:
          *(short *)(iVar12 + 10) = (short)uVar11;
          *(short *)(iVar12 + 0x26e) = (short)local_68;
          *(undefined1 *)(iVar12 + 0xe) = 4;
          if (local_6c == 1) {
            local_6c = uVar20;
            FUN_10009f80();
            uVar20 = local_6c;
          }
        }
        *(undefined2 *)(iVar12 + 0x2ba) = 0x200;
        *(undefined1 *)(iVar12 + 0x2be) = 0;
        FUN_1000d9bc(uVar20);
        FUN_1000a100(&local_4c,0x24);
        piVar21 = *(int **)(*piVar16 + 0x14);
        local_58 = 0x61;
        local_57 = 1;
        if (piVar21 == (int *)0x0) {
          local_56 = '\0';
        }
        else {
          local_56 = '\0';
          do {
            piVar21 = (int *)*piVar21;
            local_56 = local_56 + '\x01';
          } while (piVar21 != (int *)0x0);
        }
        FUN_1000a100(&local_58,3);
        piVar15 = (int *)*piVar16;
        piVar21 = piVar16;
        goto LAB_1000c312;
      }
      if (bVar19 != 0) {
        switch(bVar19) {
        case 1:
        case 10:
          local_4a = 8;
          local_4c = 0xe7;
          local_4b = 0x22;
          if (bVar19 == 10) {
            uVar10 = *(undefined4 *)(param_2 + 3);
            bStack_49 = (byte)uVar10;
            bStack_48 = (byte)((uint)uVar10 >> 8);
            uStack_47 = (undefined1)((uint)uVar10 >> 0x10);
            bStack_46 = (byte)((uint)uVar10 >> 0x18);
            local_45 = *(uint *)(param_2 + 7);
            uVar10 = *(undefined4 *)(param_2 + 0xb);
            local_41 = (undefined2)uVar10;
            bStack_3f = (byte)((uint)uVar10 >> 0x10);
            uStack_2d = (undefined1)*(undefined2 *)(param_2 + 0x1f);
            bStack_2c = (byte)((ushort)*(undefined2 *)(param_2 + 0x1f) >> 8);
            auStack_3e._1_3_ = SUB43(*(undefined4 *)(param_2 + 0xf),0);
            auStack_3e = (undefined1  [4])CONCAT31(auStack_3e._1_3_,(char)((uint)uVar10 >> 0x18));
            uStack_3a._0_1_ = (undefined1)((uint)*(undefined4 *)(param_2 + 0xf) >> 0x18);
            uStack_3a = CONCAT31((int3)*(undefined4 *)(param_2 + 0x13),(undefined1)uStack_3a);
            uStack_36._1_3_ = (undefined3)*(undefined4 *)(param_2 + 0x17);
            uStack_36 = CONCAT31(uStack_36._1_3_,
                                 (char)((uint)*(undefined4 *)(param_2 + 0x13) >> 0x18));
            uStack_32._1_3_ = (undefined3)*(undefined4 *)(param_2 + 0x1b);
            uStack_32 = CONCAT31(uStack_32._1_3_,
                                 (char)((uint)*(undefined4 *)(param_2 + 0x17) >> 0x18));
            uStack_2e = (undefined1)((uint)*(undefined4 *)(param_2 + 0x1b) >> 0x18);
            local_2b = 0xffff;
            local_29 = 0xff;
          }
          else {
            if (bVar19 != 1) {
                    /* WARNING: Subroutine does not return */
              FUN_10028378(DAT_1000cfa8,0xd75,DAT_1000cfa4,DAT_1000cfa0);
            }
            uVar10 = *(undefined4 *)(param_2 + 3);
            local_41 = *(undefined2 *)(param_2 + 0xb);
            bStack_49 = (byte)uVar10;
            bStack_48 = (byte)((uint)uVar10 >> 8);
            uStack_47 = (undefined1)((uint)uVar10 >> 0x10);
            bStack_46 = (byte)((uint)uVar10 >> 0x18);
            uStack_32 = *(undefined4 *)(param_2 + 0xe);
            uStack_2e = (undefined1)*(undefined2 *)(param_2 + 0x12);
            uStack_2d = (undefined1)((ushort)*(undefined2 *)(param_2 + 0x12) >> 8);
            auStack_3e = (undefined1  [4])0x0;
            uStack_3a = 0;
            uStack_36 = 0;
            local_2b = 0xffff;
            local_29 = 0xff;
            local_45 = *(uint *)(param_2 + 7) & 0xffffff01;
            bStack_3f = param_2[0xd];
            bStack_2c = param_2[0x14];
          }
          goto LAB_1000c52a;
        default:
          goto switchD_1000c0e2_caseD_6;
        case 3:
          uVar11 = FUN_1000d814(param_2,4);
          piVar21 = DAT_1000c720;
          FUN_10013880(&local_4c,*DAT_1000c720 + 0x14);
          do {
            iVar12 = FUN_1001388c(&local_4c);
            if (iVar12 == 0) goto switchD_1000c48a_default;
            iVar12 = FUN_100138b0(&local_4c);
          } while (*(ushort *)(iVar12 + 10) != uVar11);
          uVar8 = FUN_1000d814(param_2,6);
          piVar15 = (int *)*piVar21;
          *(undefined2 *)(iVar12 + 0x26e) = uVar8;
          break;
        case 6:
          uVar11 = FUN_1000d814(param_2,3);
          piVar21 = DAT_1000c720;
          FUN_10013880(&local_4c,*DAT_1000c720 + 0x14);
          do {
            iVar12 = FUN_1001388c(&local_4c);
            if (iVar12 == 0) goto switchD_1000c48a_default;
            iVar12 = FUN_100138b0(&local_4c);
          } while (*(ushort *)(iVar12 + 10) != uVar11);
          uVar11 = FUN_1000d814(param_2,5);
          uVar20 = FUN_1000d814(param_2,7);
          uVar24 = FUN_1000d814(param_2,9);
          uVar13 = FUN_1000d814(param_2,0xb);
          piVar15 = (int *)*piVar21;
          if (((((uVar11 < *(ushort *)(piVar15 + 0xb9)) ||
                (*(ushort *)((int)piVar15 + 0x2e6) < uVar20)) ||
               (uVar24 < *(ushort *)(piVar15 + 0xba))) ||
              ((*(ushort *)((int)piVar15 + 0x2ea) < uVar24 || (uVar13 < *(ushort *)(piVar15 + 0xbb))
               ))) || (*(ushort *)((int)piVar15 + 0x2ee) < uVar13)) {
            *(undefined1 *)(iVar12 + 0x263) = 6;
          }
          else {
            *(short *)(iVar12 + 0x26c) = (short)uVar13;
            *(short *)(iVar12 + 0x266) = (short)uVar11;
            *(short *)(iVar12 + 0x268) = (short)uVar20;
            *(short *)(iVar12 + 0x26a) = (short)uVar24;
            *(undefined1 *)(iVar12 + 0x263) = 5;
          }
        }
        goto LAB_1000c312;
      }
      goto switchD_1000c0e2_caseD_6;
    }
    if (bVar19 != 0xff) goto switchD_1000c0e2_caseD_6;
    piVar15 = (int *)*DAT_1000c3dc;
    if ((short)piVar15[0x9d] == 10) {
      *(undefined1 *)((int)piVar15 + 599) = 1;
      piVar21 = piVar16;
      goto LAB_1000c312;
    }
    piVar21 = DAT_1000c3dc;
    if ((char)piVar15[0x9f] != '\x01') goto LAB_1000c31c;
    if (*(char *)((int)piVar15 + 0x27d) == '\t') goto LAB_1000cfec;
    if (*(char *)((int)piVar15 + 0x27d) == '\a') goto LAB_1000c1f6;
    goto LAB_1000c32a;
  }
  if (bVar19 < 5) {
switchD_1000c0e2_caseD_6:
    piVar15 = (int *)*DAT_1000c3dc;
    piVar21 = piVar16;
    goto LAB_1000c312;
  }
  switch(bVar19) {
  case 5:
    if (param_2[2] == 0) {
      uVar11 = FUN_1000d814(param_2,3);
      piVar21 = DAT_1000cf9c;
      iVar12 = *DAT_1000cf9c;
      if (*(short *)(iVar12 + 0x254) != 0) {
        uVar20 = FUN_1000d814(*(undefined4 *)(iVar12 + 0x44),0);
        iVar12 = *piVar21;
        if (uVar11 == (uVar20 & 0xfff)) {
          *(undefined2 *)(iVar12 + 0x254) = 0;
          *(undefined2 *)(iVar12 + 0x252) = 0;
          if (*(char *)(iVar12 + 0x256) == '\0') {
            FUN_1000a69c();
            iVar12 = *piVar21;
          }
        }
      }
      FUN_10013880(&local_4c,iVar12 + 0x14);
      do {
        iVar12 = FUN_1001388c(&local_4c);
        if (iVar12 == 0) goto switchD_1000c48a_default;
        iVar12 = FUN_100138b0(&local_4c);
      } while (*(ushort *)(iVar12 + 10) != uVar11);
      if (*(int *)(iVar12 + 0x10) << 0xe < 0) {
        local_4a = *(undefined1 *)(iVar12 + 0x14);
        local_4c = 0xd9;
        local_4b = 7;
        FUN_1000d950(iVar12 + 4,&bStack_49);
        FUN_1000a100(&local_4c,9);
      }
      *(undefined1 *)(iVar12 + 0xe) = 7;
      FUN_1001508c(iVar12 + 0x30);
      piVar15 = (int *)*piVar21;
      *(undefined2 *)(iVar12 + 0x2c) = 0;
      *(undefined4 *)(iVar12 + 0x10) = 0;
      *(undefined1 *)(iVar12 + 0x19) = 0;
      *(undefined2 *)(iVar12 + 0x2a) = 0xffff;
      *(undefined2 *)(iVar12 + 0x16) = 0xffff;
      *(undefined2 *)(iVar12 + 0x25e) = 0;
      *(undefined4 *)(iVar12 + 0x260) = 0;
      *(undefined1 *)(iVar12 + 0x270) = 0xff;
      *(undefined2 *)(iVar12 + 0x4f8) = 0xffff;
      *(undefined1 *)(iVar12 + 0x4fa) = 0xff;
      break;
    }
LAB_1000c354:
    piVar15 = (int *)*DAT_1000c3dc;
    piVar21 = DAT_1000c3dc;
    if ((char)piVar15[0x9f] == '\x01') goto LAB_1000c360;
    goto LAB_1000c31c;
  default:
    goto switchD_1000c0e2_caseD_6;
  case 8:
switchD_1000c0e2_caseD_8:
    uVar11 = FUN_1000d814(param_2,3);
    piVar21 = DAT_1000c3dc;
    FUN_10013880(&local_4c,*DAT_1000c3dc + 0x14);
    do {
      iVar12 = FUN_1001388c(&local_4c);
      if (iVar12 == 0) goto switchD_1000c48a_default;
      iVar12 = FUN_100138b0(&local_4c);
    } while (*(ushort *)(iVar12 + 10) != uVar11);
    if (param_2[2] == 0) {
      if (param_2[5] == 0) {
        *(ushort *)(iVar12 + 0x2c) = *(ushort *)(iVar12 + 0x2c) & 0xdfff;
        FUN_1000d9bc();
        piVar15 = (int *)*piVar21;
        break;
      }
      if (*(byte *)(iVar12 + 0xc) < 4) {
        *(ushort *)(iVar12 + 0x2c) = *(ushort *)(iVar12 + 0x2c) | 0x2000;
        FUN_1000d9bc();
      }
    }
    goto switchD_1000c48a_default;
  case 0xe:
    uVar8 = SUB42(unaff_r4,0);
    if (param_3 < 6) {
      *(bool *)(*DAT_1000cf9c + 599) = param_2[2] != 0;
      UNRECOVERED_JUMPTABLE_00 = (code *)0x1000cc65;
      uVar26 = FUN_1000d814(param_2,3);
      uVar10 = (undefined4)((ulonglong)uVar26 >> 0x20);
      uVar11 = (uint)uVar26;
      if (uVar11 != 0x2002) {
        if (uVar11 < 0x2003) {
          if (uVar11 < 0x100a) {
            if (0x1000 < uVar11) goto LAB_1000c47c;
            if (uVar11 == 0xc14) goto LAB_1000ca82;
          }
          else if (uVar11 == 0x1405) goto LAB_1000caa6;
        }
        else {
          if (0x203c < uVar11) goto LAB_1000cbfe;
          if (uVar11 < 0x202f) {
            if (uVar11 == 0x200a) goto LAB_1000cb92;
          }
          else {
            iVar12 = uVar11 - 0x202f;
            switch(iVar12) {
            case 0:
              goto switchD_1000ccac_caseD_0;
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 8:
            case 9:
            case 0xc:
              goto switchD_1000c48a_caseD_3;
            case 7:
              goto switchD_1000ccac_caseD_7;
            case 10:
              goto switchD_1000ccac_caseD_a;
            case 0xb:
              goto switchD_1000ccac_caseD_b;
            case 0xd:
              unaff_r4[0xf] = uVar8;
              iVar12 = 0;
              goto switchD_1000cae8_caseD_d;
            }
          }
        }
        goto switchD_1000c48a_default;
      }
LAB_1000cfe0:
      iVar12 = *piVar21;
    }
    else {
      bVar19 = param_2[5];
      *(bool *)(*DAT_1000c720 + 599) = param_2[2] != 0;
      UNRECOVERED_JUMPTABLE_00 = (code *)0x1000c45d;
      uVar26 = FUN_1000d814(param_2,3);
      uVar10 = (undefined4)((ulonglong)uVar26 >> 0x20);
      uVar11 = (uint)uVar26;
      piVar21 = piVar3;
      if (uVar11 == 0x2002) goto LAB_1000cfe0;
      if (uVar11 < 0x2003) {
        if (uVar11 < 0x100a) {
          if (0x1000 < uVar11) {
LAB_1000c47c:
            iVar12 = (int)uVar26 + -0x1001;
            switch(iVar12) {
            case 0:
              cVar14 = *DAT_1000e814;
              *DAT_1000e818 = 2;
              if (cVar14 == '\0') {
                return;
              }
              FUN_1001508c(DAT_1000e81c);
              FUN_10015014(DAT_1000e81c);
              FUN_10015048(DAT_1000e81c);
              return;
            case 1:
              cVar14 = *DAT_1000e7c4;
              *DAT_1000e7c8 = (char)((ulonglong)uVar26 >> 0x20);
              if (cVar14 == '\0') {
                return;
              }
              FUN_1001508c(DAT_1000e7cc);
              FUN_10015014(DAT_1000e7cc,0);
              FUN_10015048(DAT_1000e7cc);
              return;
            case 2:
              FUN_10009dd8(iVar12,&local_6c);
              param_3 = local_6c & 0xff;
              break;
            case 3:
            case 5:
            case 6:
            case 7:
switchD_1000c48a_caseD_3:
              while( true ) {
                (**(code **)(iVar12 + 4))(4,0,&local_60);
                iVar12 = FUN_1001388c(&local_6c);
                if (iVar12 == 0) break;
                iVar12 = FUN_100138b0(&local_6c);
              }
              return;
            case 4:
              piVar21 = &local_68;
              local_64 = CONCAT22(local_64._2_2_,unaff_r4[6]);
              local_6c = param_3;
              local_68 = iVar12;
              break;
            case 8:
              FUN_10009dd8();
              local_60 = CONCAT22(local_60._2_2_,0x9d6);
              FUN_1000d83c(&local_60,2,*unaff_r4);
              local_5c = CONCAT11(local_5c._1_1_,(undefined1)local_6c);
              FUN_1000d950(param_3,(int)&local_5c + 1);
              FUN_10013880(auStack_54,DAT_1000e70c);
              while (iVar12 = FUN_1001388c(auStack_54), iVar12 != 0) {
                iVar12 = FUN_100138b0(auStack_54);
                (**(code **)(iVar12 + 4))(4,0,&local_60,0xb);
              }
              return;
            default:
              goto switchD_1000c48a_default;
            }
            local_60 = CONCAT22(local_60._2_2_,0xa00);
            local_60 = CONCAT31(local_60._1_3_,0xd7);
            FUN_1000d83c(&local_60,2,*unaff_r4);
            local_5c = CONCAT11(local_5c._1_1_,(char)param_3);
            FUN_1000d950(piVar21,(int)&local_5c + 1);
            local_55 = SUB41(param_2,0);
            FUN_10013880(auStack_54,DAT_1000e798);
            while (iVar12 = FUN_1001388c(auStack_54), iVar12 != 0) {
              iVar12 = FUN_100138b0(auStack_54);
              (**(code **)(iVar12 + 4))(4,0,&local_60,0xc);
            }
            return;
          }
          if ((uVar11 == 0xc14) && (bVar19 == 0)) {
LAB_1000ca82:
            piVar15 = (int *)*piVar21;
            param_2[0xfe] = 0;
            break;
          }
        }
        else if ((uVar11 == 0x1405) && (bVar19 == 0)) {
LAB_1000caa6:
          local_4a = (undefined1)*(undefined2 *)(param_2 + 6);
          bStack_49 = (byte)((ushort)*(undefined2 *)(param_2 + 6) >> 8);
          bStack_48 = param_2[8];
          local_4c = 0xde;
          local_4b = 3;
          FUN_1000a100(&local_4c,5);
        }
switchD_1000c48a_default:
        piVar15 = (int *)*piVar21;
        break;
      }
      if (uVar11 < 0x203d) {
        if (uVar11 < 0x202f) {
          if ((uVar11 == 0x200a) && (bVar19 == 0)) {
LAB_1000cb92:
            FUN_10009844();
            piVar15 = (int *)*piVar21;
            break;
          }
        }
        else {
          iVar12 = uVar11 - 0x202f;
          puVar25 = auStack_70;
          switch(iVar12) {
          case 0:
switchD_1000ccac_caseD_0:
            *(undefined2 *)(param_2 + 0x14) = uVar8;
            unaff_r4[0xf] = uVar8;
            uRam00000022 = 0;
            *DAT_1000ec44 = 0;
            FUN_1000d9b8(DAT_1000ec58,DAT_1000ec54);
            puVar25 = DAT_1000ec60;
            cVar14 = *DAT_1000ec5c;
            *DAT_1000ec60 = 1;
            if (cVar14 != '\0') {
              FUN_1000d9b8(DAT_1000ec70,DAT_1000ec6c);
              *puVar25 = 2;
            }
            if (*DAT_1000ec64 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x1000ec1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*UNRECOVERED_JUMPTABLE_00)();
              return;
            }
            FUN_1001508c(DAT_1000ec68);
            FUN_10015014(DAT_1000ec68,0);
            FUN_10015048(DAT_1000ec68);
            return;
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 8:
          case 9:
          case 0xc:
            goto switchD_1000c48a_caseD_3;
          case 7:
            goto switchD_1000ccac_caseD_7;
          case 10:
            unaff_r4[0xf] = uVar8;
            uRam00000022 = 0;
switchD_1000ccac_caseD_a:
            puVar25 = auStack_72 + -6;
            uVar10 = *DAT_1000ebd0;
            iVar12 = DAT_1000ebd4;
switchD_1000ccac_caseD_7:
            FUN_10015014(iVar12,uVar10);
            FUN_10015048(DAT_1000ebd4);
            if ((DAT_200082ac == '\0') && (DAT_200082ac = '\x01', DAT_200083e4 != '\0')) {
              FUN_1001508c(0x20008440);
              FUN_10015014(0x20008440,0);
              FUN_10015048(0x20008440);
              return;
            }
                    /* WARNING: Could not recover jumptable at 0x1000ebb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(puVar25 + 4))();
            return;
          case 0xb:
switchD_1000ccac_caseD_b:
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          case 0xd:
switchD_1000cae8_caseD_d:
            *(short *)(iVar12 + 0x22) = (short)iVar12;
            *DAT_1000eb80 = 0;
            iVar12 = FUN_1000a318(0);
            if (iVar12 != 0) {
              if (*(byte *)(iVar12 + 0x29b) < 0x10) {
                FUN_100284b8(DAT_1000eb84,0,0x10 - (uint)*(byte *)(iVar12 + 0x29b));
              }
              FUN_1000d9b8(DAT_1000eb88,DAT_1000eb84);
              pcVar5 = DAT_1000eb8c;
              *(undefined1 *)(iVar12 + 0x295) = 0x26;
              if (*pcVar5 != '\0') {
                FUN_1001508c(_DAT_1000eb90);
                FUN_10015014(_DAT_1000eb90,0);
                FUN_10015048(_DAT_1000eb90);
                return;
              }
            }
                    /* WARNING: Could not recover jumptable at 0x1000eb66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE_00)();
            return;
          }
        }
        goto switchD_1000c48a_default;
      }
LAB_1000cbfe:
      if (uVar11 != 0x2060) goto switchD_1000c48a_default;
      iVar12 = *piVar21;
      uVar8 = FUN_1000d814(param_2,9);
      *(undefined2 *)(iVar12 + 0x264) = uVar8;
      iVar12 = *piVar21;
      *(byte *)(iVar12 + 0x262) = param_2[0xb];
    }
    uVar8 = FUN_1000d814(param_2,6);
    *(undefined2 *)(iVar12 + 0x260) = uVar8;
    piVar15 = (int *)*piVar21;
    *(byte *)((int)piVar15 + 0x25f) = param_2[8];
    if (0x204 < *(ushort *)(piVar15 + 0x98)) {
      *(undefined2 *)(piVar15 + 0x98) = 0x204;
    }
    break;
  case 0xf:
    *(bool *)(*DAT_1000c720 + 599) = param_2[3] != 0;
    FUN_1000d814(param_2,4);
    piVar15 = (int *)*piVar3;
    piVar21 = piVar3;
    break;
  case 0x10:
    if (*(code **)(*DAT_1000c720 + 0x24) == (code *)0x0) {
      FUN_10009f58();
      FUN_1000a13c();
      piVar15 = (int *)*piVar3;
      piVar21 = piVar3;
    }
    else {
      (**(code **)(*DAT_1000c720 + 0x24))(param_2[2]);
      piVar15 = (int *)*piVar3;
      piVar21 = piVar3;
    }
    break;
  case 0x13:
    if (param_3 < 3) {
      return;
    }
    uVar11 = (uint)param_2[2];
    if (param_3 != uVar11 * 4 + 3) {
      return;
    }
    if (uVar11 == 0) goto LAB_1000c354;
    uVar20 = 0;
    iVar12 = 3;
    local_6c = param_3;
    do {
      uVar7 = FUN_1000d814(param_2,iVar12);
      uVar24 = FUN_1000d814(param_2,iVar12 + 2);
      FUN_10013880(&local_4c,*piVar16 + 0x14);
      do {
        iVar9 = FUN_1001388c(&local_4c);
        if (iVar9 == 0) goto LAB_1000c3f8;
        iVar9 = FUN_100138b0(&local_4c);
      } while (*(ushort *)(iVar9 + 10) != (uVar7 & 0xfff));
      if (*(byte *)(iVar9 + 0x262) < uVar24) {
        *(undefined1 *)(iVar9 + 0x262) = 0;
      }
      else {
        *(byte *)(iVar9 + 0x262) = *(byte *)(iVar9 + 0x262) - (char)uVar24;
      }
LAB_1000c3f8:
      uVar20 = uVar20 + 1;
      iVar12 = iVar12 + 4;
    } while (uVar20 != uVar11);
    piVar15 = (int *)*piVar16;
    param_3 = local_6c;
    piVar21 = piVar16;
  }
LAB_1000c312:
  if ((char)piVar15[0x9f] != '\x01') goto LAB_1000c31c;
  bVar19 = *param_2;
  if (bVar19 == 0xe) {
    uVar11 = FUN_1000d814(param_2,3);
    bVar19 = *param_2;
    bVar2 = *(ushort *)(*piVar21 + 0x292) == uVar11;
  }
  else {
LAB_1000c360:
    bVar2 = false;
  }
  if (bVar19 == 0xf) {
    bVar19 = param_2[2];
    uVar11 = FUN_1000d814(param_2,4);
    piVar15 = (int *)*piVar21;
    if ((*(ushort *)((int)piVar15 + 0x292) != uVar11) || (bVar19 == 0)) goto LAB_1000c36a;
    cVar14 = *(char *)((int)piVar15 + 0x27d);
    if (cVar14 == '\t') {
      if (*param_2 != 0xff) goto LAB_1000ca56;
      goto LAB_1000cfec;
    }
    if (cVar14 != '\a') goto LAB_1000c380;
    if (*param_2 != 0xff) goto LAB_1000ca6a;
LAB_1000c1f6:
    cVar14 = '\a';
    *(undefined1 *)((int)piVar15 + 599) = 1;
    piVar16 = piVar15;
    goto LAB_1000c1fe;
  }
  piVar15 = (int *)*piVar21;
LAB_1000c36a:
  cVar14 = *(char *)((int)piVar15 + 0x27d);
  if (cVar14 == '\t') {
    bVar19 = *param_2;
    if (bVar19 == 0xff) {
LAB_1000cfec:
      cVar14 = *(char *)((int)piVar15 + 0x27d);
      piVar16 = piVar15;
      goto LAB_1000c1fe;
    }
    if (bVar2) {
LAB_1000ca56:
      cVar14 = *(char *)((int)piVar15 + 0x27d);
      goto LAB_1000c380;
    }
LAB_1000cdb0:
    if (bVar19 != 0xe) goto LAB_1000c32a;
LAB_1000cdb6:
    if ((short)piVar15[0x9f] == 0x3305) goto LAB_1000c918;
    goto LAB_1000c32a;
  }
  if (cVar14 != '\a') {
    if (bVar2) {
LAB_1000c380:
      piVar16 = piVar15;
      if (cVar14 == '\0') {
        cVar14 = '\x01';
        *(undefined1 *)((int)piVar15 + 0x27d) = 1;
      }
      else if (cVar14 == '\n') {
        cVar14 = '\v';
        *(undefined1 *)((int)piVar15 + 0x27d) = 0xb;
      }
      goto LAB_1000c1fe;
    }
    if (*param_2 != 0xe) goto LAB_1000c32a;
    if (cVar14 != '\x03') {
LAB_1000c626:
      if (*(char *)((int)piVar15 + 0x27d) != '\x12') goto LAB_1000cdb6;
      uVar11 = FUN_1000d814(param_2,3);
      if (*DAT_1000c724 == uVar11) {
        piVar15 = (int *)*piVar21;
        *(undefined1 *)((int)piVar15 + 0x27d) = 0x11;
        goto LAB_1000c31c;
      }
      goto switchD_1000c240_caseD_31;
    }
    uVar11 = FUN_1000d814(param_2);
    if (*DAT_1000c724 != uVar11) {
      piVar15 = (int *)*piVar21;
      if (*param_2 != 0xe) goto LAB_1000c32a;
      goto LAB_1000c626;
    }
LAB_1000c80a:
    piVar15 = (int *)*piVar21;
    *(undefined1 *)((int)piVar15 + 0x27d) = 2;
    goto LAB_1000c31c;
  }
  bVar19 = *param_2;
  if (bVar19 == 0xff) goto LAB_1000c1f6;
  if (!bVar2) goto LAB_1000cdb0;
LAB_1000ca6a:
  cVar14 = '\a';
  piVar16 = piVar15;
LAB_1000c1fe:
  iVar12 = piVar16[1];
  if (iVar12 == 0) {
    bVar2 = false;
    if (((char)piVar16[0xcc] != '\0') && (iVar9 = piVar16[2], iVar9 != 0)) goto LAB_1000cd12;
LAB_1000c236:
    bVar1 = false;
  }
  else {
    iVar9 = piVar16[2];
    if (iVar9 == 0) {
      bVar2 = false;
      goto LAB_1000c236;
    }
    if (((*(int *)(iVar9 + 0xc) == 0) || (*(int *)(*piVar16 + 0x1c) == 0)) ||
       (*(int *)(iVar12 + 8) == 0)) {
      bVar2 = false;
      if ((char)piVar16[0xcc] != '\0') {
        bVar2 = false;
        goto LAB_1000cd12;
      }
      goto LAB_1000c236;
    }
    if ((char)piVar16[0xcc] == '\0') {
      bVar2 = true;
      goto LAB_1000c236;
    }
    bVar2 = true;
LAB_1000cd12:
    if (*(int *)(iVar9 + 0x10) == 0) goto LAB_1000c236;
    bVar1 = true;
  }
  switch(cVar14) {
  case '\0':
  case '\x01':
    FUN_1001508c(piVar16 + 0xa0);
    goto LAB_1000c80a;
  default:
    *(char *)((int)piVar16 + 0x27d) = cVar14 + '\x01';
  case '1':
switchD_1000c240_caseD_31:
    piVar15 = (int *)*piVar21;
    break;
  case '\a':
    if (((short)piVar16[0x9d] != 0x30) && (bVar2)) {
      if (iVar12 == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = *(undefined4 *)(iVar12 + 8);
      }
      (**(code **)(*piVar16 + 0x1c))(uVar10);
    }
    goto LAB_1000c826;
  case '\t':
    piVar15 = (int *)*piVar21;
    *(undefined1 *)((int)piVar16 + 0x27d) = 8;
    break;
  case '\v':
    FUN_1001508c(piVar16 + 0xa0);
LAB_1000c826:
    piVar15 = (int *)*piVar21;
    *(undefined1 *)((int)piVar15 + 0x27d) = 8;
    break;
  case '\x0e':
    piVar15 = (int *)*piVar21;
    *(undefined1 *)((int)piVar16 + 0x27d) = 0x11;
    break;
  case '\x10':
    piVar15 = (int *)*piVar21;
    *(undefined1 *)((int)piVar16 + 0x27d) = 0xf;
    break;
  case '\x12':
    if (((bVar2) && ((char)piVar16[0xa4] != '\x03')) &&
       (((short)piVar16[0x9d] == 0xf || ((short)piVar16[0x9d] == 0x5a)))) {
      piVar15 = (int *)*piVar21;
      *(undefined1 *)((int)piVar16 + 0x27d) = 0x13;
    }
    else {
      if (!bVar1) goto switchD_1000c240_caseD_18;
      piVar15 = (int *)*piVar21;
      *(undefined1 *)((int)piVar16 + 0x27d) = 0x15;
    }
    break;
  case '\x14':
    if (bVar2) {
      if (iVar12 == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = *(undefined4 *)(iVar12 + 8);
      }
      (**(code **)(*piVar16 + 0x1c))(uVar10);
    }
    if (bVar1) {
      piVar15 = (int *)*piVar21;
      *(undefined1 *)((int)piVar15 + 0x27d) = 0x15;
    }
    else {
      piVar15 = (int *)*piVar21;
      *(undefined1 *)((int)piVar15 + 0x27d) = 0x19;
    }
    break;
  case '\x16':
    if (((short)piVar16[0x9d] != 0x30) && ((short)piVar16[0x9d] != 0x13))
    goto switchD_1000c240_caseD_18;
    piVar15 = (int *)*piVar21;
    *(undefined1 *)((int)piVar16 + 0x27d) = 0x17;
    break;
  case '\x18':
switchD_1000c240_caseD_18:
    piVar15 = (int *)*piVar21;
    *(undefined1 *)((int)piVar16 + 0x27d) = 0x19;
  }
LAB_1000c31c:
  if (((short)piVar15[0x9f] == 0x3305) && (*param_2 == 0xe)) {
LAB_1000c918:
    iVar12 = FUN_1000d814(param_2,3);
    if (iVar12 == 0xc1a) {
      *(char *)(*piVar21 + 0x27d) = *(char *)(*piVar21 + 0x27d) + '\x01';
    }
  }
LAB_1000c32a:
  FUN_1000a100(param_2,param_3);
  if ((*param_2 == 5) && (param_2[2] == 0)) {
    uVar11 = FUN_1000d814(param_2,3);
    FUN_10013880(&local_4c,*piVar21 + 0x14);
    do {
      iVar12 = FUN_1001388c(&local_4c);
      if (iVar12 == 0) goto LAB_1000c33a;
      iVar12 = FUN_100138b0(&local_4c);
    } while (*(ushort *)(iVar12 + 10) != uVar11);
    if (*(char *)(iVar12 + 0xe) == '\a') {
      FUN_1000a254();
    }
  }
LAB_1000c33a:
  FUN_1000ac74();
  return;
}

