// 功能：功能未能确认；反编译遇到无效指令，控制流可能截断。
// rea decompile_all
// name: FUN_004584bc
// address: 0x4584bc
// body: available
// range: 0x4584bc-0x45939f inclusive
// range: 0x4769f0-0x4769f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x458608 to 0x402ad0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x458b4c to 0x46c5d8 FUN_0046c5d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4592f4 to 0x434280 FUN_00434280 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x45931c to 0x435310 FUN_00435310 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x459344 to 0x436070 FUN_00436070 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x459368 to 0x43b86c FUN_0043b86c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x459390 to 0x448e1c FUN_00448e1c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00449354) */
/* WARNING: Removing unreachable block (ram,0x004493a0) */

undefined ** FUN_004584bc(undefined **param_1,uint param_2,undefined **param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  code cVar5;
  uint uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  short sVar9;
  bool bVar10;
  bool bVar11;
  code cVar12;
  undefined4 uVar13;
  int iVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  code *UNRECOVERED_JUMPTABLE;
  undefined **extraout_x0;
  undefined **ppuVar18;
  undefined8 uVar19;
  undefined **ppuVar20;
  char *pcVar21;
  code *pcVar22;
  char *pcVar23;
  uint uVar24;
  int iVar25;
  ulong uVar26;
  code *pcVar27;
  undefined **UNRECOVERED_JUMPTABLE_06;
  ushort uVar28;
  undefined **UNRECOVERED_JUMPTABLE_03;
  uint uVar29;
  code *pcVar30;
  char *extraout_x9;
  undefined **UNRECOVERED_JUMPTABLE_04;
  ulong uVar31;
  ulong uVar32;
  undefined **ppuVar33;
  undefined *puVar34;
  undefined **ppuVar35;
  undefined **ppuVar36;
  undefined **ppuVar37;
  uint uVar38;
  code *pcVar39;
  uint uVar40;
  undefined **UNRECOVERED_JUMPTABLE_01;
  undefined8 unaff_x26;
  undefined **ppuVar41;
  double dVar42;
  undefined1 in_z9 [32];
  undefined1 in_z18 [32];
  undefined1 in_z22 [32];
  undefined4 in_p3;
  undefined **in_stack_00000000;
  undefined8 in_stack_00000008;
  char *in_stack_00000010;
  undefined **in_stack_00000028;
  long in_stack_00000030;
  uint uStack0000000000000038;
  uint uStack000000000000003c;
  undefined8 in_stack_00000048;
  double in_stack_00000080;
  byte bVar43;
  undefined8 uStack_10;
  code *local_8;
  
  ppuVar33 = (undefined **)(ulong)param_2;
  UNRECOVERED_JUMPTABLE_04 = (undefined **)(long)param_4;
  ppuVar20 = param_1;
  if ((param_2 & 0xff00) == 0x7e00) {
    if (param_4 < 1) {
      return param_1;
    }
    UNRECOVERED_JUMPTABLE = malloc((long)param_4);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      return (undefined **)0x0;
    }
    puVar34 = param_1[0x10];
    pcVar39 = UNRECOVERED_JUMPTABLE;
    pcVar30 = (code *)((long)param_3 + -1);
    do {
      iVar25 = (int)UNRECOVERED_JUMPTABLE_04;
      pcVar27 = pcVar39;
      if ((puVar34 == (undefined *)0x0) || (puVar34 + -1 < pcVar30)) goto LAB_0045852c;
      cVar12 = *pcVar30;
      pcVar22 = pcVar30 + 1;
      if (cVar12 == (code)0x7d) {
        if ((iVar25 == 1) || (puVar34 + -1 < pcVar22)) goto LAB_0045852c;
        iVar25 = iVar25 + -1;
        pcVar22 = pcVar30 + 2;
        cVar12 = (code)((byte)pcVar30[1] ^ 0x20);
      }
      pcVar27 = pcVar39 + 1;
      *pcVar39 = cVar12;
      UNRECOVERED_JUMPTABLE_04 = (undefined **)(ulong)(iVar25 - 1U);
      if (iVar25 - 1U == 0) goto LAB_0045852c;
      pcVar39 = pcVar27;
      pcVar30 = pcVar22;
    } while( true );
  }
  iVar25 = (int)param_3;
  if (param_2 == 0x8021) goto LAB_00458744;
  if (param_2 < 0x8022) {
    if (param_2 != 0x3d) {
      if (param_2 < 0x3e) {
        if (param_2 == 0x23) {
          ppuVar20 = (undefined **)FUN_0043b86c(param_1,param_3,param_4);
          return ppuVar20;
        }
        if (param_2 < 0x24) {
          bVar11 = param_2 == 0x21;
        }
        else {
          if (param_2 == 0x2b) {
LAB_00459320:
            ppuVar20 = (undefined **)FUN_00436070(param_1,param_3,param_4);
            return ppuVar20;
          }
          bVar11 = param_2 == 0x2f;
        }
      }
      else {
        if (param_2 == 0x281) {
LAB_0045936c:
          ppuVar20 = (undefined **)FUN_00448e1c(param_1,param_3,param_4);
          return ppuVar20;
        }
        if (param_2 < 0x282) {
          if (param_2 != 0x57) {
            if (param_2 == 0xfd) {
              pcVar23 = "compressed PPP data";
              UNRECOVERED_JUMPTABLE_06 = (undefined **)param_1[0x13];
              goto LAB_00458d40;
            }
            goto LAB_0045867c;
          }
          goto LAB_004592f8;
        }
        if (param_2 == 0x283) goto LAB_0045936c;
        bVar11 = param_2 == 0x800;
      }
      if (bVar11) {
        ppuVar20 = (undefined **)FUN_00434280(param_1,param_3,param_4);
        return ppuVar20;
      }
      goto LAB_0045867c;
    }
    if (*(int *)((long)param_1 + 4) == 0) {
      (*(code *)param_1[0x13])(param_1,"MLPPP, ");
    }
    UNRECOVERED_JUMPTABLE_06 = (undefined **)param_1[0x13];
    if (((1 < param_4) && ((undefined *)0x1 < param_1[0x10])) && (param_3 <= param_1[0x10] + -2)) {
      FUN_0046c6e4(&DAT_0049b6a8,"none",(byte)*(code *)param_3 & 0xc0);
switchD_0045887c_caseD_16:
                    /* WARNING: Could not recover jumptable at 0x00458dd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      ppuVar20 = (undefined **)
                 (*(code *)UNRECOVERED_JUMPTABLE_06)(ppuVar20,"seq 0x%03x, Flags [%s], length %u");
      return ppuVar20;
    }
    pcVar23 = &UNK_0049bc54;
LAB_00458d38:
    ppuVar20 = param_1;
    goto LAB_00458d40;
  }
  if (param_2 == 0x86dd) {
LAB_004592f8:
    ppuVar20 = (undefined **)FUN_00435310(param_1,param_3,param_4);
    return ppuVar20;
  }
  if (param_2 < 0x86de) {
    if (param_2 == 0x80fd) goto LAB_00458744;
    if (0x80fd < param_2) goto switchD_0045887c_caseD_e;
    if (param_2 == 0x8023) goto LAB_00458744;
    uVar40 = 0x8057;
    goto LAB_0045873c;
  }
  if (param_2 == 0xc02b) goto LAB_00458744;
  if (0xc02b < param_2) {
    if (param_2 == 0xc02d) {
      return (undefined **)0xc02d;
    }
    if (param_2 != 0xc223) goto LAB_0045867c;
    UNRECOVERED_JUMPTABLE_06 = (undefined **)param_1[0x13];
    if (param_4 < 1) {
      pcVar23 = &UNK_0049bc7f;
      ppuVar35 = UNRECOVERED_JUMPTABLE_06;
switchD_0045887c_caseD_2c:
      UNRECOVERED_JUMPTABLE_06 = ppuVar35;
      goto LAB_00458d40;
    }
    puVar34 = param_1[0x10];
    if (param_4 < 4) {
      if ((puVar34 != (undefined *)0x0) && (param_3 <= puVar34 + -1)) {
        ppuVar33 = (undefined **)(ulong)(byte)*(code *)param_3;
        pcVar23 = "[|chap 0x%02x]";
        goto LAB_00458e08;
      }
    }
    else if ((puVar34 != (undefined *)0x0) && (param_3 <= puVar34 + -1)) {
      cVar12 = *(code *)param_3;
      uVar19 = FUN_0046c6ac(&DAT_0049b6d8,"unknown",cVar12);
      (*(code *)UNRECOVERED_JUMPTABLE_06)(param_1,"CHAP, %s (0x%02x)",uVar19,cVar12);
      if ((param_1[0x10] != (undefined *)0x0) && ((code *)((long)param_3 + 1) <= param_1[0x10] + -1)
         ) {
        (*(code *)param_1[0x13])(param_1,", id %u",*(code *)((long)param_3 + 1));
        ppuVar20 = (undefined **)param_1[0x10];
        if (((undefined **)0x1 < ppuVar20) &&
           ((code *)((long)param_3 + 2) <= (code *)((long)ppuVar20 + -2))) {
          ppuVar33 = (undefined **)((long)param_3 + 4);
          uVar40 = (uint)CONCAT11(*(code *)((long)param_3 + 2),*(code *)((long)param_3 + 3));
          switch(cVar12) {
          case (code)0x1:
          case (code)0x2:
            goto switchD_00458eec_caseD_1;
          case (code)0x3:
          case (code)0x4:
            (*(code *)param_1[0x13])(param_1,", Msg ");
            for (UNRECOVERED_JUMPTABLE_04 = ppuVar33;
                uVar24 = (int)UNRECOVERED_JUMPTABLE_04 - (int)ppuVar33,
                ppuVar20 = (undefined **)(ulong)uVar24, (int)uVar24 < (int)(uVar40 - 4);
                UNRECOVERED_JUMPTABLE_04 = (undefined **)((long)UNRECOVERED_JUMPTABLE_04 + 1)) {
              if ((param_1[0x10] == (undefined *)0x0) ||
                 (param_1[0x10] + -1 < UNRECOVERED_JUMPTABLE_04)) goto LAB_0045900c;
              FUN_0046c9c0(param_1,*(code *)UNRECOVERED_JUMPTABLE_04);
            }
          default:
switchD_0045887c_caseD_5:
            return ppuVar20;
          }
        }
      }
    }
    goto LAB_0045900c;
  }
  ppuVar20 = (undefined **)0xc021;
switchD_0045887c_caseD_10:
  if (param_2 == (uint)ppuVar20) {
LAB_00458744:
    ppuVar18 = (undefined **)FUN_0046c6ac(&USHORT_0049b308,"unknown ctrl-proto (0x%04x)",param_2);
    (*(code *)param_1[0x13])(param_1,"%s, ",ppuVar18);
    if (((param_4 < 4) || (param_1[0x10] < (undefined *)0x2)) || (param_1[0x10] + -2 < param_3))
    goto switchD_0045887c_caseD_21;
    cVar12 = *(code *)param_3;
    pcVar39 = (code *)(ulong)(byte)cVar12;
    UNRECOVERED_JUMPTABLE = (code *)param_1[0x13];
    uVar19 = FUN_0046c6ac(&DAT_0049b598,"Unknown Opcode",pcVar39);
    ppuVar41 = (undefined **)(ulong)(param_4 + 2);
    UNRECOVERED_JUMPTABLE_06 = ppuVar41;
    (*UNRECOVERED_JUMPTABLE)
              (param_1,"%s (0x%02x), id %u, length %u",uVar19,pcVar39,*(code *)((long)param_3 + 1));
    if (*(uint *)(param_1 + 5) == 0) {
      return (undefined **)0x0;
    }
    if (param_4 == 4) {
      return (undefined **)(ulong)*(uint *)(param_1 + 5);
    }
    if ((param_1[0x10] < (undefined *)0x2) || (param_1[0x10] + -2 < (code *)((long)param_3 + 2)))
    goto switchD_0045887c_caseD_21;
    pcVar30 = (code *)param_1[0x13];
    UNRECOVERED_JUMPTABLE_01 = (undefined **)((long)param_3 + 4);
    uVar40 = (uint)CONCAT11(*(code *)((long)param_3 + 2),*(code *)((long)param_3 + 3));
    ppuVar35 = (undefined **)(ulong)uVar40;
    uVar24 = uVar40 - 4;
    ppuVar37 = (undefined **)(ulong)uVar24;
    UNRECOVERED_JUMPTABLE = (code *)(ulong)uVar40;
    UNRECOVERED_JUMPTABLE_03 = ppuVar37;
    dVar42 = (double)(*pcVar30)(param_1,"\n\tencoded length %u (=Option(s) length %u)");
    uVar38 = (uint)(byte)cVar12;
    if (*(int *)(param_1 + 5) < 2) {
      if (0xd < uVar38) goto LAB_00458cf8;
    }
    else {
      UNRECOVERED_JUMPTABLE_03 = (undefined **)&SUB_00000006;
      UNRECOVERED_JUMPTABLE = (code *)&LAB_00489964_3;
      dVar42 = (double)FUN_0046c5d8(param_1,(code *)((long)param_3 + -2));
      if (0xd < (byte)cVar12) {
        if (1 < (int)*(uint *)(param_1 + 5)) {
          return (undefined **)(ulong)*(uint *)(param_1 + 5);
        }
LAB_00458cf8:
        pcVar23 = (char *)((long)param_3 + -2);
        goto switchD_0045887c_caseD_15;
      }
    }
    bVar10 = 0xc < (byte)cVar12;
    bVar11 = cVar12 == (code)0xd;
    pcVar23 = (char *)0x458880;
    lVar15 = (long)(short)(&switchD_0045887c::switchdataD_0049b2b0)[(long)pcVar39] * 4;
    ppuVar20 = (undefined **)(lVar15 + 0x458880);
    iVar14 = (int)ppuVar20;
    uVar28 = (ushort)((ulong)unaff_x26 >> 0x10);
    bVar43 = (byte)((ulong)unaff_x26 >> 8);
    pcVar21 = pcVar23;
    ppuVar36 = ppuVar35;
    switch(cVar12) {
    case (code)0x0:
    case (code)0x34:
      if (param_4 < 0xb) {
        return ppuVar20;
      }
    case (code)0x3c:
      ppuVar20 = (undefined **)param_1[0x10];
      bVar10 = (undefined **)0x2 < ppuVar20;
      bVar11 = ppuVar20 == (undefined **)0x3;
switchD_0045887c_caseD_44:
      if (bVar10 && !bVar11) {
        ppuVar20 = (undefined **)((long)ppuVar20 + -4);
switchD_0045887c_caseD_4c:
        if (UNRECOVERED_JUMPTABLE_01 <= ppuVar20) {
switchD_0045887c_caseD_54:
          UNRECOVERED_JUMPTABLE_03 = (undefined **)param_1[0x13];
          pcVar23 = "\n\t    group #%u: ";
switchD_0045887c_caseD_5c:
          pcVar23 = (char *)((long)pcVar23 + 0xbbb);
switchD_0045887c_caseD_17:
          ppuVar20 = param_1;
switchD_0045887c_caseD_6c:
          (*(code *)UNRECOVERED_JUMPTABLE_03)(ppuVar20,pcVar23);
          ppuVar20 = (undefined **)param_1[0x10];
switchD_0045887c_caseD_74:
          pcVar23 = (char *)(param_3 + 1);
          bVar10 = (undefined **)0x1 < ppuVar20;
          bVar11 = ppuVar20 == (undefined **)0x2;
switchD_0045887c_caseD_7c:
          if ((bVar10 && !bVar11) && (pcVar23 <= (undefined **)((long)ppuVar20 + -3))) {
switchD_0045887c_caseD_11:
            UNRECOVERED_JUMPTABLE = (code *)(ulong)(byte)*(code *)((long)param_3 + 9);
            pcVar23 = "Unknown";
            ppuVar20 = (undefined **)(ulong)(byte)*(code *)(param_3 + 1);
switchD_0045887c_caseD_9c:
            UNRECOVERED_JUMPTABLE_04 = (undefined **)param_1[0x13];
            ppuVar20 = (undefined **)
                       (ulong)(uint)((int)UNRECOVERED_JUMPTABLE << 8 | (int)ppuVar20 << 0x10);
            UNRECOVERED_JUMPTABLE = (code *)(ulong)(byte)*(code *)((long)param_3 + 10);
switchD_0045887c_caseD_12:
            FUN_0046c6ac(&DAT_004729d8,pcVar23,(uint)ppuVar20 | (uint)UNRECOVERED_JUMPTABLE);
switchD_0045887c_caseD_59:
switchD_0045887c_caseD_13:
switchD_0045887c_caseD_a1:
            ppuVar20 = param_1;
switchD_0045887c_caseD_31:
                    /* WARNING: Could not recover jumptable at 0x004589d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            ppuVar20 = (undefined **)
                       (*(code *)UNRECOVERED_JUMPTABLE_04)(ppuVar20," Vendor: %s (%u)");
            return ppuVar20;
          }
        }
      }
      break;
    case (code)0x1:
    case (code)0x2:
    case (code)0x3:
    case (code)0x4:
    case (code)0xa4:
      while( true ) {
        if (param_2 == 0x80fd) {
          UNRECOVERED_JUMPTABLE = FUN_0045952c;
        }
        else if (param_2 < 0x80fe) {
          if (param_2 == 0x8021) {
            UNRECOVERED_JUMPTABLE = FUN_00459974;
          }
          else {
            if (param_2 != 0x8057) {
              return (undefined **)0x8057;
            }
            UNRECOVERED_JUMPTABLE = FUN_004597bc;
          }
        }
        else if (param_2 == 0xc021) {
          UNRECOVERED_JUMPTABLE = FUN_00459d64;
        }
        else {
          if (param_2 != 0xc02b) {
            return (undefined **)0xc02b;
          }
          UNRECOVERED_JUMPTABLE = FUN_004593a0;
        }
        ppuVar20 = (undefined **)(*UNRECOVERED_JUMPTABLE)(param_1,UNRECOVERED_JUMPTABLE_01,uVar40);
        iVar25 = (int)ppuVar20;
        if (iVar25 == 0) break;
        uVar24 = (int)ppuVar37 - iVar25;
        ppuVar37 = (undefined **)(ulong)uVar24;
        UNRECOVERED_JUMPTABLE_01 = (undefined **)((long)UNRECOVERED_JUMPTABLE_01 + (long)iVar25);
        if ((int)uVar24 < 1) {
          return ppuVar20;
        }
      }
      return ppuVar20;
    case (code)0x5:
    case (code)0x6:
    case (code)0x7:
      goto switchD_0045887c_caseD_5;
    case (code)0x8:
      if (param_4 == 5) {
        return ppuVar20;
      }
      if ((undefined *)0x1 < param_1[0x10]) {
        ppuVar20 = (undefined **)(param_1[0x10] + -2);
        bVar10 = ppuVar20 <= UNRECOVERED_JUMPTABLE_01;
        bVar11 = UNRECOVERED_JUMPTABLE_01 == ppuVar20;
        goto switchD_0045887c_caseD_14;
      }
      break;
    case (code)0x9:
    case (code)0xa:
    case (code)0xb:
      if (param_4 < 8) {
        return ppuVar20;
      }
      if (((undefined *)0x3 < param_1[0x10]) && (UNRECOVERED_JUMPTABLE_01 <= param_1[0x10] + -4)) {
        UNRECOVERED_JUMPTABLE_03 = (undefined **)param_1[0x13];
        pcVar23 = "\n\t  Magic-Num 0x%08x";
        ppuVar20 = param_1;
        goto switchD_0045887c_caseD_27;
      }
      break;
    case (code)0xc:
      if (param_4 < 8) {
        return ppuVar20;
      }
      if (((undefined *)0x3 < param_1[0x10]) && (UNRECOVERED_JUMPTABLE_01 <= param_1[0x10] + -4)) {
        uVar24 = (*(uint *)((long)param_3 + 4) & 0xff00ff00) >> 8 |
                 (*(uint *)((long)param_3 + 4) & 0xff00ff) << 8;
        ppuVar20 = (undefined **)
                   (*(code *)param_1[0x13])
                             (param_1,"\n\t  Magic-Num 0x%08x",uVar24 >> 0x10 | uVar24 << 0x10);
        if (uVar40 < 9) {
          return ppuVar20;
        }
        (*(code *)param_1[0x13])(param_1,"\n\t  Message\n\t    ");
        ppuVar20 = (undefined **)FUN_0046c14c(param_1,param_3 + 1,ppuVar37,param_1[0x10]);
        if ((int)ppuVar20 == 0) {
          return ppuVar20;
        }
      }
      break;
    case (code)0xd:
      if (param_4 < 0xc) {
        return ppuVar20;
      }
      ppuVar20 = (undefined **)param_1[0x10];
      if ((undefined **)0x3 < ppuVar20) goto switchD_0045887c_caseD_23;
      break;
    default:
switchD_0045887c_caseD_e:
      if (param_2 != 0x8137) goto code_r0x0045888c;
      goto LAB_00459320;
    case (code)0xf:
      uVar40 = (uint)(byte)*(code *)(param_3 + 1) << 0x18 | 0x88800000 |
               (uint)(*(ushort *)((long)param_3 + 10) >> 8) |
               (*(ushort *)((long)param_3 + 10) & 0xff00ff) << 8;
      ppuVar20 = (undefined **)(ulong)uVar40;
      if (uVar40 == 0 && (int)UNRECOVERED_JUMPTABLE_03 != 0) {
        uVar40 = (*(uint *)((long)param_3 + 4) & 0xff00ff00) >> 8 |
                 (*(uint *)((long)param_3 + 4) & 0xff00ff) << 8;
        (**(code **)((long)param_3 + 0x9c))
                  (UNRECOVERED_JUMPTABLE_01,": NFS request xid %u ",uVar40 >> 0x10 | uVar40 << 0x10)
        ;
        ppuVar20 = (undefined **)
                   FUN_0044baec(UNRECOVERED_JUMPTABLE_01,UNRECOVERED_JUMPTABLE_04,
                                (ulong)param_1 & 0xffffffff,in_stack_00000048);
      }
      else if ((int)UNRECOVERED_JUMPTABLE != 0 && uVar40 == 1) {
        uVar40 = (*(uint *)((long)param_3 + 4) & 0xff00ff00) >> 8 |
                 (*(uint *)((long)param_3 + 4) & 0xff00ff) << 8;
        (**(code **)((long)param_3 + 0x9c))
                  (UNRECOVERED_JUMPTABLE_01,": NFS reply xid %u ",uVar40 >> 0x10 | uVar40 << 0x10);
        ppuVar20 = (undefined **)
                   FUN_0044ac6c(UNRECOVERED_JUMPTABLE_01,UNRECOVERED_JUMPTABLE_04,
                                (ulong)param_1 & 0xffffffff,in_stack_00000048);
      }
      return ppuVar20;
    case (code)0x10:
      goto switchD_0045887c_caseD_10;
    case (code)0x11:
      goto switchD_0045887c_caseD_11;
    case (code)0x12:
      goto switchD_0045887c_caseD_12;
    case (code)0x13:
    case (code)0x39:
    case (code)0x41:
    case (code)0x81:
    case (code)0x89:
    case (code)0x91:
      goto switchD_0045887c_caseD_13;
    case (code)0x14:
switchD_0045887c_caseD_14:
      if (!bVar10 || bVar11) {
        UNRECOVERED_JUMPTABLE = (code *)param_1[0x13];
        uVar19 = FUN_0046c6ac(&USHORT_0049b308,"unknown",
                              CONCAT11(*(code *)((long)param_3 + 4),*(code *)((long)param_3 + 5)));
        ppuVar20 = (undefined **)
                   (*UNRECOVERED_JUMPTABLE)
                             (param_1,"\n\t  Rejected %s Protocol (0x%04x)",uVar19,
                              CONCAT11(*(code *)((long)param_3 + 4),*(code *)((long)param_3 + 5)));
        if (uVar40 < 7) {
          return ppuVar20;
        }
        (*(code *)param_1[0x13])(param_1,"\n\t  Rejected Packet");
        pcVar23 = (char *)((long)param_3 + 6);
        goto switchD_0045887c_caseD_15;
      }
      break;
    case (code)0x15:
      goto switchD_0045887c_caseD_15;
    case (code)0x16:
    case (code)0x19:
    case (code)0x1a:
    case (code)0x1b:
    case (code)0x1c:
    case (code)0x1e:
    case (code)0x1f:
    case (code)0x20:
    case (code)0x22:
    case (code)0x24:
    case (code)0x25:
    case (code)0x26:
      goto switchD_0045887c_caseD_16;
    case (code)0x17:
    case (code)0x18:
    case (code)0x64:
      goto switchD_0045887c_caseD_17;
    case (code)0x1d:
switchD_0045887c_caseD_1d:
      goto switchD_0045887c_caseD_15;
    case (code)0x21:
      break;
    case (code)0x23:
switchD_0045887c_caseD_23:
      if (UNRECOVERED_JUMPTABLE_01 <= (undefined **)((long)ppuVar20 + -4)) {
        uVar40 = (*(uint *)((long)param_3 + 4) & 0xff00ff00) >> 8 |
                 (*(uint *)((long)param_3 + 4) & 0xff00ff) << 8;
        (*(code *)param_1[0x13])(param_1,"\n\t  Magic-Num 0x%08x",uVar40 >> 0x10 | uVar40 << 0x10);
        if (((undefined *)0x3 < param_1[0x10]) && (param_3 + 1 <= param_1[0x10] + -4)) {
          pcVar23 = ", Seconds-Remaining %us";
          UNRECOVERED_JUMPTABLE_06 = (undefined **)param_1[0x13];
          uVar40 = (*(uint *)(param_3 + 1) & 0xff00ff00) >> 8 |
                   (*(uint *)(param_3 + 1) & 0xff00ff) << 8;
          ppuVar33 = (undefined **)(ulong)(uVar40 >> 0x10 | uVar40 << 0x10);
          goto LAB_00458e08;
        }
      }
      break;
    case (code)0x27:
switchD_0045887c_caseD_27:
      ppuVar20 = (undefined **)(*(code *)UNRECOVERED_JUMPTABLE_03)(ppuVar20,pcVar23);
      if (uVar40 < 9) {
        return ppuVar20;
      }
      (*(code *)param_1[0x13])(param_1,"\n\t  -----trailing data-----");
      if (((undefined *)(ulong)(uVar40 - 8) <= param_1[0x10]) &&
         (pcVar23 = (char *)(param_3 + 1), pcVar23 <= param_1[0x10] + -(long)(ulong)(uVar40 - 8)))
      goto switchD_0045887c_caseD_1d;
      break;
    case (code)0x28:
      UNRECOVERED_JUMPTABLE = (code *)((long)param_3 + 0xe);
      (*(code *)UNRECOVERED_JUMPTABLE_03)(param_1,"\n\t      Suboptions, length %u",param_2);
      goto LAB_00459ca4;
    case (code)0x29:
      if (iVar14 == 0) goto LAB_0045f590;
      if ((param_1[0x10] < (undefined *)((ulong)ppuVar20 & 0xff)) ||
         (param_1[0x10] + -(long)((ulong)ppuVar20 & 0xff) < ppuVar37)) goto LAB_0045eca4;
      uVar31 = 0xfffffffe;
      uVar32 = 0xfffffffe;
      uVar26 = 0;
      goto LAB_0045f4e4;
    case (code)0x2a:
      uVar19 = FUN_0046c6ac(ppuVar37 + 2);
      uVar17 = FUN_0046c6ac(ppuVar37 + 0x34,pcVar39,(ulong)param_3 & 0xffffffff);
                    /* WARNING: Could not recover jumptable at 0x00464580. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      ppuVar20 = (undefined **)
                 (*(code *)UNRECOVERED_JUMPTABLE_01)
                           (param_1,"SYSLOG %s.%s, length: %u",uVar19,uVar17,param_2);
      return ppuVar20;
    case (code)0x2c:
      goto switchD_0045887c_caseD_2c;
    case (code)0x30:
      pcVar23 = " Notification";
      ppuVar20 = param_1;
    case (code)0x68:
      ppuVar20 = (undefined **)(*pcVar30)(ppuVar20,pcVar23);
      goto LAB_004498f0;
    case (code)0x31:
    case (code)0x49:
    case (code)0x51:
    case (code)0x61:
    case (code)0x69:
    case (code)0x71:
    case (code)0x79:
    case (code)0x99:
    case (code)0xa9:
    case (code)0xb9:
    case (code)0xc1:
    case (code)0xc9:
    case (code)0xd1:
    case (code)0xd9:
    case (code)0xe1:
    case (code)0xe9:
    case (code)0xf1:
    case (code)0xf9:
      goto switchD_0045887c_caseD_31;
    case (code)0x38:
      if (iVar14 == 10) {
        UNRECOVERED_JUMPTABLE = (code *)param_1[0x13];
        uVar19 = FUN_00411038(param_1,ppuVar33);
        (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_00494094,uVar19);
      }
      return (undefined **)(ulong)(uint)(iVar25 + param_4);
    case (code)0x40:
      SVE_fnmls(in_z9,in_p3,in_z18,in_z22);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (code)0x44:
      goto switchD_0045887c_caseD_44;
    case (code)0x48:
      ppuVar20 = (undefined **)(*(code *)ppuVar18)(param_1,0x45910a);
      goto LAB_004498f0;
    case (code)0x4c:
      goto switchD_0045887c_caseD_4c;
    case (code)0x50:
      ppuVar20 = (undefined **)(*pcVar30)();
      if (param_4 != 3) {
        UNRECOVERED_JUMPTABLE_03 = (undefined **)param_1[0x13];
        pcVar23 = (char *)&PTR_s_Local_Routing_Key_Identifier_00494000;
        goto switchD_0045887c_caseD_60;
      }
      goto LAB_004498f0;
    case (code)0x54:
      goto switchD_0045887c_caseD_54;
    case (code)0x58:
      goto switchD_0045887c_caseD_58;
    case (code)0x59:
      goto switchD_0045887c_caseD_59;
    case (code)0x5c:
      goto switchD_0045887c_caseD_5c;
    case (code)0x60:
switchD_0045887c_caseD_60:
      ppuVar20 = (undefined **)
                 (*(code *)UNRECOVERED_JUMPTABLE_03)(param_1,(code *)((long)pcVar23 + 0xf14));
      goto LAB_004498f0;
    case (code)0x6c:
      goto switchD_0045887c_caseD_6c;
    case (code)0x70:
      goto switchD_0045887c_caseD_70;
    case (code)0x74:
      goto switchD_0045887c_caseD_74;
    case (code)0x78:
      goto switchD_0045887c_caseD_78;
    case (code)0x7c:
      goto switchD_0045887c_caseD_7c;
    case (code)0x80:
      goto switchD_0045887c_caseD_80;
    case (code)0x84:
      goto switchD_0045887c_caseD_84;
    case (code)0x88:
    case (code)0x90:
      if (iVar14 == 0x40) {
        pcVar23 = "ip %d: ";
        UNRECOVERED_JUMPTABLE = (code *)param_1[0x13];
LAB_0046112c:
        (*UNRECOVERED_JUMPTABLE)(param_1,pcVar23,uVar38);
        goto LAB_004612c8;
      }
      if (iVar14 == 0x70) {
        DAT_004bba48 = (uint)(byte)*(code *)((long)UNRECOVERED_JUMPTABLE_04 + 10);
        (*(code *)param_1[0x13])(param_1,"utcp %d: ");
        if (iVar25 != -1) {
          *(uint *)(&DAT_00608594 +
                   ((-((ulong)param_3 >> 0x1f & 1) & 0xffffff0000000000 |
                    ((ulong)param_3 & 0xffffffff) << 8) + (ulong)DAT_004bba48) * 4) =
               uVar24 + (((byte)*(code *)(UNRECOVERED_JUMPTABLE_04 + 2) & 0xf) +
                        (uint)((byte)*(code *)((long)UNRECOVERED_JUMPTABLE_01 +
                                              (ulong)((byte)*(code *)(UNRECOVERED_JUMPTABLE_04 + 2)
                                                     & 0xf) * 4 + 0xc) >> 4)) * -4;
        }
        goto LAB_004612c8;
      }
      if (iVar25 == -1) goto LAB_004612c8;
      UNRECOVERED_JUMPTABLE = (code *)param_1[0x13];
      if ((param_2 >> 7 & 1) == 0) {
        pcVar23 = "slip-%d!: ";
        uVar38 = param_2;
        goto LAB_0046112c;
      }
      if ((param_2 >> 6 & 1) == 0) {
        local_8 = (code *)((long)UNRECOVERED_JUMPTABLE_04 + 2);
        (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_004a4d74);
      }
      else {
        local_8 = (code *)((long)UNRECOVERED_JUMPTABLE_04 + 3);
        DAT_004bba48 = (uint)(byte)*(code *)((long)UNRECOVERED_JUMPTABLE_04 + 2);
        (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_004a4d6c);
      }
      local_8 = local_8 + 2;
      if ((param_2 & 0xf) == 0xb) {
        UNRECOVERED_JUMPTABLE = (code *)param_1[0x13];
        uVar13 = *(undefined4 *)(&DAT_00608594 + ((ulong)DAT_004bba48 + (long)param_3 * 0x100) * 4);
        pcVar23 = " *SA+%d";
LAB_00461324:
        (*UNRECOVERED_JUMPTABLE)(param_1,pcVar23,uVar13);
      }
      else {
        if ((param_2 & 0xf) == 0xf) {
          UNRECOVERED_JUMPTABLE = (code *)param_1[0x13];
          uVar13 = *(undefined4 *)
                    (&DAT_00608594 + ((ulong)DAT_004bba48 + (long)param_3 * 0x100) * 4);
          pcVar23 = " *S+%d";
          goto LAB_00461324;
        }
        if ((param_2 & 1) != 0) {
          local_8 = (code *)FUN_00460fe0(param_1,&DAT_004a4d8a,local_8);
        }
        if ((param_2 >> 1 & 1) != 0) {
          UNRECOVERED_JUMPTABLE = local_8 + 1;
          if ((*local_8 == (code)0x0) &&
             (UNRECOVERED_JUMPTABLE = local_8 + 3, (char)local_8[1] < '\0')) {
            pcVar23 = " W%d";
            local_8 = UNRECOVERED_JUMPTABLE;
          }
          else {
            pcVar23 = " W+%d";
            local_8 = UNRECOVERED_JUMPTABLE;
          }
          (*(code *)param_1[0x13])(param_1,pcVar23);
        }
        if ((param_2 >> 2 & 1) != 0) {
          local_8 = (code *)FUN_00460fe0(param_1,&DAT_004a4d98,local_8);
        }
        if ((param_2 >> 3 & 1) != 0) {
          local_8 = (code *)FUN_00460fe0(param_1,&DAT_004a4d9b,local_8);
        }
      }
      if ((param_2 >> 5 & 1) != 0) {
        local_8 = (code *)FUN_00460fe0(param_1,&DAT_004a4d9e,local_8);
      }
      UNRECOVERED_JUMPTABLE = (code *)param_1[0x13];
      iVar25 = uVar24 + (((byte)*(code *)(UNRECOVERED_JUMPTABLE_04 + 2) & 0xf) +
                        (uint)((byte)*(code *)((long)UNRECOVERED_JUMPTABLE_01 +
                                              (ulong)((byte)*(code *)(UNRECOVERED_JUMPTABLE_04 + 2)
                                                     & 0xf) * 4 + 0xc) >> 4)) * -4;
      *(int *)(&DAT_00608594 + ((ulong)DAT_004bba48 + (long)param_3 * 0x100) * 4) = iVar25;
      (*UNRECOVERED_JUMPTABLE)
                (param_1," %d (%ld)",iVar25,
                 (long)local_8 - (long)((long)UNRECOVERED_JUMPTABLE_04 + 1));
      (*(code *)param_1[0x13])(param_1,": ");
LAB_004612c8:
      if (uVar24 == 0 || uVar40 == 0x10) {
        (*(code *)param_1[0x13])(param_1,&DAT_00494094,"[|slip]");
      }
      else {
        if ((byte)*(code *)(UNRECOVERED_JUMPTABLE_04 + 2) >> 4 == 4) {
          FUN_00434280(param_1,UNRECOVERED_JUMPTABLE_01,uVar24);
        }
        else if ((byte)*(code *)(UNRECOVERED_JUMPTABLE_04 + 2) >> 4 == 6) {
          FUN_00435310(param_1,UNRECOVERED_JUMPTABLE_01,uVar24);
        }
        else {
          (*(code *)param_1[0x13])(param_1,&DAT_004a4db6);
        }
        ppuVar35 = (undefined **)0x10;
      }
      return ppuVar35;
    case (code)0x8c:
      goto switchD_0045887c_caseD_8c;
    case (code)0x94:
      goto switchD_0045887c_caseD_94;
    case (code)0x98:
      UNRECOVERED_JUMPTABLE_03 = *(undefined ***)(lVar15 + 0x458918);
      param_1 = ppuVar20;
      if (0x13 < *(ulong *)(lVar15 + 0x458900)) {
        uVar26 = *(ulong *)(lVar15 + 0x458900) - 0x14;
        bVar10 = uVar26 < 0x458881;
        bVar11 = uVar26 == 0x458880;
        goto switchD_0045887c_caseD_a8;
      }
      goto LAB_00449bd4;
    case (code)0x9c:
      goto switchD_0045887c_caseD_9c;
    case (code)0xa0:
      uVar26 = (*(ulong *)((long)param_3 + 4) & 0xff00ff00ff00ff00) >> 8 |
               (*(ulong *)((long)param_3 + 4) & 0xff00ff00ff00ff) << 8;
      uVar26 = (uVar26 & 0xffff0000ffff0000) >> 0x10 | (uVar26 & 0xffff0000ffff) << 0x10;
      (*(code *)param_1[0x13])(param_1," {0x%lx",uVar26 >> 0x20 | uVar26 << 0x20);
      if ((int)UNRECOVERED_JUMPTABLE == 0x14) {
        uVar26 = (*(ulong *)((long)param_3 + 0xc) & 0xff00ff00ff00ff00) >> 8 |
                 (*(ulong *)((long)param_3 + 0xc) & 0xff00ff00ff00ff) << 8;
        uVar26 = (uVar26 & 0xffff0000ffff0000) >> 0x10 | (uVar26 & 0xffff0000ffff) << 0x10;
        (*(code *)param_1[0x13])(param_1,",0x%lx",uVar26 >> 0x20 | uVar26 << 0x20);
      }
      (*(code *)param_1[0x13])(param_1,&DAT_004836d0);
      return (undefined **)0x1;
    case (code)0xa1:
    case (code)0xb1:
      goto switchD_0045887c_caseD_a1;
    case (code)0xa8:
switchD_0045887c_caseD_a8:
      if (!bVar10 || bVar11) {
        pcVar21 = "MS NLB heartbeat, host priority: %u,";
        param_3 = (undefined **)pcVar23;
        goto switchD_0045887c_caseD_b8;
      }
LAB_00449bd4:
      ppuVar20 = param_1;
switchD_0045887c_caseD_e0:
                    /* WARNING: Could not recover jumptable at 0x00449bec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      ppuVar20 = (undefined **)(*(code *)UNRECOVERED_JUMPTABLE_03)(ppuVar20,&UNK_00494f7c);
      return ppuVar20;
    case (code)0xac:
      goto switchD_0045887c_caseD_ac;
    case (code)0xb0:
      goto switchD_0045887c_caseD_b0;
    case (code)0xb4:
      goto switchD_0045887c_caseD_b4;
    case (code)0xb8:
switchD_0045887c_caseD_b8:
      (*(code *)UNRECOVERED_JUMPTABLE_03)(ppuVar20,pcVar21,*(undefined4 *)(param_3 + 1));
      UNRECOVERED_JUMPTABLE_04 = (undefined **)param_1[0x13];
      FUN_00410814(param_1,(code *)((long)param_3 + 0xc));
    case (code)0xc0:
      (*(code *)UNRECOVERED_JUMPTABLE_04)(param_1," cluster IP: %s,");
switchD_0045887c_caseD_c8:
      UNRECOVERED_JUMPTABLE_03 = (undefined **)param_1[0x13];
      FUN_00410814(param_1,param_3 + 2);
switchD_0045887c_caseD_d0:
      ppuVar20 = param_1;
      pcVar23 = " host IP: %s";
switchD_0045887c_caseD_d8:
                    /* WARNING: Could not recover jumptable at 0x00449bd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      ppuVar20 = (undefined **)(*(code *)UNRECOVERED_JUMPTABLE_03)(ppuVar20,pcVar23);
      return ppuVar20;
    case (code)0xbc:
      goto switchD_0045887c_caseD_bc;
    case (code)0xc4:
      (*(code *)UNRECOVERED_JUMPTABLE_03)();
      bVar10 = 3 < param_2;
      bVar11 = param_2 == 4;
    case (code)0xcc:
      ppuVar35 = (undefined **)param_1[0x13];
      if (!bVar10 || bVar11) {
switchD_0045887c_caseD_d4:
        ppuVar20 = (undefined **)&DAT_00484790;
switchD_0045887c_caseD_dc:
        ppuVar20 = ppuVar20 + 0x62;
        pcVar23 = (char *)ppuVar33;
switchD_0045887c_caseD_e4:
        puVar34 = ppuVar20[(long)pcVar23];
        if (puVar34 != (undefined *)0x0) goto LAB_00438874;
      }
switchD_0045887c_caseD_ec:
      puVar34 = (undefined *)FUN_00436b24(ppuVar33);
LAB_00438874:
      (*(code *)ppuVar35)(param_1," proto=%s",puVar34);
      ppuVar35 = (undefined **)0x48e322;
      param_3 = (undefined **)((long)param_3 + 0xc);
      param_2 = 0;
      (*(code *)param_1[0x13])(param_1," spilen=%u",bVar43);
      (*(code *)param_1[0x13])(param_1," nspi=%u",uVar28 >> 8 | uVar28 << 8);
      (*(code *)param_1[0x13])(param_1," spi=");
      while( true ) {
        if ((int)((uint)(uVar28 >> 8) | (uVar28 & 0xff00ff) << 8) <= (int)param_2) {
          return param_3;
        }
switchD_0045887c_caseD_f4:
        if (param_2 != 0) {
          UNRECOVERED_JUMPTABLE = (code *)param_1[0x13];
switchD_0045887c_caseD_fc:
          (*UNRECOVERED_JUMPTABLE)(param_1,ppuVar35);
        }
        iVar25 = FUN_004365f0(param_1,param_3,bVar43);
        if (iVar25 == 0) break;
        param_2 = param_2 + 1;
        param_3 = (undefined **)((long)param_3 + (ulong)bVar43);
      }
      (*(code *)param_1[0x13])(param_1," [|%s]",(code *)((long)UNRECOVERED_JUMPTABLE_04 + 0xc45));
      return (undefined **)0x0;
    case (code)0xc8:
      goto switchD_0045887c_caseD_c8;
    case (code)0xd0:
      goto switchD_0045887c_caseD_d0;
    case (code)0xd4:
      goto switchD_0045887c_caseD_d4;
    case (code)0xd8:
      goto switchD_0045887c_caseD_d8;
    case (code)0xdc:
      goto switchD_0045887c_caseD_dc;
    case (code)0xe0:
      goto switchD_0045887c_caseD_e0;
    case (code)0xe4:
      goto switchD_0045887c_caseD_e4;
    case (code)0xe8:
      ppuVar33 = (undefined **)((ulong)UNRECOVERED_JUMPTABLE & 0xffffffff);
      pcVar30 = *(code **)(lVar15 + 0x458918);
      pcVar21 = "version %d, resource ID %d";
      param_3 = (undefined **)pcVar23;
    case (code)0xf0:
      (*pcVar30)(ppuVar20,pcVar21);
      pcVar23 = (char *)(ulong)*(uint *)(param_1 + 3);
      ppuVar20 = &PTR_s_Local_Routing_Key_Identifier_00494000;
      UNRECOVERED_JUMPTABLE_04 = (undefined **)param_1[0x13];
switchD_0045887c_caseD_f8:
      if ((int)pcVar23 == 0) {
        uVar19 = FUN_0046c6ac(ppuVar20 + 0x1f1,"Unknown");
        (*(code *)UNRECOVERED_JUMPTABLE_04)(param_1,", family %s (%d)",uVar19,*(code *)param_3);
      }
      else {
        uVar19 = FUN_0046c6ac(ppuVar20 + 0x1f1,"Unknown NFLOG (0x%02x)");
        (*(code *)UNRECOVERED_JUMPTABLE_04)(param_1,", %s",uVar19);
      }
                    /* WARNING: Could not recover jumptable at 0x00449c88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      ppuVar20 = (undefined **)(*(code *)param_1[0x13])(param_1,", length %u: ",ppuVar33);
      return ppuVar20;
    case (code)0xec:
      goto switchD_0045887c_caseD_ec;
    case (code)0xf4:
      goto switchD_0045887c_caseD_f4;
    case (code)0xf8:
      goto switchD_0045887c_caseD_f8;
    case (code)0xfc:
      goto switchD_0045887c_caseD_fc;
    }
switchD_0045887c_caseD_21:
    pcVar23 = "[|%s]";
    UNRECOVERED_JUMPTABLE_03 = (undefined **)param_1[0x13];
    ppuVar20 = param_1;
switchD_0045887c_caseD_94:
                    /* WARNING: Could not recover jumptable at 0x00458c74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ppuVar20 = (undefined **)(*(code *)UNRECOVERED_JUMPTABLE_03)(ppuVar20,pcVar23);
    return ppuVar20;
  }
  if (param_2 != 0xc023) {
LAB_0045867c:
    ppuVar35 = (undefined **)param_1[0x13];
    FUN_0046c6ac(&USHORT_0049b308,"unknown PPP protocol (0x%04x)",param_2);
    pcVar23 = &DAT_00490479;
    ppuVar20 = param_1;
switchD_0045887c_caseD_58:
    (*(code *)ppuVar35)(ppuVar20,pcVar23);
    pcVar23 = (char *)param_3;
switchD_0045887c_caseD_15:
    ppuVar20 = (undefined **)FUN_0046c5d8(param_1,pcVar23);
    return ppuVar20;
  }
  UNRECOVERED_JUMPTABLE_06 = (undefined **)param_1[0x13];
  if (param_4 < 1) {
    pcVar23 = &UNK_0049bcc0;
    goto LAB_00458d38;
  }
  puVar34 = param_1[0x10];
  if (param_4 < 4) {
    if ((puVar34 != (undefined *)0x0) && (param_3 <= puVar34 + -1)) {
      pcVar23 = "[|pap 0x%02x]";
      ppuVar33 = (undefined **)(ulong)(byte)*(code *)param_3;
      goto LAB_00458e08;
    }
  }
  else if ((puVar34 != (undefined *)0x0) && (param_3 <= puVar34 + -1)) {
    uVar40 = (uint)(byte)*(code *)param_3;
    ppuVar20 = (undefined **)FUN_0046c6ac(&DAT_0049b728,"unknown",*(code *)param_3);
    ppuVar33 = UNRECOVERED_JUMPTABLE_06;
switchD_0045887c_caseD_ac:
    (*(code *)ppuVar33)(param_1,"PAP, %s (0x%02x)",ppuVar20);
    if ((param_1[0x10] != (undefined *)0x0) && ((code *)((long)param_3 + 1) <= param_1[0x10] + -1))
    {
      (*(code *)param_1[0x13])(param_1,", id %u",*(code *)((long)param_3 + 1));
      ppuVar20 = (undefined **)param_1[0x10];
      if (((undefined **)0x1 < ppuVar20) &&
         ((code *)((long)param_3 + 2) <= (code *)((long)ppuVar20 + -2))) {
        uVar24 = (uint)CONCAT11(*(code *)((long)param_3 + 2),*(code *)((long)param_3 + 3));
        ppuVar33 = (undefined **)(ulong)uVar24;
        if (param_4 < (int)uVar24) {
          pcVar23 = ", length %u > packet size";
          UNRECOVERED_JUMPTABLE_06 = (undefined **)param_1[0x13];
LAB_00458e08:
                    /* WARNING: Could not recover jumptable at 0x00458e20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          ppuVar20 = (undefined **)(*(code *)UNRECOVERED_JUMPTABLE_06)(param_1,pcVar23,ppuVar33);
          return ppuVar20;
        }
        pcVar23 = (char *)0x4;
        UNRECOVERED_JUMPTABLE_03 = (undefined **)((long)param_3 + 4);
        if (ppuVar33 < (undefined **)0x4) {
          pcVar23 = ", length %u < PAP header length";
          UNRECOVERED_JUMPTABLE_06 = (undefined **)param_1[0x13];
          goto LAB_00458e08;
        }
        if (uVar40 == 1) {
          if (5 < uVar24) {
            if ((long)((long)ppuVar33 + -4) < 1) {
              return ppuVar20;
            }
            if ((ppuVar20 != (undefined **)0x0) &&
               (UNRECOVERED_JUMPTABLE_03 <= (undefined **)((long)ppuVar20 + -1))) {
              UNRECOVERED_JUMPTABLE_04 = (undefined **)((long)param_3 + 5);
              if ((long)ppuVar33 + -5 < (long)(ulong)(byte)*(code *)((long)param_3 + 4)) {
                return (undefined **)((long)ppuVar33 + -5);
              }
              ppuVar20 = (undefined **)
                         ((long)UNRECOVERED_JUMPTABLE_04 + (ulong)(byte)*(code *)((long)param_3 + 4)
                         );
              (*(code *)param_1[0x13])(param_1,", Peer ");
              for (; UNRECOVERED_JUMPTABLE_04 != ppuVar20;
                  UNRECOVERED_JUMPTABLE_04 = (undefined **)((long)UNRECOVERED_JUMPTABLE_04 + 1)) {
                if ((param_1[0x10] == (undefined *)0x0) ||
                   (param_1[0x10] + -1 < UNRECOVERED_JUMPTABLE_04)) goto LAB_004592c0;
                FUN_0046c9c0(param_1,*(code *)UNRECOVERED_JUMPTABLE_04);
              }
              ppuVar20 = (undefined **)
                         ((long)ppuVar33 - ((long)UNRECOVERED_JUMPTABLE_04 - (long)param_3));
              if ((long)ppuVar20 < 1) {
                return ppuVar20;
              }
              if ((param_1[0x10] != (undefined *)0x0) &&
                 (ppuVar20 = (undefined **)(param_1[0x10] + -1),
                 UNRECOVERED_JUMPTABLE_04 <= ppuVar20)) {
                ppuVar35 = (undefined **)((long)UNRECOVERED_JUMPTABLE_04 + 1);
                if ((long)ppuVar33 - ((long)ppuVar35 - (long)param_3) <
                    (long)(ulong)(byte)*(code *)UNRECOVERED_JUMPTABLE_04) {
                  return ppuVar20;
                }
                UNRECOVERED_JUMPTABLE_04 =
                     (undefined **)
                     ((long)UNRECOVERED_JUMPTABLE_04 +
                     (ulong)(byte)*(code *)UNRECOVERED_JUMPTABLE_04 + 1);
                ppuVar20 = (undefined **)(*(code *)param_1[0x13])(param_1,", Name ");
                while( true ) {
                  if (UNRECOVERED_JUMPTABLE_04 == ppuVar35) {
                    return ppuVar20;
                  }
                  if (param_1[0x10] == (undefined *)0x0) break;
                  ppuVar20 = (undefined **)(param_1[0x10] + -1);
switchD_0045887c_caseD_84:
                  ppuVar36 = ppuVar35;
                  if (ppuVar20 < ppuVar35) break;
switchD_0045887c_caseD_8c:
                  ppuVar35 = (undefined **)((long)ppuVar36 + 1);
                  ppuVar20 = (undefined **)FUN_0046c9c0(param_1,*(code *)ppuVar36);
                }
              }
            }
          }
        }
        else {
          if (uVar40 == 0) {
            return ppuVar20;
          }
          if (3 < uVar40) {
            return ppuVar20;
          }
          bVar10 = 3 < uVar24;
          bVar11 = uVar24 == 4;
switchD_0045887c_caseD_b4:
          if (bVar10 && !bVar11) {
            pcVar23 = (char *)((long)ppuVar33 - (long)pcVar23);
switchD_0045887c_caseD_bc:
            if ((long)pcVar23 < 1) {
              return ppuVar20;
            }
            if ((ppuVar20 != (undefined **)0x0) &&
               (UNRECOVERED_JUMPTABLE_03 <= (undefined **)((long)ppuVar20 + -1))) {
              cVar12 = *(code *)((long)param_3 + 4);
              if ((long)((long)ppuVar33 + -5) < (long)(ulong)(byte)cVar12) {
                return (undefined **)((long)ppuVar20 + -1);
              }
              ppuVar20 = (undefined **)(*(code *)param_1[0x13])(param_1,", Msg ");
              UNRECOVERED_JUMPTABLE = (code *)((long)param_3 + 5);
              while( true ) {
                if (UNRECOVERED_JUMPTABLE == (code *)((long)param_3 + 5) + (byte)cVar12) {
                  return ppuVar20;
                }
                if ((param_1[0x10] == (undefined *)0x0) ||
                   (param_1[0x10] + -1 < UNRECOVERED_JUMPTABLE)) break;
                ppuVar20 = (undefined **)FUN_0046c9c0(param_1,*UNRECOVERED_JUMPTABLE);
                UNRECOVERED_JUMPTABLE = UNRECOVERED_JUMPTABLE + 1;
              }
            }
          }
        }
      }
    }
  }
LAB_004592c0:
  pcVar23 = &UNK_0049bcc0;
  UNRECOVERED_JUMPTABLE_06 = (undefined **)param_1[0x13];
  goto LAB_00458644;
LAB_0045852c:
  param_1[0x10] = pcVar27;
  iVar25 = (int)pcVar27 - (int)UNRECOVERED_JUMPTABLE;
  if (iVar25 < 1) goto LAB_0045862c;
  cVar12 = *UNRECOVERED_JUMPTABLE;
  if (cVar12 == (code)0x21) {
    FUN_00434280(param_1,UNRECOVERED_JUMPTABLE + 1,iVar25 + -1);
    goto LAB_004585e8;
  }
  if (cVar12 == (code)0x57) {
    FUN_00435310(param_1,UNRECOVERED_JUMPTABLE + 1,iVar25 + -1);
    goto LAB_004585e8;
  }
  if (iVar25 != 1) {
    sVar9 = CONCAT11(cVar12,UNRECOVERED_JUMPTABLE[1]);
    if (sVar9 == -0xfd) {
      if (iVar25 < 4) goto LAB_0045862c;
      iVar25 = iVar25 + -4;
      pcVar39 = UNRECOVERED_JUMPTABLE + 4;
      sVar9 = CONCAT11(UNRECOVERED_JUMPTABLE[2],UNRECOVERED_JUMPTABLE[3]);
    }
    else {
      iVar25 = iVar25 + -2;
      pcVar39 = UNRECOVERED_JUMPTABLE + 2;
    }
    FUN_004584bc(param_1,sVar9,pcVar39,iVar25);
LAB_004585e8:
    param_1[0x10] = puVar34;
    free(UNRECOVERED_JUMPTABLE);
    return extraout_x0;
  }
LAB_0045862c:
  param_1[0x10] = puVar34;
  free(UNRECOVERED_JUMPTABLE);
  UNRECOVERED_JUMPTABLE_06 = (undefined **)param_1[0x13];
  pcVar23 = "[|ppp]";
  goto LAB_00458644;
switchD_0045887c_caseD_b0:
  uVar40 = (uint)ppuVar18;
  uVar24 = (uint)UNRECOVERED_JUMPTABLE_01;
  ppuVar20 = (undefined **)
             (*pcVar39)(in_stack_00000080 * dVar42,ppuVar20,
                        "\n\t%s Message (%#04x), originator %s, ttl %u, hop %u\n\t  vtime %.3fs, msg-seq 0x%04x, length %u%s"
                        ,ppuVar41,(ulong)UNRECOVERED_JUMPTABLE_01 & 0xffffffff);
  if ((int)ppuVar37 == 0) {
    return ppuVar20;
  }
  uVar38 = (int)UNRECOVERED_JUMPTABLE_04 - 0xc;
  ppuVar20 = (undefined **)((long)param_3 + 0xc);
  if (uVar24 != 4) {
    if (4 < uVar24) goto LAB_0044d588;
    if (uVar24 == 2) goto LAB_0044d954;
    if (uVar24 < 3) goto LAB_0044d41c;
    puVar34 = (undefined *)0x4;
    goto LAB_0044da3c;
  }
  uVar40 = 0;
  (*(code *)param_1[0x13])(param_1,"\n\t  Advertised networks (total %u)",uVar38 >> 3);
  for (; 7 < uVar38; uVar38 = uVar38 - 8) {
    UNRECOVERED_JUMPTABLE = (code *)param_1[0x13];
    if ((param_1[0x10] < (undefined *)0x8) || (param_1[0x10] + -8 < ppuVar20)) goto LAB_0044d9b4;
    if ((*(code *)ppuVar20 == (code)0x0) &&
       ((((*(code *)((long)ppuVar20 + 1) == (code)0x0 &&
          (*(code *)((long)ppuVar20 + 2) == (code)0x0)) &&
         (*(code *)((long)ppuVar20 + 3) == (code)0x0)) &&
        ((*(code *)((long)ppuVar20 + 4) == (code)0x0 &&
         (cVar12 = *(code *)((long)ppuVar20 + 5), cVar12 != (code)0x0)))))) {
      pcVar23 = ", ";
      if (uVar40 == 0) {
        pcVar23 = "\n\t    ";
      }
      pcVar21 = "";
      if (((byte)cVar12 & 1) != 0) {
        pcVar21 = " LINKSPEED";
      }
      pcVar1 = "";
      if (((byte)cVar12 & 2) != 0) {
        pcVar1 = " IPV4";
      }
      pcVar2 = "";
      if (((byte)cVar12 & 4) != 0) {
        pcVar2 = " IPV4-NAT";
      }
      pcVar3 = "";
      if (((byte)cVar12 & 8) != 0) {
        pcVar3 = " IPV6";
      }
      pcVar4 = "";
      if (((byte)cVar12 & 0x10) != 0) {
        pcVar4 = " IPv6-PREFIX";
      }
      if (((byte)cVar12 & 1) != 0) {
        FUN_004048fc(*(code *)((long)ppuVar20 + 6),"ocol 0x%x, ",(byte)cVar12 & 1,pcVar21,pcVar1,
                     pcVar2,pcVar3,pcVar4);
        FUN_004048fc(*(code *)((long)ppuVar20 + 7));
        pcVar23 = extraout_x9;
      }
      (*UNRECOVERED_JUMPTABLE)(param_1,"%sSmart-Gateway:%s%s%s%s%s %u/%u",pcVar23);
    }
    else {
      pcVar23 = ", ";
      if (uVar40 == 0) {
        pcVar23 = "\n\t    ";
      }
      uVar19 = FUN_00410814(param_1,ppuVar20);
      uVar24 = (*(uint *)((long)ppuVar20 + 4) & 0xff00ff00) >> 8 |
               (*(uint *)((long)ppuVar20 + 4) & 0xff00ff) << 8;
      uVar13 = FUN_0046c748(uVar24 >> 0x10 | uVar24 << 0x10);
      (*UNRECOVERED_JUMPTABLE)(param_1,"%s%s/%u",pcVar23,uVar19,uVar13);
    }
    ppuVar20 = ppuVar20 + 1;
    uVar40 = uVar40 + 1 & 3;
  }
LAB_0044d2a8:
  do {
    param_3 = (undefined **)((long)param_3 + ((ulong)UNRECOVERED_JUMPTABLE_04 & 0xffff));
    if (in_stack_00000000 <= param_3) {
      return in_stack_00000000;
    }
    puVar34 = param_1[0x10];
    if (param_2 == 0) break;
    if ((puVar34 < (undefined *)0x18) || (puVar34 + -0x18 < param_3)) goto LAB_0044d9b4;
    cVar12 = *(code *)param_3;
    uVar24 = (uint)(byte)cVar12;
    uVar38 = (uint)CONCAT11(*(code *)((long)param_3 + 2),*(code *)((long)param_3 + 3));
    UNRECOVERED_JUMPTABLE_04 = (undefined **)(ulong)uVar38;
    if (cVar12 == (code)0x0 || uVar38 == 0) {
      return (undefined **)(ulong)(uVar38 <= uStack0000000000000038);
    }
    UNRECOVERED_JUMPTABLE = (code *)param_1[0x13];
    uVar19 = FUN_0046c6ac(in_stack_00000030,"Unknown",cVar12);
    uVar17 = FUN_00411038(param_1,(code *)((long)param_3 + 4));
    ppuVar20 = (undefined **)
               (*UNRECOVERED_JUMPTABLE)
                         (((double)((byte)*(code *)((long)param_3 + 1) >> 4) * 0.0625 + 1.0) *
                          0.0625 * (double)(1 << (ulong)((byte)*(code *)((long)param_3 + 1) & 0xf)),
                          param_1,
                          "\n\t%s Message (%#04x), originator %s, ttl %u, hop %u\n\t  vtime %.3fs, msg-seq 0x%04x, length %u%s"
                          ,uVar19,cVar12,uVar17,*(code *)((long)param_3 + 0x14),
                          *(code *)((long)param_3 + 0x15),
                          CONCAT11(*(code *)((long)param_3 + 0x16),*(code *)((long)param_3 + 0x17)))
    ;
    if (uVar38 < 0x18 || uVar38 > uStack0000000000000038) {
      return ppuVar20;
    }
    uVar38 = uVar38 - 0x18;
    ppuVar20 = param_3 + 3;
    if (cVar12 != (code)0x4) {
      uVar40 = (uint)(byte)cVar12;
      if ((byte)cVar12 < 5) {
        uVar40 = uVar24;
        if (cVar12 != (code)0x2) {
          uVar40 = (uint)(byte)cVar12;
          if ((byte)cVar12 < 3) {
LAB_0044d41c:
            if (uVar24 != 1) goto LAB_0044d424;
            goto LAB_0044d78c;
          }
          puVar34 = (undefined *)0x10;
LAB_0044da3c:
          for (; puVar34 <= (undefined *)(ulong)uVar38; uVar38 = uVar38 - (int)puVar34) {
            UNRECOVERED_JUMPTABLE = (code *)param_1[0x13];
            if ((param_1[0x10] < puVar34) || (param_1[0x10] + -(long)puVar34 < ppuVar20))
            goto LAB_0044d9b4;
            if (param_2 == 0) {
              uVar19 = FUN_00410814(param_1,ppuVar20);
            }
            else {
              uVar19 = FUN_00411038();
            }
            ppuVar20 = (undefined **)((long)ppuVar20 + (long)puVar34);
            (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t  interface address %s",uVar19);
          }
          goto LAB_0044d2a8;
        }
      }
      else {
LAB_0044d588:
        if (uVar24 == 0xc9) {
LAB_0044d78c:
          if (((uVar38 < 4) || (param_1[0x10] < (undefined *)0x4)) ||
             (param_1[0x10] + -4 < ppuVar20)) goto LAB_0044d9b4;
          UNRECOVERED_JUMPTABLE = (code *)((long)ppuVar20 + 4);
          (*(code *)param_1[0x13])
                    (((double)((byte)*(code *)((long)ppuVar20 + 2) >> 4) * 0.0625 + 1.0) * 0.0625 *
                     (double)(1 << (ulong)((byte)*(code *)((long)ppuVar20 + 2) & 0xf)),param_1,
                     "\n\t  hello-time %.3fs, MPR willingness %u",*(code *)((long)ppuVar20 + 3));
          for (uVar38 = uVar38 - 4; 3 < uVar38; uVar38 = uVar38 - uVar24) {
            pcVar39 = (code *)param_1[0x13];
            if ((param_1[0x10] < (undefined *)0x4) || (param_1[0x10] + -4 < UNRECOVERED_JUMPTABLE))
            goto LAB_0044d9b4;
            cVar12 = *UNRECOVERED_JUMPTABLE;
            uVar24 = (uint)CONCAT11(UNRECOVERED_JUMPTABLE[2],UNRECOVERED_JUMPTABLE[3]);
            uVar19 = FUN_0046c6ac(uStack_10,"Unknown",(byte)cVar12 & 3);
            uVar17 = FUN_0046c6ac(in_stack_00000030 + 0xe0,"Unknown",(byte)cVar12 >> 2);
            pcVar23 = "";
            if (uVar38 < uVar24 || uVar24 < 4) {
              pcVar23 = " (invalid)";
            }
            (*pcVar39)(param_1,"\n\t    link-type %s, neighbor-type %s, len %u%s",uVar19,uVar17,
                       uVar24,pcVar23);
            if (uVar38 < uVar24 || uVar24 < 4) break;
            UNRECOVERED_JUMPTABLE = UNRECOVERED_JUMPTABLE + 4;
            puVar34 = (undefined *)(ulong)(uVar24 - 4);
            if ((param_1[0x10] < puVar34) ||
               (param_1[0x10] + -(long)puVar34 < UNRECOVERED_JUMPTABLE)) goto LAB_0044d9b4;
            if (uVar40 == 1) {
              iVar25 = FUN_0044d040();
            }
            else if (param_2 == 0) {
              iVar25 = FUN_0044d0f0(param_1,UNRECOVERED_JUMPTABLE,puVar34);
            }
            else {
              iVar25 = FUN_0044cf64();
            }
            if (iVar25 == -1) goto LAB_0044d9b4;
            UNRECOVERED_JUMPTABLE = UNRECOVERED_JUMPTABLE + (long)puVar34;
          }
          goto LAB_0044d2a8;
        }
        if (uVar24 != 0xca) {
          if (uVar24 == 0x82) {
            if (((uVar38 < 4) || (param_1[0x10] < (undefined *)0x4)) ||
               (param_1[0x10] + -4 < ppuVar20)) goto LAB_0044d9b4;
            uVar40 = (uint)CONCAT11(*(code *)((long)ppuVar20 + 2),*(code *)((long)ppuVar20 + 3));
            bVar11 = in_stack_00000008._4_4_ * uVar40 <= uVar38;
            pcVar23 = "";
            if (uVar40 == 0 || !bVar11) {
              pcVar23 = " (invalid)";
            }
            (*(code *)param_1[0x13])
                      (param_1,"\n\t  Version %u, Entries %u%s",
                       CONCAT11(*(code *)ppuVar20,*(code *)((long)ppuVar20 + 1)),uVar40,pcVar23);
            if (uVar40 != 0 && bVar11) {
              UNRECOVERED_JUMPTABLE = (code *)((long)ppuVar20 + 4);
              uVar24 = 0;
              local_8 = (code *)&DAT_004a83e6;
              in_stack_00000010 = " (invalid)";
              for (uVar38 = uVar38 - 4; (uVar24 < uVar40 && (3 < uVar38)); uVar38 = uVar38 - uVar29)
              {
                if ((param_1[0x10] < (undefined *)0x4) ||
                   (param_1[0x10] + -4 < UNRECOVERED_JUMPTABLE)) goto LAB_0044d9b4;
                cVar12 = UNRECOVERED_JUMPTABLE[3];
                pcVar39 = UNRECOVERED_JUMPTABLE + 4;
                uVar6 = (uint)CONCAT11(UNRECOVERED_JUMPTABLE[2],cVar12);
                uVar38 = uVar38 - 4;
                if (uVar6 == 0) {
                  uVar29 = 0;
LAB_0044dc6c:
                  bVar11 = false;
                  pcVar30 = (code *)in_stack_00000010;
                }
                else {
                  uVar29 = uVar6;
                  if (uVar38 < uVar6 + uStack000000000000003c) goto LAB_0044dc6c;
                  bVar11 = true;
                  pcVar30 = local_8;
                }
                (*(code *)param_1[0x13])
                          (param_1,"\n\t    #%u: type %#06x, length %u%s",uVar24,
                           CONCAT11(*UNRECOVERED_JUMPTABLE,UNRECOVERED_JUMPTABLE[1]),uVar29,pcVar30)
                ;
                if (!bVar11) break;
                iVar25 = 4 - (uVar6 & 3);
                if (((byte)cVar12 & 3) == 0) {
                  iVar25 = 0;
                }
                uVar29 = uVar6 + uStack000000000000003c + iVar25;
                UNRECOVERED_JUMPTABLE = (code *)param_1[0x13];
                puVar34 = (undefined *)(ulong)uVar29;
                if (((uVar38 < uVar29) || (param_1[0x10] < puVar34)) ||
                   (param_1[0x10] + -(long)puVar34 < pcVar39)) goto LAB_0044d9b4;
                if (param_2 == 0) {
                  uVar19 = FUN_00410814(param_1,pcVar39);
                }
                else {
                  uVar19 = FUN_00411038();
                }
                uVar24 = uVar24 + 1;
                (*UNRECOVERED_JUMPTABLE)(param_1,", address %s, name \"",uVar19);
                FUN_0046c14c(param_1,pcVar39 + uStack000000000000003c,uVar6,0);
                (*(code *)param_1[0x13])(param_1,&DAT_004833f3);
                UNRECOVERED_JUMPTABLE = pcVar39 + (long)puVar34;
              }
            }
          }
          else {
LAB_0044d424:
            FUN_0046c5d8(param_1,ppuVar20,"\n\t    ",uVar38);
          }
          goto LAB_0044d2a8;
        }
      }
LAB_0044d954:
      if (((uVar38 < 4) || (param_1[0x10] < (undefined *)0x4)) || (param_1[0x10] + -4 < ppuVar20))
      goto LAB_0044d9b4;
      (*(code *)param_1[0x13])
                (param_1,"\n\t    advertised neighbor seq 0x%04x",
                 CONCAT11(*(code *)ppuVar20,*(code *)((long)ppuVar20 + 1)));
      if (uVar40 == 2) {
        iVar25 = FUN_0044d040();
      }
      else if (param_2 == 0) {
        iVar25 = FUN_0044d0f0(param_1,(code *)((long)ppuVar20 + 4),uVar38 - 4);
      }
      else {
        iVar25 = FUN_0044cf64();
      }
      if (iVar25 == -1) goto LAB_0044d9b4;
      goto LAB_0044d2a8;
    }
    (*(code *)param_1[0x13])(param_1,"\n\t  Advertised networks (total %u)",uVar38 >> 5);
    for (; 0x1f < uVar38; uVar38 = uVar38 - 0x20) {
      UNRECOVERED_JUMPTABLE = (code *)param_1[0x13];
      if ((param_1[0x10] < (undefined *)0x20) || (param_1[0x10] + -0x20 < ppuVar20))
      goto LAB_0044d9b4;
      uVar19 = FUN_00411038(param_1,ppuVar20);
      uVar13 = FUN_0046c7a8(ppuVar20 + 2);
      ppuVar20 = ppuVar20 + 4;
      (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t    #%i: %s/%u",0,uVar19,uVar13);
    }
  } while( true );
  if ((puVar34 < (undefined *)0xc) || (puVar34 + -0xc < param_3)) {
LAB_0044d9b4:
                    /* WARNING: Could not recover jumptable at 0x0044d9e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ppuVar20 = (undefined **)(*(code *)param_1[0x13])(param_1,&UNK_004967c0);
    return ppuVar20;
  }
  cVar12 = *(code *)param_3;
  UNRECOVERED_JUMPTABLE_01 = (undefined **)(ulong)(byte)cVar12;
  uVar40 = (uint)CONCAT11(*(code *)((long)param_3 + 2),*(code *)((long)param_3 + 3));
  UNRECOVERED_JUMPTABLE_04 = (undefined **)(ulong)uVar40;
  ppuVar37 = (undefined **)(ulong)(0xb < uVar40 && uVar40 <= uStack0000000000000038);
  if (cVar12 == (code)0x0 || uVar40 == 0) {
    return (undefined **)(ulong)(uVar40 <= uStack0000000000000038);
  }
  pcVar39 = (code *)param_1[0x13];
  ppuVar41 = (undefined **)FUN_0046c6ac(in_stack_00000030,"Unknown",cVar12);
  FUN_00410814(param_1,(code *)((long)param_3 + 4));
  in_stack_00000080 = ((double)((byte)*(code *)((long)param_3 + 1) >> 4) * 0.0625 + 1.0) * 0.0625;
  dVar42 = (double)(1 << (ulong)((byte)*(code *)((long)param_3 + 1) & 0xf));
  ppuVar20 = param_1;
  ppuVar18 = UNRECOVERED_JUMPTABLE_01;
  goto switchD_0045887c_caseD_b0;
switchD_0045887c_caseD_80:
  uVar19 = FUN_0046c6ac(ppuVar20 + 0x1b6,(code *)((long)pcVar23 + 0xb3d),ppuVar41);
  (*(code *)ppuVar33)(pcVar39,"\n\t  %s Subtype (%u)",uVar19,ppuVar41);
  bVar11 = true;
  if ((int)ppuVar41 == 1) goto LAB_00442f5c;
  UNRECOVERED_JUMPTABLE = (code *)((long)param_1 + 6);
  uVar40 = (int)param_3 - 4;
  bVar11 = false;
  while( true ) {
    if (uVar40 < 2) goto LAB_00442f5c;
    uVar26 = *(ulong *)(pcVar39 + 0x80);
    if (uVar26 < 2) goto LAB_00442f5c;
    if ((code *)(uVar26 - 2) < UNRECOVERED_JUMPTABLE) goto LAB_00442f5c;
    pcVar30 = UNRECOVERED_JUMPTABLE + 2;
    uVar28 = CONCAT11(*UNRECOVERED_JUMPTABLE,UNRECOVERED_JUMPTABLE[1]);
    uVar38 = (uint)((byte)*UNRECOVERED_JUMPTABLE >> 1);
    uVar24 = uVar28 & 0x1ff;
    uVar32 = (ulong)uVar24;
    if ((((uVar38 == 0 || (uVar28 & 0x1ff) == 0) || (uVar26 < uVar32)) ||
        ((code *)(uVar26 - uVar32) < pcVar30)) || (uVar40 - 2 < uVar24)) break;
    uVar38 = uVar38 - 1;
    if (uVar38 < 4) {
                    /* WARNING: Could not recover jumptable at 0x0044420c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      ppuVar20 = (undefined **)
                 (*(code *)((long)(short)(&switchD_0044420c::switchdataD_0048ecc4)[uVar38] * 4 +
                           0x444210))();
      return ppuVar20;
    }
    bVar11 = true;
    if ((1 < *(int *)(pcVar39 + 0x28)) || (*(int *)(pcVar39 + 0x28) != 0)) {
      FUN_0046c5d8(pcVar39,pcVar30,"\n\t    ",uVar24);
    }
    UNRECOVERED_JUMPTABLE = pcVar30 + uVar32;
    uVar40 = (uVar40 - 2) - uVar24;
  }
LAB_00444114:
  bVar11 = false;
LAB_00442f5c:
  if ((1 < *(int *)(pcVar39 + 0x28)) || ((*(int *)(pcVar39 + 0x28) != 0 && (bVar11)))) {
    FUN_0046c5d8(pcVar39,ppuVar37,&DAT_00479423,(ulong)param_3 & 0xffffffff);
  }
LAB_00442e60:
  do {
    uStack000000000000003c = uStack000000000000003c - (int)param_3;
    param_1 = (undefined **)((long)ppuVar37 + (long)in_stack_00000028);
    if (uStack000000000000003c < 2) {
      return in_stack_00000028;
    }
    if ((*(ulong *)(pcVar39 + 0x80) < 2) ||
       ((undefined **)(*(ulong *)(pcVar39 + 0x80) - 2) < param_1)) goto LAB_00444734;
    ppuVar37 = (undefined **)((long)param_1 + 2);
    uVar28 = CONCAT11(*(code *)param_1,*(code *)((long)param_1 + 1));
    uStack000000000000003c = uStack000000000000003c - 2;
    ppuVar20 = (undefined **)(ulong)*(uint *)(pcVar39 + 0x28);
    bVar43 = (byte)*(code *)param_1 >> 1;
    uVar40 = uVar28 & 0x1ff;
    param_3 = (undefined **)(ulong)uVar40;
    if (*(uint *)(pcVar39 + 0x28) != 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
      uVar19 = FUN_0046c6ac(ppuVar35 + 0x19a,"Unknown",bVar43);
      ppuVar20 = (undefined **)
                 (*UNRECOVERED_JUMPTABLE)
                           (pcVar39,"\n\t%s TLV (%u), length %u",uVar19,bVar43,param_3);
    }
    if (bVar43 == 0 || (uVar28 & 0x1ff) == 0) {
      return ppuVar20;
    }
    if (((*(undefined ***)(pcVar39 + 0x80) < param_3) ||
        ((undefined **)((long)*(undefined ***)(pcVar39 + 0x80) - (long)param_3) < ppuVar37)) ||
       (uStack000000000000003c < uVar40)) goto LAB_00444734;
    in_stack_00000028 = param_3;
    if (bVar43 == 5) {
LAB_00442fb0:
      UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
      pcVar23 = ": ";
LAB_00442fbc:
      (*UNRECOVERED_JUMPTABLE)(pcVar39,pcVar23);
      param_1 = ppuVar37;
      uVar24 = uVar40;
      goto LAB_004431dc;
    }
    iVar25 = *(int *)(pcVar39 + 0x28);
    if (5 < bVar43) {
      if (bVar43 == 7) {
        if (iVar25 != 0) {
          UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
          if (uVar40 < 4) goto LAB_00444734;
          uVar7 = CONCAT11(*(code *)((long)param_1 + 2),*(code *)((long)param_1 + 3));
          uVar8 = CONCAT11(*(code *)((long)param_1 + 4),*(code *)((long)param_1 + 5));
          uVar19 = FUN_0046c6e4(ppuVar35 + 0x1d0,"none",uVar7);
          (*UNRECOVERED_JUMPTABLE)(pcVar39,"\n\t  System  Capabilities [%s] (0x%04x)",uVar19,uVar7);
          UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
          uVar19 = FUN_0046c6e4(ppuVar35 + 0x1d0,"none",uVar8);
          (*UNRECOVERED_JUMPTABLE)(pcVar39,"\n\t  Enabled Capabilities [%s] (0x%04x)",uVar19,uVar8);
          goto LAB_00443160;
        }
      }
      else if (bVar43 < 7) {
        if (iVar25 != 0) {
          pcVar23 = "\n\t  ";
          UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
          goto LAB_00442fbc;
        }
      }
      else if (bVar43 == 8) {
        if (iVar25 != 0) {
          cVar12 = *(code *)((long)param_1 + 2);
          uVar26 = (ulong)(byte)cVar12;
          if (uVar40 - 1 < (uint)(byte)cVar12) goto LAB_00444734;
          UNRECOVERED_JUMPTABLE = (code *)((long)param_1 + 3);
          lVar15 = FUN_00442ce8(pcVar39,UNRECOVERED_JUMPTABLE,(uint)(byte)cVar12);
          if (lVar15 == 0) goto LAB_00444734;
          uVar40 = (uVar40 - 1) - (uint)(byte)cVar12;
          (**(code **)(pcVar39 + 0x98))
                    (pcVar39,"\n\t  Management Address length %u, %s",uVar26,lVar15);
          if (uVar40 < 5) goto LAB_00444734;
          pcVar30 = *(code **)(pcVar39 + 0x98);
          cVar12 = UNRECOVERED_JUMPTABLE[uVar26];
          uVar19 = FUN_0046c6ac(ppuVar35 + 0x1e2,"Unknown",cVar12);
          uVar24 = (*(uint *)(UNRECOVERED_JUMPTABLE + uVar26 + 1) & 0xff00ff00) >> 8 |
                   (*(uint *)(UNRECOVERED_JUMPTABLE + uVar26 + 1) & 0xff00ff) << 8;
          (*pcVar30)(pcVar39,"\n\t  %s Interface Numbering (%u): %u",uVar19,cVar12,
                     uVar24 >> 0x10 | uVar24 << 0x10);
          bVar11 = false;
          if (uVar40 == 5) goto LAB_00442f5c;
          cVar12 = UNRECOVERED_JUMPTABLE[uVar26 + 5];
          if (uVar40 - 5 < (byte)cVar12 + 1) goto LAB_00444734;
          if ((byte)cVar12 == 0) goto LAB_00443160;
          (**(code **)(pcVar39 + 0x98))(pcVar39,"\n\t  OID length %u",cVar12);
          uVar24 = (uint)(byte)cVar12;
          param_1 = (undefined **)(UNRECOVERED_JUMPTABLE + uVar26 + 6);
          goto LAB_004431dc;
        }
      }
      else {
        if (bVar43 != 0x7f) goto switchD_004430c8_default;
        if (iVar25 != 0) {
          UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
          if (uVar40 < 3) goto LAB_00444734;
          uVar24 = (uint)(byte)*(code *)((long)param_1 + 3) << 8 |
                   (uint)(byte)*(code *)((long)param_1 + 2) << 0x10 |
                   (uint)(byte)*(code *)((long)param_1 + 4);
          uVar19 = FUN_0046c6ac(&DAT_004729d8,"Unknown",uVar24);
          (*UNRECOVERED_JUMPTABLE)(pcVar39,": OUI %s (0x%06x)",uVar19,uVar24);
          if (uVar24 == 0x12bb) {
            if (uVar40 == 3) goto LAB_00443160;
            UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
            cVar12 = *(code *)((long)param_1 + 5);
            uVar19 = FUN_0046c6ac(ppuVar35 + 0x2ba,"unknown",cVar12);
            (*UNRECOVERED_JUMPTABLE)(pcVar39,"\n\t  %s Subtype (%u)",uVar19,cVar12);
            switch(cVar12) {
            case (code)0x1:
              if (6 < uVar40) {
                UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
                uVar19 = FUN_0046c6e4(UNRECOVERED_JUMPTABLE_04 + 0x138,"none",
                                      CONCAT11(*(code *)((long)param_1 + 6),
                                               *(code *)((long)param_1 + 7)));
                (*UNRECOVERED_JUMPTABLE)
                          (pcVar39,"\n\t    Media capabilities [%s] (0x%04x)",uVar19,
                           CONCAT11(*(code *)((long)param_1 + 6),*(code *)((long)param_1 + 7)));
                UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
                uVar19 = FUN_0046c6ac(UNRECOVERED_JUMPTABLE_04 + 0x146,"unknown",
                                      *(code *)(param_1 + 1));
                pcVar23 = "\n\t    Device type [%s] (0x%02x)";
                uVar28 = (ushort)(byte)*(code *)(param_1 + 1);
                goto LAB_00443a70;
              }
              goto LAB_00443160;
            case (code)0x2:
              if (uVar40 < 8) goto LAB_00443160;
              UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
              uVar19 = FUN_0046c6ac(UNRECOVERED_JUMPTABLE_04 + 0x150,"none",
                                    *(code *)((long)param_1 + 6));
              (*UNRECOVERED_JUMPTABLE)
                        (pcVar39,"\n\t    Application type [%s] (0x%02x)",uVar19,
                         *(code *)((long)param_1 + 6));
              UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
              uVar19 = FUN_0046c6e4(UNRECOVERED_JUMPTABLE_04 + 0x162,"none",
                                    *(code *)((long)param_1 + 7));
              (*UNRECOVERED_JUMPTABLE)(pcVar39,", Flags [%s]",uVar19);
              (**(code **)(pcVar39 + 0x98))
                        (pcVar39,"\n\t    Vlan id %u",
                         CONCAT11(*(code *)((long)param_1 + 7),*(code *)(param_1 + 1)) >> 1 & 0xfff)
              ;
              (**(code **)(pcVar39 + 0x98))
                        (pcVar39,", L2 priority %u",
                         CONCAT11(*(code *)(param_1 + 1),*(code *)((long)param_1 + 9)) >> 6 & 7);
              pcVar23 = ", DSCP value %u";
              uVar28 = (byte)*(code *)((long)param_1 + 9) & 0x3f;
              UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
              break;
            case (code)0x3:
              if (uVar40 == 4) goto LAB_00443160;
              UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
              cVar12 = *(code *)((long)param_1 + 6);
              uVar19 = FUN_0046c6ac(UNRECOVERED_JUMPTABLE_04 + 0x16a,"unknown",cVar12);
              (*UNRECOVERED_JUMPTABLE)
                        (pcVar39,"\n\t    Location data format %s (0x%02x)",uVar19,cVar12);
              if (cVar12 != (code)0x2) {
                if (cVar12 == (code)0x3) {
                  (**(code **)(pcVar39 + 0x98))(pcVar39,"\n\t    ECS ELIN id ");
                  uVar24 = uVar40 - 5;
                  goto LAB_00443548;
                }
                if (cVar12 == (code)0x1) {
                  if (0x14 < uVar40) {
                    uVar19 = FUN_00442cd0((code *)((long)param_1 + 7));
                    (**(code **)(pcVar39 + 0x98))
                              (pcVar39,"\n\t    Latitude resolution %u, latitude value %lu",
                               (byte)*(code *)((long)param_1 + 7) >> 2,uVar19);
                    uVar19 = FUN_00442cd0((code *)((long)param_1 + 0xc));
                    (**(code **)(pcVar39 + 0x98))
                              (pcVar39,"\n\t    Longitude resolution %u, longitude value %lu",
                               (byte)*(code *)((long)param_1 + 0xc) >> 2,uVar19);
                    UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
                    uVar19 = FUN_0046c6ac(UNRECOVERED_JUMPTABLE_04 + 0x172,"unknown",
                                          (byte)*(code *)((long)param_1 + 0x11) >> 4);
                    (*UNRECOVERED_JUMPTABLE)
                              (pcVar39,"\n\t    Altitude type %s (%u)",uVar19,
                               (byte)*(code *)((long)param_1 + 0x11) >> 4);
                    uVar40 = (*(uint *)((long)param_1 + 0x12) & 0xff00ff00) >> 8 |
                             (*(uint *)((long)param_1 + 0x12) & 0xff00ff) << 8;
                    (**(code **)(pcVar39 + 0x98))
                              (pcVar39,"\n\t    Altitude resolution %u, altitude value 0x%x",
                               CONCAT11(*(code *)((long)param_1 + 0x11),
                                        *(code *)((long)param_1 + 0x12)) >> 6 & 0x3f,
                               uVar40 >> 0x10 | (uVar40 & 0x3fff) << 0x10);
                    UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
                    uVar19 = FUN_0046c6ac(UNRECOVERED_JUMPTABLE_04 + 0x178,"unknown",
                                          *(code *)((long)param_1 + 0x16));
                    pcVar23 = "\n\t    Datum %s (0x%02x)";
                    uVar28 = (ushort)(byte)*(code *)((long)param_1 + 0x16);
LAB_00443a70:
                    (*UNRECOVERED_JUMPTABLE)(pcVar39,pcVar23,uVar19,uVar28);
                  }
                }
                else {
                  (**(code **)(pcVar39 + 0x98))(pcVar39,"\n\t    Location ID ");
                  FUN_0046c5d8(pcVar39,(code *)((long)param_1 + 7),"\n\t      ",uVar40 - 5);
                }
                goto LAB_00443160;
              }
              if (((uVar40 == 5) || ((byte)*(code *)((long)param_1 + 7) < 3)) ||
                 (uVar24 = (uint)(byte)*(code *)((long)param_1 + 7), uVar40 < uVar24 + 7))
              goto LAB_00443160;
              UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
              uVar19 = FUN_0046c6ac(UNRECOVERED_JUMPTABLE_04 + 0x180,"unknown",
                                    *(code *)(param_1 + 1));
              uVar40 = uVar24 - 3;
              (*UNRECOVERED_JUMPTABLE)
                        (pcVar39,"\n\t    LCI length %u, LCI what %s (0x%02x), Country-code ",uVar24
                         ,uVar19,*(code *)(param_1 + 1));
              UNRECOVERED_JUMPTABLE = (code *)((long)param_1 + 0xb);
              FUN_0046c9ec(pcVar39,(code *)((long)param_1 + 9),2);
              goto LAB_00443f10;
            case (code)0x4:
              if (uVar40 < 7) goto LAB_00443160;
              pcVar23 = "PSE device";
              if (((ulong)*param_1 & 0x3000000000000) != 0) {
                pcVar23 = "PD device";
              }
              (**(code **)(pcVar39 + 0x98))(pcVar39,"\n\t    Power type [%s]",pcVar23);
              UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
              uVar19 = FUN_0046c6ac(UNRECOVERED_JUMPTABLE_04 + 0x196,"none",
                                    (byte)*(code *)((long)param_1 + 6) >> 4 & 3);
              (*UNRECOVERED_JUMPTABLE)(pcVar39,", Power source [%s]",uVar19);
              UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
              uVar19 = FUN_0046c6ac(UNRECOVERED_JUMPTABLE_04 + 0x19e,"none",
                                    (byte)*(code *)((long)param_1 + 6) & 0xf);
              (*UNRECOVERED_JUMPTABLE)
                        (pcVar39,"\n\t    Power priority [%s] (0x%02x)",uVar19,
                         (byte)*(code *)((long)param_1 + 6) & 0xf);
              UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
              uVar28 = CONCAT11(*(code *)((long)param_1 + 7),*(code *)(param_1 + 1));
              if (uVar28 < 0x400) {
                (*UNRECOVERED_JUMPTABLE)
                          ((double)((float)uVar28 / 10.0),pcVar39,", Power %.1f Watts");
                goto LAB_00443160;
              }
              pcVar23 = ", Power %u (Reserved)";
              break;
            case (code)0x5:
            case (code)0x6:
            case (code)0x7:
            case (code)0x8:
            case (code)0x9:
            case (code)0xa:
            case (code)0xb:
              UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
              uVar19 = FUN_0046c6ac(UNRECOVERED_JUMPTABLE_04 + 0x1a6,"unknown",cVar12);
              (*UNRECOVERED_JUMPTABLE)(pcVar39,&DAT_00490475,uVar19);
              uVar24 = uVar40 - 4;
              param_1 = (undefined **)((long)param_1 + 6);
              goto LAB_004431dc;
            default:
              goto switchD_004430c8_default;
            }
LAB_0044323c:
            (*UNRECOVERED_JUMPTABLE)(pcVar39,pcVar23,uVar28);
            goto LAB_00443160;
          }
          if (uVar24 < 0x12bc) {
            if (uVar24 == 0x5e) {
              if (uVar40 < 8) goto LAB_00443160;
              UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
              cVar12 = *(code *)((long)param_1 + 5);
              uVar19 = FUN_0046c6ac(ppuVar35 + 0x2b6,"unknown",cVar12);
              (*UNRECOVERED_JUMPTABLE)(pcVar39,"\n\t  %s Subtype (%u)",uVar19,cVar12);
              if (cVar12 != (code)0x1) goto switchD_004430c8_default;
              (**(code **)(pcVar39 + 0x98))(pcVar39,"\n\t  MUD-URL=");
              FUN_0046c14c(pcVar39,(code *)((long)param_1 + 6),uVar40 - 4,0);
            }
            else {
              if (uVar24 != 0x120f) goto switchD_004430c8_default;
              if (uVar40 == 3) goto LAB_00443160;
              UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
              cVar12 = *(code *)((long)param_1 + 5);
              uVar19 = FUN_0046c6ac(ppuVar35 + 0x210,"unknown",cVar12);
              (*UNRECOVERED_JUMPTABLE)(pcVar39,"\n\t  %s Subtype (%u)",uVar19,cVar12);
              switch(cVar12) {
              case (code)0x1:
                if (8 < uVar40) {
                  UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
                  uVar19 = FUN_0046c6e4(UNRECOVERED_JUMPTABLE_04 + 0x80,"none",
                                        *(code *)((long)param_1 + 6));
                  (*UNRECOVERED_JUMPTABLE)
                            (pcVar39,"\n\t    autonegotiation [%s] (0x%02x)",uVar19,
                             *(code *)((long)param_1 + 6));
                  UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
                  uVar19 = FUN_0046c6e4(UNRECOVERED_JUMPTABLE_04 + 0x86,"unknown",
                                        CONCAT11(*(code *)((long)param_1 + 7),*(code *)(param_1 + 1)
                                                ));
                  (*UNRECOVERED_JUMPTABLE)
                            (pcVar39,"\n\t    PMD autoneg capability [%s] (0x%04x)",uVar19,
                             CONCAT11(*(code *)((long)param_1 + 7),*(code *)(param_1 + 1)));
                  UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
                  uVar19 = FUN_0046c6ac(UNRECOVERED_JUMPTABLE_04 + 0xa6,"unknown",
                                        CONCAT11(*(code *)((long)param_1 + 9),
                                                 *(code *)((long)param_1 + 10)));
                  uVar28 = CONCAT11(*(code *)((long)param_1 + 9),*(code *)((long)param_1 + 10));
                  pcVar23 = "\n\t    MAU type %s (0x%04x)";
                  goto LAB_00443a70;
                }
                break;
              case (code)0x2:
                if (6 < uVar40) {
                  UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
                  uVar19 = FUN_0046c6e4(UNRECOVERED_JUMPTABLE_04 + 0xfa,"none",
                                        *(code *)((long)param_1 + 6));
                  uVar17 = FUN_0046c6ac(UNRECOVERED_JUMPTABLE_04 + 0x104,"unknown",
                                        *(code *)((long)param_1 + 7));
                  uVar16 = FUN_0046c6ac(UNRECOVERED_JUMPTABLE_04 + 0x10a,"unknown",
                                        *(code *)(param_1 + 1));
                  (*UNRECOVERED_JUMPTABLE)
                            (pcVar39,"\n\t    MDI power support [%s], power pair %s, power class %s"
                             ,uVar19,uVar17,uVar16);
                }
                break;
              case (code)0x3:
                if (8 < uVar40) {
                  UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
                  uVar19 = FUN_0046c6e4(UNRECOVERED_JUMPTABLE_04 + 0x116,"none",
                                        *(code *)((long)param_1 + 6));
                  uVar40 = (*(uint *)((long)param_1 + 7) & 0xff00ff00) >> 8 |
                           (*(uint *)((long)param_1 + 7) & 0xff00ff) << 8;
                  (*UNRECOVERED_JUMPTABLE)
                            (pcVar39,"\n\t    aggregation status [%s], aggregation port ID %u",
                             uVar19,uVar40 >> 0x10 | uVar40 << 0x10);
                }
                break;
              case (code)0x4:
                if (5 < uVar40) {
                  pcVar23 = "\n\t    MTU size %u";
                  UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
                  uVar28 = CONCAT11(*(code *)((long)param_1 + 6),*(code *)((long)param_1 + 7));
                  goto LAB_0044323c;
                }
                break;
              default:
                goto switchD_004430c8_default;
              }
            }
            goto LAB_00443160;
          }
          if (uVar24 == 0x1b21) {
            if (uVar40 == 3) goto LAB_00444114;
            ppuVar33 = *(undefined ***)(pcVar39 + 0x98);
            ppuVar20 = ppuVar35 + 0x19a;
            ppuVar41 = (undefined **)(ulong)(byte)*(code *)((long)param_1 + 5);
            pcVar23 = "016lx%016lx%016lx";
            goto switchD_0045887c_caseD_80;
          }
          if (uVar24 != 0x80c2) goto switchD_004430c8_default;
          if (uVar40 == 3) goto LAB_00443160;
          UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
          cVar12 = *(code *)((long)param_1 + 5);
          uVar19 = FUN_0046c6ac(ppuVar35 + 0x1e8,"unknown",cVar12);
          (*UNRECOVERED_JUMPTABLE)(pcVar39,"\n\t  %s Subtype (%u)",uVar19,cVar12);
          iVar25 = (int)param_1;
          switch(cVar12) {
          case (code)0x1:
            if (5 < uVar40) {
              pcVar23 = "\n\t    port vlan id (PVID): %u";
              UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
              uVar28 = CONCAT11(*(code *)((long)param_1 + 6),*(code *)((long)param_1 + 7));
              goto LAB_0044323c;
            }
            goto LAB_00443160;
          case (code)0x2:
            if (6 < uVar40) {
              cVar12 = *(code *)(param_1 + 1);
              cVar5 = *(code *)((long)param_1 + 7);
              UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
              uVar19 = FUN_0046c6e4(UNRECOVERED_JUMPTABLE_04 + 0x66,"none",
                                    *(code *)((long)param_1 + 6));
              (*UNRECOVERED_JUMPTABLE)
                        (pcVar39,
                         "\n\t    port and protocol vlan id (PPVID): %u, flags [%s] (0x%02x)",
                         CONCAT11(cVar5,cVar12),uVar19,*(code *)((long)param_1 + 6));
            }
            goto LAB_00443160;
          case (code)0x3:
            if (((uVar40 < 6) ||
                ((**(code **)(pcVar39 + 0x98))
                           (pcVar39,"\n\t    vlan id (VID): %u",
                            CONCAT11(*(code *)((long)param_1 + 6),*(code *)((long)param_1 + 7))),
                uVar40 == 6)) || (uVar24 = (uint)(byte)*(code *)(param_1 + 1), uVar40 < uVar24 + 7))
            goto LAB_00443160;
            (**(code **)(pcVar39 + 0x98))(pcVar39,"\n\t    vlan name: ");
            param_1 = (undefined **)((long)param_1 + 9);
            goto LAB_004431dc;
          case (code)0x4:
            if ((uVar40 == 4) ||
               (uVar24 = (uint)(byte)*(code *)((long)param_1 + 6), uVar40 < uVar24 + 5))
            goto LAB_00443160;
            (**(code **)(pcVar39 + 0x98))(pcVar39,"\n\t    protocol identity: ");
LAB_00443548:
            param_1 = (undefined **)((long)param_1 + 7);
            goto LAB_004431dc;
          default:
            goto switchD_004430c8_default;
          case (code)0x8:
            if (5 < uVar40) {
              cVar12 = *(code *)((long)param_1 + 6);
              (**(code **)(pcVar39 + 0x98))(pcVar39,"\n\t    Pre-Priority CNPV Indicator");
              (**(code **)(pcVar39 + 0x98))(pcVar39,"\n\t     Priority : 0  1  2  3  4  5  6  7");
              (**(code **)(pcVar39 + 0x98))(pcVar39,"\n\t     Value    : ");
              uVar40 = 0;
              do {
                (**(code **)(pcVar39 + 0x98))
                          (pcVar39,"%-2d ",(byte)cVar12 >> (ulong)(uVar40 & 0x1f) & 1);
                uVar40 = uVar40 + 1;
              } while (uVar40 != 8);
              cVar12 = *(code *)((long)param_1 + 7);
              (**(code **)(pcVar39 + 0x98))(pcVar39,"\n\t    Pre-Priority Ready Indicator");
              (**(code **)(pcVar39 + 0x98))(pcVar39,"\n\t     Priority : 0  1  2  3  4  5  6  7");
              uVar40 = 0;
              (**(code **)(pcVar39 + 0x98))(pcVar39,"\n\t     Value    : ");
              do {
                uVar24 = uVar40 & 0x1f;
                uVar40 = uVar40 + 1;
                (**(code **)(pcVar39 + 0x98))(pcVar39,"%-2d ",(byte)cVar12 >> (ulong)uVar24 & 1);
              } while (uVar40 != 8);
            }
            goto LAB_00443160;
          case (code)0x9:
            if (uVar40 < 0x19) goto LAB_00443160;
            cVar12 = *(code *)((long)param_1 + 6);
            (**(code **)(pcVar39 + 0x98))
                      (pcVar39,"\n\t    Willing:%d, CBS:%d, RES:%d, Max TCs:%d",(byte)cVar12 >> 7,
                       (byte)cVar12 >> 6 & 2,(byte)cVar12 >> 3 & 7,(byte)cVar12 & 7);
            break;
          case (code)0xa:
            if (uVar40 < 0x19) goto LAB_00443160;
            (**(code **)(pcVar39 + 0x98))(pcVar39,"\n\t    RES: %d",*(code *)((long)param_1 + 6));
            break;
          case (code)0xb:
            if (5 < uVar40) {
              cVar12 = *(code *)((long)param_1 + 6);
              (**(code **)(pcVar39 + 0x98))
                        (pcVar39,"\n\t    Willing: %d, MBC: %d, RES: %d, PFC cap:%d ",
                         (byte)cVar12 >> 7,(byte)cVar12 >> 6 & 1,(byte)cVar12 >> 4 & 3,
                         (byte)cVar12 & 0xf);
              (**(code **)(pcVar39 + 0x98))(pcVar39,"\n\t    PFC Enable");
              cVar12 = *(code *)((long)param_1 + 7);
              uVar40 = 0;
              (**(code **)(pcVar39 + 0x98))(pcVar39,"\n\t     Priority : 0  1  2  3  4  5  6  7");
              (**(code **)(pcVar39 + 0x98))(pcVar39,"\n\t     Value    : ");
              do {
                uVar24 = uVar40 & 0x1f;
                uVar40 = uVar40 + 1;
                (**(code **)(pcVar39 + 0x98))(pcVar39,"%-2d ",(byte)cVar12 >> (ulong)uVar24 & 1);
              } while (uVar40 != 8);
            }
            goto LAB_00443160;
          case (code)0xc:
            if (((uVar40 != 4) &&
                ((**(code **)(pcVar39 + 0x98))
                           (pcVar39,"\n\t    RES: %d",*(code *)((long)param_1 + 6)), uVar40 != 5))
               && (uVar40 = uVar40 - 5, uVar40 == (uVar40 / 3) * 3)) {
              (**(code **)(pcVar39 + 0x98))(pcVar39,"\n\t    Application Priority Table");
              do {
                cVar12 = *(code *)((long)param_1 + 7);
                ppuVar20 = param_1 + 1;
                param_1 = (undefined **)((long)param_1 + 3);
                (**(code **)(pcVar39 + 0x98))
                          (pcVar39,"\n\t      Priority: %u, RES: %u, Sel: %u, Protocol ID: %u",
                           (byte)cVar12 >> 5,(byte)cVar12 >> 3 & 3,(byte)cVar12 & 7,
                           CONCAT11(cVar12,*(code *)ppuVar20));
              } while ((uint)((int)param_1 - iVar25) < uVar40);
            }
            goto LAB_00443160;
          case (code)0xd:
            if (8 < uVar40) {
              (**(code **)(pcVar39 + 0x98))(pcVar39,"\n\t    EVB Bridge Status");
              cVar12 = *(code *)((long)param_1 + 6);
              (**(code **)(pcVar39 + 0x98))
                        (pcVar39,"\n\t      RES: %d, BGID: %d, RRCAP: %d, RRCTR: %d",
                         (byte)cVar12 >> 3,(byte)cVar12 >> 2 & 1,(byte)cVar12 >> 1 & 1,
                         (byte)cVar12 & 1);
              (**(code **)(pcVar39 + 0x98))(pcVar39,"\n\t    EVB Station Status");
              cVar12 = *(code *)((long)param_1 + 7);
              (**(code **)(pcVar39 + 0x98))
                        (pcVar39,"\n\t      RES: %d, SGID: %d, RRREQ: %d,RRSTAT: %d",
                         (byte)cVar12 >> 4,(byte)cVar12 >> 3 & 1,(byte)cVar12 >> 2 & 1,
                         (byte)cVar12 & 3);
              (**(code **)(pcVar39 + 0x98))
                        (pcVar39,"\n\t    R: %d, RTE: %d, ",(byte)*(code *)(param_1 + 1) >> 5,
                         (byte)*(code *)(param_1 + 1) & 0x1f);
              cVar12 = *(code *)((long)param_1 + 9);
              UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
              uVar19 = FUN_0046c6ac(UNRECOVERED_JUMPTABLE_04 + 0x6c,"unknown",(byte)cVar12 >> 6);
              (*UNRECOVERED_JUMPTABLE)(pcVar39,"EVB Mode: %s [%d]",uVar19,(byte)cVar12 >> 6);
              (**(code **)(pcVar39 + 0x98))
                        (pcVar39,"\n\t    ROL: %d, RWD: %d, ",(byte)cVar12 >> 5 & 1,
                         (byte)cVar12 & 0x1f);
              cVar12 = *(code *)((long)param_1 + 10);
              (**(code **)(pcVar39 + 0x98))
                        (pcVar39,"RES: %d, ROL: %d, RKA: %d",(byte)cVar12 >> 6,(byte)cVar12 >> 5 & 1
                         ,(byte)cVar12 & 0x1f);
            }
            goto LAB_00443160;
          case (code)0xe:
            if (7 < uVar40) {
              cVar12 = *(code *)((long)param_1 + 6);
              uVar40 = uVar40 - 8;
              (**(code **)(pcVar39 + 0x98))
                        (pcVar39,"\n\t    Role: %d, RES: %d, Scomp: %d ",(byte)cVar12 >> 7,
                         (byte)cVar12 >> 4 & 7,(byte)cVar12 >> 3 & 1);
              (**(code **)(pcVar39 + 0x98))
                        (pcVar39,"ChnCap: %d",
                         CONCAT11(*(code *)(param_1 + 1),*(code *)((long)param_1 + 9)) & 0xfff);
              if (uVar40 == (uVar40 / 3) * 3) {
                for (; (uint)((int)param_1 - iVar25) < uVar40;
                    param_1 = (undefined **)((long)param_1 + 3)) {
                  uVar24 = (uint)(byte)*(code *)((long)param_1 + 0xb) << 8;
                  (**(code **)(pcVar39 + 0x98))
                            (pcVar39,"\n\t    SCID: %d, SVID: %d",
                             (uVar24 | (uint)(byte)*(code *)((long)param_1 + 10) << 0x10) >> 0xc,
                             uVar24 & 0xfff | (uint)(byte)*(code *)((long)param_1 + 0xc));
                }
              }
            }
            goto LAB_00443160;
          }
          FUN_00442b28(pcVar39,(code *)((long)param_1 + 7));
          FUN_00442bc0(pcVar39,(code *)((long)param_1 + 0xb));
          FUN_00442c48(pcVar39,(code *)((long)param_1 + 0x13));
          goto LAB_00443160;
        }
      }
      goto LAB_00442e60;
    }
    if (bVar43 == 2) break;
    if (bVar43 < 3) {
      if (bVar43 != 1) goto switchD_004430c8_default;
      if (iVar25 != 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
        if (uVar40 == 1) goto LAB_00444734;
        cVar12 = *(code *)((long)param_1 + 2);
        uVar26 = (ulong)(byte)cVar12;
        uVar19 = FUN_0046c6ac(ppuVar35 + 0x1b0,"Unknown",uVar26);
        (*UNRECOVERED_JUMPTABLE)(pcVar39,"\n\t  Subtype %s (%u): ",uVar19,uVar26);
        if (7 < (byte)cVar12) goto switchD_004430c8_default;
        uVar26 = 1L << (uVar26 & 0x3f);
        if ((uVar26 & 0xce) != 0) goto LAB_004431d4;
        uVar24 = (uint)uVar26;
        if ((uVar24 >> 5 & 1) != 0) goto LAB_004431e8;
        uVar24 = uVar24 >> 4;
        goto joined_r0x004431cc;
      }
    }
    else if (bVar43 == 3) {
      if (iVar25 != 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
        if (uVar40 != 1) {
          pcVar23 = ": TTL %us";
          uVar28 = CONCAT11(*(code *)((long)param_1 + 2),*(code *)((long)param_1 + 3));
          goto LAB_0044323c;
        }
        goto LAB_00444734;
      }
    }
    else {
      if (bVar43 != 4) goto switchD_004430c8_default;
      if (iVar25 != 0) goto LAB_00442fb0;
    }
  } while( true );
  if (iVar25 != 0) goto code_r0x0044316c;
  goto LAB_00442e60;
code_r0x0044316c:
  UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
  if (uVar40 == 1) goto LAB_00444734;
  cVar12 = *(code *)((long)param_1 + 2);
  uVar26 = (ulong)(byte)cVar12;
  uVar19 = FUN_0046c6ac(ppuVar35 + 0x1c0,"Unknown",uVar26);
  (*UNRECOVERED_JUMPTABLE)(pcVar39,"\n\t  Subtype %s (%u): ",uVar19,uVar26);
  if (7 < (byte)cVar12) {
switchD_004430c8_default:
    bVar11 = true;
    goto LAB_00442f5c;
  }
  uVar26 = 1L << (uVar26 & 0x3f);
  if ((uVar26 & 0xe6) == 0) {
    uVar24 = (uint)uVar26;
    if ((uVar24 >> 4 & 1) == 0) {
      uVar24 = uVar24 >> 3;
joined_r0x004431cc:
      if ((uVar24 & 1) == 0) goto switchD_004430c8_default;
      UNRECOVERED_JUMPTABLE = *(code **)(pcVar39 + 0x98);
      if (uVar40 < 7) goto LAB_00444734;
      uVar19 = FUN_004101c0(pcVar39,(code *)((long)param_1 + 3));
      (*UNRECOVERED_JUMPTABLE)(pcVar39,&DAT_00494094,uVar19);
    }
    else {
LAB_004431e8:
      lVar15 = FUN_00442ce8(pcVar39,(code *)((long)param_1 + 3),uVar40 - 1);
      if (lVar15 == 0) {
LAB_00444734:
                    /* WARNING: Could not emulate address calculation at 0x00444750 */
                    /* WARNING: Treating indirect jump as call */
        ppuVar20 = (undefined **)(**(code **)(pcVar39 + 0x98))(pcVar39,&UNK_004907ba);
        return ppuVar20;
      }
      (**(code **)(pcVar39 + 0x98))(pcVar39,&DAT_00494094,lVar15);
    }
  }
  else {
LAB_004431d4:
    param_1 = (undefined **)((long)param_1 + 3);
    uVar24 = uVar40 - 1;
LAB_004431dc:
    FUN_0046c9ec(pcVar39,param_1,uVar24);
  }
LAB_00443160:
  bVar11 = false;
  goto LAB_00442f5c;
LAB_00443f10:
  if (uVar40 < 2) goto LAB_00443160;
  pcVar27 = *(code **)(pcVar39 + 0x98);
  pcVar30 = UNRECOVERED_JUMPTABLE + 2;
  cVar12 = *UNRECOVERED_JUMPTABLE;
  cVar5 = UNRECOVERED_JUMPTABLE[1];
  uVar19 = FUN_0046c6ac(in_stack_00000010,"unknown",cVar12);
  (*pcVar27)(pcVar39,"\n\t      CA type \'%s\' (%u), length %u: ",uVar19,cVar12,cVar5);
  if ((cVar12 == (code)0x0 || (byte)cVar5 == 0) || (uVar40 - 2 < (uint)(byte)cVar5))
  goto LAB_00443160;
  UNRECOVERED_JUMPTABLE = pcVar30 + (byte)cVar5;
  FUN_0046c9ec(pcVar39,pcVar30,cVar5);
  uVar40 = (uVar40 - 2) - (uint)(byte)cVar5;
  goto LAB_00443f10;
LAB_004498f0:
  uVar40 = (int)ppuVar35 - (int)UNRECOVERED_JUMPTABLE_04;
  ppuVar35 = (undefined **)(ulong)uVar40;
  UNRECOVERED_JUMPTABLE = (code *)((long)ppuVar33 + (ulong)((int)UNRECOVERED_JUMPTABLE_04 - 3));
  if (uVar40 == 0) {
    return ppuVar20;
  }
  if ((param_1[0x10] < (undefined *)0x3) || (param_1[0x10] + -3 < UNRECOVERED_JUMPTABLE)) {
switchD_0045887c_caseD_70:
    UNRECOVERED_JUMPTABLE = (code *)param_1[0x13];
    pcVar23 = &UNK_00494f30;
    ppuVar20 = param_1;
switchD_0045887c_caseD_78:
                    /* WARNING: Could not recover jumptable at 0x00449b34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ppuVar20 = (undefined **)(*UNRECOVERED_JUMPTABLE)(ppuVar20,pcVar23);
    return ppuVar20;
  }
  cVar12 = *UNRECOVERED_JUMPTABLE;
  uVar40 = (uint)CONCAT11(UNRECOVERED_JUMPTABLE[1],UNRECOVERED_JUMPTABLE[2]);
  UNRECOVERED_JUMPTABLE_04 = (undefined **)(ulong)uVar40;
  if ((0x578 < uVar40) || (*(int *)(param_1 + 5) != 0)) {
    (*(code *)param_1[0x13])(param_1,ppuVar37,uVar40);
  }
  if (uVar40 < 3) goto switchD_0045887c_caseD_70;
  uVar24 = (byte)cVar12 - 1;
  ppuVar33 = (undefined **)(UNRECOVERED_JUMPTABLE + 3);
  if (uVar24 < 5) {
                    /* WARNING: Could not recover jumptable at 0x00449988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ppuVar20 = (undefined **)
               (*(code *)((long)(char)*(code *)((long)param_3 + (ulong)uVar24 + 0xec4) * 4 +
                         0x44998c))();
    return ppuVar20;
  }
  ppuVar20 = (undefined **)(*(code *)param_1[0x13])(param_1,pcVar39,(uint)(byte)cVar12,uVar40);
  goto LAB_004498f0;
LAB_0045f4e4:
  iVar25 = (int)uVar26;
  UNRECOVERED_JUMPTABLE = (code *)param_1[0x13];
  iVar14 = (int)uVar31;
  if ((int)(uint)(byte)pcVar39[0x11] <= iVar25) goto code_r0x0045f4f8;
  if (*(code *)((long)param_3 + uVar26 + 0x2e) == (code)0x1) {
    if (iVar14 == -2) {
      pcVar23 = " acked %d";
    }
    else {
      if (iVar25 + -1 == iVar14) {
        uVar31 = uVar26 & 0xffffffff;
        goto LAB_0045fa10;
      }
      pcVar23 = ",%d";
    }
    (*UNRECOVERED_JUMPTABLE)(param_1,pcVar23,uVar40 + iVar25);
    uVar31 = uVar26 & 0xffffffff;
    uVar32 = uVar26 & 0xffffffff;
  }
  else if ((iVar25 + -1 == iVar14) && (iVar14 != (int)uVar32)) {
    (*UNRECOVERED_JUMPTABLE)(param_1,"-%d",(uVar40 - 1) + iVar25);
  }
LAB_0045fa10:
  uVar26 = uVar26 + 1;
  goto LAB_0045f4e4;
LAB_00459ca4:
  if ((uint)ppuVar33 < 2) {
LAB_00459b34:
    if (1 < *(int *)(param_1 + 5)) {
      FUN_0046c5d8(param_1,UNRECOVERED_JUMPTABLE + 2,"\n\t    ",param_4 + -2);
    }
LAB_00459ac4:
    return (undefined **)((ulong)UNRECOVERED_JUMPTABLE_04 & 0xffffffff);
  }
  if ((param_1[0x10] < (undefined *)0x2) || (param_1[0x10] + -2 < UNRECOVERED_JUMPTABLE)) {
    (*(code *)param_1[0x13])(param_1,"[|ipcp]");
    UNRECOVERED_JUMPTABLE_04 = (undefined **)0x0;
    goto LAB_00459ac4;
  }
  cVar12 = *UNRECOVERED_JUMPTABLE;
  cVar5 = UNRECOVERED_JUMPTABLE[1];
  uVar40 = (uint)(byte)cVar5;
  if (cVar12 == (code)0x0 || uVar40 == 0) goto LAB_00459b34;
  pcVar39 = (code *)param_1[0x13];
  uVar19 = FUN_0046c6ac(ppuVar35 + 0x40,ppuVar37,cVar12);
  ppuVar33 = (undefined **)(ulong)((uint)ppuVar33 - uVar40);
  UNRECOVERED_JUMPTABLE = UNRECOVERED_JUMPTABLE + (byte)cVar5;
  (*pcVar39)(param_1,"\n\t\t%s Suboption #%u, length %u",uVar19,cVar12,uVar40);
  goto LAB_00459ca4;
code_r0x0045888c:
  uVar40 = 0x8281;
LAB_0045873c:
  if (param_2 != uVar40) goto LAB_0045867c;
  goto LAB_00458744;
code_r0x0045f4f8:
  if ((iVar14 == iVar25 + -1) && (iVar14 != (int)uVar32)) {
    (*UNRECOVERED_JUMPTABLE)(param_1,"-%d",(uVar40 - 1) + iVar25);
  }
  uVar31 = 0xfffffffe;
  uVar32 = 0xfffffffe;
  uVar26 = 0;
  while( true ) {
    iVar25 = (int)uVar26;
    UNRECOVERED_JUMPTABLE = (code *)param_1[0x13];
    iVar14 = (int)uVar31;
    if ((int)(uint)(byte)pcVar39[0x11] <= iVar25) break;
    if (*(code *)((long)param_3 + uVar26 + 0x2e) == (code)0x0) {
      if (iVar14 == -2) {
        pcVar23 = " nacked %d";
      }
      else {
        if (iVar25 + -1 == iVar14) {
          uVar31 = uVar26 & 0xffffffff;
          goto LAB_0045fa9c;
        }
        pcVar23 = ",%d";
      }
      (*UNRECOVERED_JUMPTABLE)(param_1,pcVar23,uVar40 + iVar25);
      uVar31 = uVar26 & 0xffffffff;
      uVar32 = uVar26 & 0xffffffff;
    }
    else if ((iVar25 + -1 == iVar14) && (iVar14 != (int)uVar32)) {
      (*UNRECOVERED_JUMPTABLE)(param_1,"-%d",(uVar40 - 1) + iVar25);
    }
LAB_0045fa9c:
    uVar26 = uVar26 + 1;
  }
  if ((iVar14 == iVar25 + -1) && (iVar14 != (int)uVar32)) {
    (*UNRECOVERED_JUMPTABLE)(param_1,"-%d",(uVar40 - 1) + iVar25);
  }
  ppuVar37 = (undefined **)((long)ppuVar37 + (ulong)(byte)pcVar39[0x11]);
LAB_0045f590:
  if ((*(int *)(param_1 + 5) < 2) || ((long)param_1[0x10] - (long)ppuVar37 < 4)) goto LAB_0045e650;
  (*(code *)param_1[0x13])(param_1," ifmtu");
  if (((undefined *)0x3 < param_1[0x10]) && (ppuVar37 <= param_1[0x10] + -4)) {
    uVar40 = (*(uint *)ppuVar37 & 0xff00ff00) >> 8 | (*(uint *)ppuVar37 & 0xff00ff) << 8;
    (*(code *)param_1[0x13])(param_1," %d",uVar40 >> 0x10 | uVar40 << 0x10);
    if ((long)param_1[0x10] - ((long)ppuVar37 + 4) < 4) goto LAB_0045e650;
    (*(code *)param_1[0x13])(param_1," maxmtu");
    if (((undefined *)0x3 < param_1[0x10]) && ((code *)((long)ppuVar37 + 4) <= param_1[0x10] + -4))
    {
      uVar40 = (*(uint *)((long)ppuVar37 + 4) & 0xff00ff00) >> 8 |
               (*(uint *)((long)ppuVar37 + 4) & 0xff00ff) << 8;
      (*(code *)param_1[0x13])(param_1," %d",uVar40 >> 0x10 | uVar40 << 0x10);
      if ((long)param_1[0x10] - (long)(ppuVar37 + 1) < 4) goto LAB_0045e650;
      (*(code *)param_1[0x13])(param_1," rwind");
      if (((undefined *)0x3 < param_1[0x10]) && (ppuVar37 + 1 <= param_1[0x10] + -4)) {
        uVar40 = (*(uint *)(ppuVar37 + 1) & 0xff00ff00) >> 8 |
                 (*(uint *)(ppuVar37 + 1) & 0xff00ff) << 8;
        (*(code *)param_1[0x13])(param_1," %d",uVar40 >> 0x10 | uVar40 << 0x10);
        if ((long)param_1[0x10] - ((long)ppuVar37 + 0xc) < 4) goto LAB_0045e650;
        (*(code *)param_1[0x13])(param_1," maxpackets");
        if (((undefined *)0x3 < param_1[0x10]) &&
           ((code *)((long)ppuVar37 + 0xc) <= param_1[0x10] + -4)) {
          uVar40 = (*(uint *)((long)ppuVar37 + 0xc) & 0xff00ff00) >> 8 |
                   (*(uint *)((long)ppuVar37 + 0xc) & 0xff00ff) << 8;
          (*(code *)param_1[0x13])(param_1," %d",uVar40 >> 0x10 | uVar40 << 0x10);
          goto LAB_0045e650;
        }
      }
    }
  }
LAB_0045eca4:
  (*(code *)param_1[0x13])(param_1," [|ack]");
LAB_0045e650:
  ppuVar20 = (undefined **)(*(code *)param_1[0x13])(param_1," (%d)",param_2);
  return ppuVar20;
switchD_00458eec_caseD_1:
  if ((long)((long)UNRECOVERED_JUMPTABLE_04 + -4) < 1) {
    return ppuVar20;
  }
  if ((ppuVar20 != (undefined **)0x0) && (ppuVar33 <= (undefined **)((long)ppuVar20 + -1))) {
    UNRECOVERED_JUMPTABLE = (code *)((long)param_3 + 5);
    if ((long)((long)UNRECOVERED_JUMPTABLE_04 + -5) <
        (long)(ulong)(byte)*(code *)((long)param_3 + 4)) {
      return (undefined **)((long)ppuVar20 + -1);
    }
    pcVar39 = UNRECOVERED_JUMPTABLE + (byte)*(code *)((long)param_3 + 4);
    (*(code *)param_1[0x13])(param_1,", Value ");
    for (; pcVar39 != UNRECOVERED_JUMPTABLE; UNRECOVERED_JUMPTABLE = UNRECOVERED_JUMPTABLE + 1) {
      if ((param_1[0x10] == (undefined *)0x0) || (param_1[0x10] + -1 < UNRECOVERED_JUMPTABLE))
      goto LAB_0045900c;
      (*(code *)param_1[0x13])(param_1,&DAT_0048d033,*UNRECOVERED_JUMPTABLE);
    }
    (*(code *)param_1[0x13])(param_1,", Name ");
    pcVar39 = UNRECOVERED_JUMPTABLE;
    while( true ) {
      uVar24 = (int)pcVar39 - (int)UNRECOVERED_JUMPTABLE;
      if ((int)(uVar40 - ((int)UNRECOVERED_JUMPTABLE - iVar25)) <= (int)uVar24) {
        return (undefined **)(ulong)uVar24;
      }
      if ((param_1[0x10] == (undefined *)0x0) || (param_1[0x10] + -1 < pcVar39)) break;
      FUN_0046c9c0(param_1,*pcVar39);
      pcVar39 = pcVar39 + 1;
    }
  }
LAB_0045900c:
  pcVar23 = &UNK_0049bc7f;
  UNRECOVERED_JUMPTABLE_06 = (undefined **)param_1[0x13];
LAB_00458644:
  ppuVar20 = param_1;
LAB_00458d40:
                    /* WARNING: Could not recover jumptable at 0x00458d58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ppuVar20 = (undefined **)(*(code *)UNRECOVERED_JUMPTABLE_06)(ppuVar20,pcVar23);
  return ppuVar20;
}

