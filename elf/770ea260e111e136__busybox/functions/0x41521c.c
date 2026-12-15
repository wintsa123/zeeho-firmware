// 功能：功能未能确认；可见对 exit、strcasecmp 的调用。
// rea decompile_all
// name: FUN_0041521c
// address: 0x41521c
// body: available
// range: 0x41521c-0x41577b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x415290 to 0x4060c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4152bc to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041521c(undefined8 param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  char *pcVar8;
  char *param2;
  undefined8 uVar9;
  long *plVar10;
  char *__s;
  char *param1;
  char *pcVar11;
  long *plVar12;
  long *plVar13;
  int local_48;
  int local_44;
  uint local_40;
  int local_3c;
  uint local_38;
  int local_30;
  int local_2c;
  ushort local_28;
  short local_20;
  
  uVar5 = FUN_0047c67c(param_2,"^bGavzgq");
  plVar12 = (long *)(param_2 + (long)optind * 8);
  if (plVar12[1] == 0) {
    uVar5 = uVar5 | 0x20;
  }
  if ((uVar5 >> 5 & 1) == 0) {
    uVar9 = *(undefined8 *)(param_2 + (long)optind * 8);
    uVar7 = FUN_0047a5dc(uVar9,0x802);
    if ((int)uVar7 < 0) {
      FUN_00408150(uVar9);
                    /* WARNING: Subroutine does not return */
      exit(0xc9);
    }
    FUN_00415164(uVar7,4,&local_48);
    if ((uVar5 >> 4 & 1) != 0) {
      local_38 = 0;
    }
    plVar13 = plVar12;
    while( true ) {
      pcVar11 = (char *)plVar13[1];
      plVar10 = plVar13 + 1;
      if (pcVar11 == (char *)0x0) break;
      cVar2 = *pcVar11;
      if (cVar2 == '^') {
        pcVar11 = pcVar11 + 1;
      }
      iVar6 = FUN_004150f4("spd_normal",pcVar11);
      if (iVar6 < 0) {
        pcVar8 = "invalid flag: %s";
LAB_004152bc:
                    /* WARNING: Subroutine does not return */
        FUN_004083a8(pcVar8,pcVar11);
      }
      if ((iVar6 - 0x10U < 7) && (plVar10 = plVar13 + 2, plVar13[2] == 0)) {
        pcVar8 = "%s requires an argument";
        goto LAB_004152bc;
      }
      if (cVar2 == '^') {
        if (9 < iVar6 - 6U) {
          pcVar8 = "can\'t invert %s";
          goto LAB_004152bc;
        }
        local_38 = local_38 & (*(ushort *)(&DAT_0048a7e6 + (long)iVar6 * 2) ^ 0xffffffff);
        goto LAB_00415360;
      }
      switch(iVar6) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
        local_38 = local_38 & 0xffffefcf;
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
        local_38 = local_38 | *(ushort *)(&DAT_0048a7e6 + (long)iVar6 * 2);
LAB_00415360:
        break;
      case 0x10:
        local_40 = FUN_0041514c(*plVar10);
        break;
      case 0x11:
        local_3c = FUN_0041514c(*plVar10);
        break;
      case 0x12:
        local_30 = FUN_0041514c(*plVar10);
        break;
      case 0x13:
        pcVar11 = (char *)*plVar10;
        iVar6 = FUN_004150f4("unknown",pcVar11);
        if (iVar6 < 0) {
          pcVar8 = "illegal UART type: %s";
          goto LAB_004152bc;
        }
        local_48 = iVar6;
        break;
      case 0x14:
        local_2c = FUN_0041514c(*plVar10);
        break;
      case 0x15:
        local_28 = FUN_0041514c(*plVar10);
        break;
      case 0x16:
        pcVar11 = (char *)*plVar10;
        iVar6 = strcasecmp(pcVar11,"none");
        if (iVar6 == 0) {
          sVar4 = -1;
        }
        else {
          iVar6 = strcasecmp(pcVar11,"infinite");
          sVar4 = 0;
          if (iVar6 != 0) {
            sVar4 = FUN_0041514c(pcVar11);
          }
        }
        local_20 = sVar4;
        break;
      case 0x17:
        FUN_00415164(uVar7 & 0xffffffff,7,&local_48);
      }
      plVar13 = plVar10;
    }
    FUN_00415164(uVar7 & 0xffffffff,9,&local_48);
    plVar12[1] = 0;
  }
  if ((uVar5 & 0x28) != 0) {
    uVar5 = uVar5 & 7;
    do {
      pcVar11 = (char *)*plVar12;
      uVar9 = FUN_0047a5dc(pcVar11,0x802);
      if ((int)uVar9 < 0 && uVar5 != 1) {
        FUN_00408150(pcVar11);
        goto LAB_00415754;
      }
      if (((int)uVar9 < 0) || (iVar6 = FUN_00415164(uVar9,0x1c,&local_48), iVar6 < 0))
      goto LAB_00415754;
      if (local_48 < 0x14) {
        pcVar8 = (char *)FUN_00407e88("unknown");
      }
      else {
        pcVar8 = "undefined";
      }
      switch(uVar5) {
      case 0:
        printf("%s, UART: %s, Port: 0x%.4x, IRQ: %d",pcVar11,pcVar8,local_40,local_3c);
      default:
        __s = "";
        param1 = ", Flags: ";
        break;
      case 1:
        if (local_48 == 0) goto LAB_00415754;
        __s = ")";
        param1 = " (";
        printf("%s at 0x%.4x (irq = %d) is a %s",pcVar11,local_40,local_3c,pcVar8);
        break;
      case 2:
        __s = "";
        param1 = " ";
        printf("%s uart %s port 0x%.4x irq %d baud_base %d",pcVar11,pcVar8,local_40,local_3c,
               local_2c);
        break;
      case 4:
        printf("%s, Line %d, UART: %s, Port: 0x%.4x, IRQ: %d\n",pcVar11,local_44,pcVar8,local_40,
               local_3c);
        printf("\tBaud_base: %d, close_delay: %u, divisor: %d\n",local_2c,(uint)local_28,local_30);
        printf("\tclosing_wait: ");
        if (local_20 == 0) {
          pcVar11 = "infinite";
LAB_004155bc:
          puts(pcVar11);
        }
        else {
          if (local_20 == -1) {
            pcVar11 = "none";
            goto LAB_004155bc;
          }
          printf("%u\n");
        }
        __s = "\n";
        param1 = "\tFlags: ";
      }
      uVar3 = local_38;
      uVar1 = local_38 & 0x1030;
      if (uVar1 == 0x30) {
        uVar9 = 5;
LAB_00415608:
        pcVar11 = (char *)FUN_00407e88("spd_normal",uVar9);
        if (pcVar11 == (char *)0x0) goto LAB_004156c8;
        printf("%s%s",param1,pcVar11);
        pcVar11 = " ";
      }
      else {
        if (0x30 < uVar1) {
          if (uVar1 == 0x1000) {
            uVar9 = 3;
          }
          else {
            if (uVar1 != 0x1010) goto LAB_00415520;
            uVar9 = 4;
          }
          goto LAB_00415608;
        }
        if (uVar1 == 0x10) {
          uVar9 = 1;
          goto LAB_00415608;
        }
        if (uVar1 == 0x20) {
          uVar9 = 2;
          goto LAB_00415608;
        }
LAB_00415520:
        if (1 < uVar5) {
          uVar9 = 0;
          goto LAB_00415608;
        }
LAB_004156c8:
        pcVar11 = param1;
      }
      uVar7 = 6;
      do {
        pcVar8 = pcVar11;
        if (((*(ushort *)(&DAT_0048a7e6 + uVar7 * 2) & uVar3) != 0) &&
           ((1 < uVar5 || (5 < (int)uVar7 - 9U)))) {
          param2 = (char *)FUN_00407e88("spd_normal",uVar7 & 0xffffffff);
          pcVar8 = " ";
          printf("%s%s",pcVar11,param2);
        }
        uVar7 = uVar7 + 1;
        pcVar11 = pcVar8;
      } while (uVar7 != 0x10);
      if (param1 == pcVar8) {
        __s = "";
      }
      puts(__s);
LAB_00415754:
      plVar12 = plVar12 + 1;
    } while (*plVar12 != 0);
  }
  return 0;
}

