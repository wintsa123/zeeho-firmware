// 功能：功能未能确认；可见对 getpid、strlen 的调用。
// rea decompile_all
// name: FUN_0011df3c
// address: 0x11df3c
// body: available
// range: 0x11df3c-0x11e4ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0011df3c(long param_1,long param_2)

{
  uint uVar1;
  FILE *pFVar2;
  __pid_t _Var3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  size_t sVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *local_10;
  undefined8 local_8;
  
  if (*(int *)(param_2 + 0x14) < -1) {
    return -0x16;
  }
  FUN_0010f040();
  pFVar2 = _stderr;
  if ((*(uint *)(param_1 + 0x30) >> 4 & 1) == 0) {
    if ((*(ulong *)(param_1 + 0x10) != 0) &&
       ((0x400 < *(ulong *)(param_1 + 0x10) || ((*(uint *)(param_1 + 0x2c) & 0xf000) == 0x2000)))) {
      if ((DAT_00150b0c >> 8 & 1) != 0) {
        _Var3 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
        FUN_0011dea0("--> starting probing loop [SUBLKS idx=%d]",*(undefined4 *)(param_2 + 0x14));
      }
      uVar9 = (ulong)(*(int *)(param_2 + 0x14) + 1);
      if (*(int *)(param_2 + 0x14) < 0) {
        uVar9 = 0;
      }
      iVar4 = 1;
      for (; uVar9 < 0x4a; uVar9 = uVar9 + 1) {
        puVar8 = (undefined8 *)(&PTR_PTR_00150830)[uVar9];
        local_10 = (undefined8 *)0x0;
        local_8 = 0;
        *(uint *)(param_2 + 0x14) = (uint)uVar9;
        pFVar2 = _stderr;
        if ((*(long *)(param_2 + 0x18) == 0) ||
           ((*(ulong *)(*(long *)(param_2 + 0x18) + (uVar9 >> 6) * 8) >> ((uint)uVar9 & 0x3f) & 1)
            == 0)) {
          if ((((*(uint *)(puVar8 + 2) != 0) &&
               (*(ulong *)(param_1 + 0x10) < (ulong)*(uint *)(puVar8 + 2))) ||
              (((*(uint *)(puVar8 + 1) & 0x14) != 0 && (iVar4 = FUN_0010fa68(param_1), iVar4 != 0)))
              ) || (((*(uint *)(puVar8 + 1) >> 2 & 1) != 0 &&
                    (iVar4 = FUN_0010fa5c(param_1), iVar4 != 0)))) goto LAB_0011e130;
          pFVar2 = _stderr;
          if ((DAT_00150b0c >> 8 & 1) != 0) {
            _Var3 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
            FUN_0011dea0("[%zd] %s:",uVar9,*puVar8);
          }
          iVar4 = FUN_0010fec8(param_1,puVar8,&local_8,&local_10);
          pFVar2 = _stderr;
          if (iVar4 < 0) break;
          if (iVar4 == 0) {
            if (puVar8[3] != 0) {
              if ((DAT_00150b0c >> 8 & 1) != 0) {
                _Var3 = getpid();
                fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
                FUN_0011dea0("\tcall probefunc()");
              }
              iVar4 = (*(code *)puVar8[3])(param_1,local_10);
              if (iVar4 != 0) {
                FUN_0010f040(param_1,param_2);
                if (-1 < iVar4) goto LAB_0011e264;
                break;
              }
            }
            if ((*(uint *)(param_2 + 0xc) >> 5 & 1) == 0) {
LAB_0011e288:
              uVar1 = *(uint *)(puVar8 + 1);
              lVar6 = FUN_0010f304(param_1);
              if ((*(uint *)(lVar6 + 0xc) >> 7 & 1) != 0) {
                if ((uVar1 >> 1 & 1) == 0) {
                  if ((uVar1 >> 2 & 1) == 0) {
                    if ((uVar1 >> 3 & 1) == 0) {
                      pcVar5 = "other";
                      if ((uVar1 & 0x10) == 0) {
                        pcVar5 = "unknown";
                      }
                    }
                    else {
                      pcVar5 = "crypto";
                    }
                  }
                  else {
                    pcVar5 = "raid";
                  }
                }
                else {
                  pcVar5 = "filesystem";
                }
                sVar7 = strlen(pcVar5);
                iVar4 = FUN_0011028c(param_1,"USAGE",pcVar5,sVar7 + 1);
                if (iVar4 != 0) goto LAB_0011e34c;
              }
              if ((local_10 == (undefined8 *)0x0) ||
                 (iVar4 = FUN_001103c8(param_1,local_8,*(undefined4 *)(local_10 + 1),*local_10),
                 iVar4 == 0)) {
                pFVar2 = _stderr;
                if ((DAT_00150b0c >> 8 & 1) == 0) {
                  return 0;
                }
                _Var3 = getpid();
                fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
                FUN_0011dea0("<-- leaving probing loop (type=%s) [SUBLKS idx=%d]",*puVar8,
                             *(undefined4 *)(param_2 + 0x14));
                return 0;
              }
            }
            else {
              pcVar5 = (char *)*puVar8;
              sVar7 = strlen(pcVar5);
              iVar4 = FUN_0011028c(param_1,"TYPE",pcVar5,sVar7 + 1);
              if (iVar4 == 0) goto LAB_0011e288;
            }
LAB_0011e34c:
            FUN_0010f040(param_1,param_2);
            pFVar2 = _stderr;
            if ((DAT_00150b0c >> 8 & 1) != 0) {
              _Var3 = getpid();
              fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
              FUN_0011dea0("failed to set result -- ignore");
            }
          }
        }
        else {
          if ((DAT_00150b0c >> 8 & 1) != 0) {
            _Var3 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
            FUN_0011dea0("filter out: %s",*puVar8);
          }
LAB_0011e130:
          iVar4 = 1;
        }
LAB_0011e264:
      }
      pFVar2 = _stderr;
      if ((DAT_00150b0c >> 8 & 1) == 0) {
        return iVar4;
      }
      _Var3 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
      FUN_0011dea0("<-- leaving probing loop (failed=%d) [SUBLKS idx=%d]",iVar4,
                   *(undefined4 *)(param_2 + 0x14));
      return iVar4;
    }
    if ((DAT_00150b0c >> 8 & 1) == 0) {
      return 1;
    }
    _Var3 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
    pcVar5 = "*** ignore (size <= 1024)";
  }
  else {
    if ((DAT_00150b0c >> 8 & 1) == 0) {
      return 1;
    }
    _Var3 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
    pcVar5 = "*** ignore (noscan flag)";
  }
  FUN_0011dea0(pcVar5);
  return 1;
}

