// 功能：功能未能确认；可见对 strcmp、strtoul 的调用。
// rea decompile_all
// name: FUN_00420544
// address: 0x420544
// body: available
// range: 0x420544-0x4209b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x420560 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00420544(undefined8 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  long *plVar8;
  ulong uVar9;
  char *pcVar10;
  char *pcVar11;
  undefined1 *puVar12;
  long lVar13;
  char *local_48;
  undefined8 local_40;
  undefined8 local_38;
  uint local_30;
  undefined1 auStack_28 [40];
  
  if (*(long *)(param_2 + 8) != 0) {
    FUN_00429584(auStack_28);
    plVar8 = (long *)(param_2 + 0x10);
    iVar2 = FUN_00407df0("qdisc",*(undefined8 *)(param_2 + 8));
    if (-1 < iVar2) {
      if (*(long *)(param_2 + 0x10) == 0) goto LAB_0042062c;
      iVar3 = FUN_00407df0(&DAT_004a0391);
      if (-1 < iVar3) goto LAB_004205b0;
      pcVar11 = *(char **)(param_2 + 8);
      lVar13 = *(long *)(param_2 + 0x10);
LAB_004205ac:
      FUN_0042ae14(lVar13,pcVar11);
LAB_004205b0:
      plVar8 = (long *)(param_2 + 0x18);
      do {
        local_40 = 0;
        local_38 = 0;
        lVar13 = 0;
        local_30 = 0;
        FUN_0042a0ec(auStack_28);
LAB_004205d8:
        if (*plVar8 != 0) {
          iVar4 = FUN_00407df0(&DAT_004a02b1);
          iVar6 = iVar4;
          if (iVar4 != 0) goto LAB_004206b4;
          plVar8 = (long *)FUN_0042adf0(plVar8);
          if (lVar13 != 0) {
            plVar8 = (long *)FUN_0042aef0("dev",*plVar8);
          }
          lVar13 = *plVar8;
          plVar8 = plVar8 + 1;
          uVar5 = FUN_0042a0c0(lVar13);
          local_40 = CONCAT44(uVar5,(undefined4)local_40);
          pcVar11 = param_2;
          if (4 < iVar3) {
            DAT_004be068._0_4_ = uVar5;
          }
LAB_00420688:
          plVar8 = (long *)FUN_0042adf0(plVar8);
          if (iVar6 != 1) {
            param_2 = (char *)*plVar8;
            if (iVar6 != 2) {
              if (iVar6 == 4) {
                pcVar10 = "handle";
                if ((int)local_38 == 0) {
                  uVar5 = thunk_FUN_0042ae2c(param_2,"handle");
                  local_38 = CONCAT44(local_38._4_4_,uVar5);
                  goto LAB_004205d8;
                }
              }
              else {
                if ((iVar6 == 5 && iVar2 == 1) && (iVar3 == 2)) goto LAB_004205d8;
                if (iVar6 - 6U < 2) {
                  iVar6 = 0x4be068;
                  pcVar10 = "priority";
                  if (DAT_004be070._4_4_ == 0) {
                    DAT_004be070._4_4_ = thunk_FUN_0042ae2c(param_2,"priority");
                    goto LAB_004205d8;
                  }
                }
                else {
                  if (iVar6 != 8) goto LAB_004205d8;
                  iVar6 = 0x4be068;
                  if ((uint)DAT_004be078 == 0) {
                    iVar6 = FUN_0042a120(&local_48,param_2);
                    if (iVar6 != 0) {
                      pcVar11 = "protocol";
                      goto LAB_00420720;
                    }
                    DAT_004be078._0_4_ = (uint)(ushort)local_48;
                    goto LAB_004205d8;
                  }
                  pcVar10 = "protocol";
                }
              }
LAB_004207b8:
              pcVar11 = param_2;
              goto LAB_004206b0;
            }
            if (local_38._4_4_ != 0) {
              pcVar10 = "parent";
              goto LAB_004207b8;
            }
            iVar6 = strcmp(param_2,"root");
            if (iVar6 != 0) {
              iVar6 = strcmp(param_2,"none");
              if (iVar6 == 0) {
                uVar7 = 0;
                goto LAB_00420848;
              }
              uVar9 = strtoul(param_2,&local_48,0x10);
              uVar7 = (uint)uVar9;
              pcVar11 = (char *)CONCAT62(local_48._2_6_,(ushort)local_48);
              cVar1 = *pcVar11;
              if (pcVar11 == param_2) {
                if (cVar1 == ':') {
                  uVar7 = 0;
                  goto LAB_00420810;
                }
              }
              else {
                if (cVar1 != ':') {
                  if (cVar1 != '\0') goto LAB_00420870;
                  goto LAB_00420848;
                }
LAB_00420810:
                if (uVar7 < 0x10000) {
                  param_2 = (char *)(ulong)(uVar7 << 0x10);
                  uVar9 = strtoul(pcVar11 + 1,&local_48,0x10);
                  if ((*(char *)CONCAT62(local_48._2_6_,(ushort)local_48) == '\0') &&
                     ((uint)uVar9 < 0x10000)) {
                    uVar7 = uVar7 << 0x10 | (uint)uVar9;
                    goto LAB_00420848;
                  }
                }
              }
LAB_00420870:
              pcVar11 = "parent";
              goto LAB_00420720;
            }
            uVar7 = 0xffffffff;
LAB_00420848:
            local_38 = CONCAT44(uVar7,(int)local_38);
            if (iVar2 == 2) {
              DAT_004be070._0_4_ = uVar7;
            }
            goto LAB_004205d8;
          }
          if (local_38._4_4_ != 0) {
            pcVar10 = (char *)*plVar8;
            param_2 = "parent";
LAB_004206b0:
            iVar4 = FUN_0042aed8(param_2,pcVar10);
            param_2 = pcVar11;
LAB_004206b4:
            if ((iVar4 != 3 || iVar2 != 1) || (iVar3 < 5)) {
              if (iVar2 != 0 || iVar6 != 4) goto LAB_00420754;
              if (iVar3 == 2) goto LAB_004206dc;
              goto LAB_00420770;
            }
LAB_004206dc:
            plVar8 = (long *)FUN_0042adf0(plVar8);
            param_2 = (char *)*plVar8;
            iVar4 = strcmp(param_2,"none");
            if (iVar4 == 0) {
              iVar4 = 0;
            }
            else {
              uVar9 = strtoul(param_2,&local_48,0x10);
              if ((param_2 == (char *)CONCAT62(local_48._2_6_,(ushort)local_48)) ||
                 (cVar1 = *(char *)CONCAT62(local_48._2_6_,(ushort)local_48),
                 iVar4 = (int)uVar9 << 0x10, cVar1 != ':' && cVar1 != '\0')) {
                pcVar11 = "qdisc";
                goto LAB_00420720;
              }
            }
            pcVar11 = param_2;
            DAT_004be068._4_4_ = iVar4;
            goto LAB_00420688;
          }
          local_38 = CONCAT44(0xffffffff,(int)local_38);
          param_2 = pcVar11;
          if (iVar2 == 2) {
            DAT_004be070._0_4_ = 0xffffffff;
          }
          goto LAB_004205d8;
        }
        if (iVar3 < 5) {
          return 0;
        }
        if (iVar2 == 2) {
          local_30 = (uint)DAT_004be078 & 0xffff | DAT_004be070._4_4_ << 0x10;
          uVar5 = 0x2e;
        }
        else if (iVar2 == 0) {
          uVar5 = 0x26;
        }
        else {
          uVar5 = 0x2e;
          if (iVar2 == 1) {
            uVar5 = 0x2a;
          }
        }
        iVar3 = FUN_00429660(auStack_28,uVar5,&local_40,0x14);
        if (-1 < iVar3) {
          if (iVar2 == 0) {
            puVar12 = &DAT_00420130;
          }
          else {
            puVar12 = &LAB_0041fe88;
            if (iVar2 == 1) {
              puVar12 = &DAT_0042037c;
            }
          }
          FUN_004296f8(auStack_28,puVar12,0);
          return 0;
        }
        FUN_00408160("can\'t send dump request");
LAB_0042062c:
        iVar3 = 5;
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004077fc();
LAB_00420754:
  if ((iVar2 == 0) || ((pcVar11 = param_2, 1 < iVar6 - 1U && (iVar2 != 2 || iVar6 < 6)))) {
LAB_00420770:
    pcVar11 = "command";
LAB_00420720:
    lVar13 = *plVar8;
    goto LAB_004205ac;
  }
  goto LAB_00420688;
}

