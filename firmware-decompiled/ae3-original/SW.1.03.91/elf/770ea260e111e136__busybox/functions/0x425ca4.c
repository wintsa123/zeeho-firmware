// 功能：功能未能确认；可见对 close、exit 的调用。
// rea decompile_all
// name: FUN_00425ca4
// address: 0x425ca4
// body: available
// range: 0x425ca4-0x42622f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x425ef4 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x426074 to 0x4060c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x426090 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00425ca4(long *param_1)

{
  short sVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined *puVar11;
  long *plVar12;
  long lVar13;
  uint uVar14;
  char *pcVar15;
  ulong uVar16;
  char *pcVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  DAT_004bdd54 = 2;
  if (*param_1 != 0) {
    iVar3 = FUN_00407df0(&DAT_004a10cf);
    if (iVar3 < 0) {
      iVar3 = FUN_0042ae14(*param_1,DAT_004be028);
    }
    param_1 = param_1 + 1;
    if (iVar3 < 2) {
      uVar9 = FUN_0042579c(param_1,(iVar3 != 0) + '\x10');
      return uVar9;
    }
    if (iVar3 == 2) {
      uVar16 = 0xffffffff;
      plVar12 = (long *)&DAT_004a1039;
      pcVar17 = (char *)0x0;
      lVar20 = 0;
      uVar18 = 0xffffffff;
      uVar19 = 0xffffffff;
      uVar4 = 0;
      uVar14 = 0;
      pcVar15 = (char *)0x0;
      do {
        iVar3 = (int)uVar18;
        iVar8 = (int)uVar19;
        if (*param_1 == 0) {
          if (pcVar15 != (char *)0x0) {
            if (lVar20 != 0) {
              iVar5 = FUN_00409210(0x11,2,0);
              FUN_00408544(&local_28,pcVar15);
              FUN_00409454(iVar5,0x8933,&local_28,"SIOCGIFINDEX");
              local_50 = CONCAT44((int)local_18,0x60000011);
              local_48 = 0;
              local_40 = (ulong)local_40._4_4_ << 0x20;
              FUN_00409230(iVar5,&local_50,0x14);
              FUN_004798e0(iVar5,&local_50,0x14);
              close(iVar5);
              sVar1 = (short)local_48;
              bVar2 = local_48._3_1_;
              local_50 = 0;
              local_48 = 0;
              local_40 = 0;
              uStack_38 = 0;
              local_30 = 0;
              FUN_00408544(&local_50,pcVar15);
              local_40 = CONCAT62(local_40._2_6_,sVar1);
              uVar6 = 0x13;
              if (sVar1 == 1) {
                uVar6 = 0xe;
              }
              uVar7 = FUN_00429e08((long)&local_40 + 2,uVar6,lVar20);
              if ((int)uVar7 < 0) {
                    /* WARNING: Subroutine does not return */
                exit(1);
              }
              if (uVar7 != bVar2) {
                    /* WARNING: Subroutine does not return */
                FUN_004083a8("wrong address (%s) length: expected %d bytes",lVar20,(uint)bVar2);
              }
              uVar9 = FUN_004256c8();
              FUN_00409454(uVar9,0x8924,&local_50,"SIOCSIFHWADDR");
              uVar7 = close((int)uVar9);
              plVar12 = (long *)(ulong)uVar7;
            }
            if (pcVar17 != (char *)0x0) {
              uVar7 = strcmp(pcVar15,pcVar17);
              plVar12 = (long *)(ulong)uVar7;
              if (uVar7 != 0) {
                FUN_00408544(&local_28,pcVar15);
                FUN_00408544(&local_18,pcVar17);
                uVar9 = FUN_004256c8();
                FUN_00409454(uVar9,0x8923,&local_28,"SIOCSIFNAME");
                uVar7 = close((int)uVar9);
                plVar12 = (long *)(ulong)uVar7;
                pcVar15 = pcVar17;
              }
            }
            if (iVar8 != -1) {
              iVar5 = FUN_004256c8(plVar12);
              local_28 = 0;
              uStack_20 = 0;
              local_18 = 0;
              uStack_10 = 0;
              local_8 = 0;
              FUN_00408544(&local_28,pcVar15);
              local_18 = CONCAT44(local_18._4_4_,iVar8);
              FUN_00409454(iVar5,0x8943,&local_28,"SIOCSIFTXQLEN");
              uVar7 = close(iVar5);
              plVar12 = (long *)(ulong)uVar7;
            }
            if (iVar3 != -1) {
              iVar8 = FUN_004256c8(plVar12);
              local_28 = 0;
              uStack_20 = 0;
              local_18 = 0;
              uStack_10 = 0;
              local_8 = 0;
              FUN_00408544(&local_28,pcVar15);
              local_18 = CONCAT44(local_18._4_4_,iVar3);
              FUN_00409454(iVar8,0x8922,&local_28,"SIOCSIFMTU");
              close(iVar8);
            }
            if ((int)uVar16 != -1) {
              FUN_00425710(pcVar15,uVar16);
            }
            if (uVar14 != 0) {
              FUN_00408544(&local_28,pcVar15);
              uVar16 = FUN_004256c8();
              FUN_00409454(uVar16,0x8913,&local_28,"SIOCGIFFLAGS");
              if ((((int)(short)(ushort)local_18 ^ uVar4) & uVar14) != 0) {
                local_18 = CONCAT62(local_18._2_6_,
                                    (ushort)local_18 ^
                                    ((ushort)local_18 ^ (ushort)uVar4) & (ushort)uVar14);
                FUN_00409454(uVar16 & 0xffffffff,0x8914,&local_28,"SIOCSIFFLAGS");
              }
              close((int)uVar16);
            }
            return 0;
          }
          pcVar17 = "\"dev\"";
          pcVar15 = "%s requires an argument";
LAB_00425ef4:
                    /* WARNING: Subroutine does not return */
          FUN_004083a8(pcVar15,pcVar17);
        }
        plVar12 = (long *)FUN_00407df0(&DAT_004a1039);
        uVar7 = (uint)plVar12;
        if (uVar7 == 0) {
          uVar14 = uVar14 | 1;
          uVar4 = uVar4 | 1;
        }
        else if (uVar7 == 1) {
          uVar14 = uVar14 | 1;
          uVar4 = uVar4 & 0xfffffffe;
        }
        else if (uVar7 == 2) {
          plVar12 = (long *)FUN_0042adf0(param_1);
          pcVar17 = (char *)*plVar12;
          param_1 = plVar12;
        }
        else if (uVar7 == 3) {
          param_1 = (long *)FUN_0042adf0(param_1);
          pcVar10 = "les";
          if (iVar3 != -1) {
            lVar13 = *param_1;
            puVar11 = &DAT_0049e763;
LAB_00425de8:
            pcVar10 = (char *)FUN_0042aed8(puVar11,lVar13);
          }
          plVar12 = (long *)FUN_0042ae2c(*param_1,pcVar10 + 0x763);
          uVar18 = (ulong)plVar12 & 0xffffffff;
        }
        else if (uVar7 == 4) {
          param_1 = (long *)FUN_0042adf0(param_1);
          if (iVar8 != -1) {
            puVar11 = &DAT_004a0fce;
            lVar13 = *param_1;
            goto LAB_00425de8;
          }
          plVar12 = (long *)FUN_0042ae2c(*param_1,&DAT_004a0fce);
          uVar19 = (ulong)plVar12 & 0xffffffff;
        }
        else if (uVar7 == 8) {
          plVar12 = (long *)FUN_0042adf0(param_1);
          lVar20 = *plVar12;
          param_1 = plVar12;
        }
        else if (uVar7 == 9) {
          param_1 = (long *)FUN_0042adf0(param_1);
          plVar12 = (long *)FUN_0042a0c0(*param_1);
          uVar16 = (ulong)plVar12 & 0xffffffff;
        }
        else {
          if (uVar7 != 10) {
            if (10 < uVar7) {
              if (uVar7 == 0xb) {
                plVar12 = (long *)FUN_0042adf0(param_1);
                param_1 = plVar12;
              }
              if (pcVar15 == (char *)0x0) {
                pcVar15 = (char *)*param_1;
                goto LAB_00425d6c;
              }
              FUN_0042aef0("dev");
            }
            param_1 = (long *)FUN_0042adf0(param_1);
            plVar12 = (long *)FUN_00407d98(&DAT_004a0f63,*param_1);
            iVar3 = (int)plVar12;
            if (uVar7 == 5) {
              if (-1 < iVar3) {
                plVar12 = (long *)(ulong)(uVar4 | 0x1000);
                uVar14 = uVar14 | 0x1000;
                uVar4 = uVar4 & 0xffffefff;
LAB_00425f04:
                if (iVar3 == 0) {
                  uVar4 = (uint)plVar12;
                }
                goto LAB_00425d6c;
              }
              pcVar17 = "multicast";
            }
            else if (uVar7 == 6) {
              if (-1 < iVar3) {
                plVar12 = (long *)(ulong)(uVar4 & 0xffffff7f);
                uVar14 = uVar14 | 0x80;
                uVar4 = uVar4 | 0x80;
                goto LAB_00425f04;
              }
              pcVar17 = "arp";
            }
            else {
              if (uVar7 != 7) goto LAB_00425d6c;
              if (-1 < iVar3) {
                plVar12 = (long *)(ulong)(uVar4 | 0x100);
                uVar14 = uVar14 | 0x100;
                uVar4 = uVar4 & 0xfffffeff;
                goto LAB_00425f04;
              }
              pcVar17 = "promisc";
            }
            pcVar15 = "argument of \"%s\" must be \"on\" or \"off\"";
            goto LAB_00425ef4;
          }
          uVar16 = 0;
        }
LAB_00425d6c:
        param_1 = param_1 + 1;
      } while( true );
    }
  }
  DAT_004be015 = 0x11;
  uVar9 = FUN_00425130(param_1,0);
  return uVar9;
}

