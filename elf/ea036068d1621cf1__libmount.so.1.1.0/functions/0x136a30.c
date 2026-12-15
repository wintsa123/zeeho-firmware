// 功能：功能未能确认；可见对 getpid 的调用。
// rea decompile_all
// name: FUN_00136a30
// address: 0x136a30
// body: available
// range: 0x136a30-0x136df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00136a30(undefined8 param_1,long param_2,ulong param_3,long param_4)

{
  undefined1 *puVar1;
  FILE *pFVar2;
  __pid_t _Var3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  char *pcVar7;
  long local_90;
  ulong local_88;
  undefined1 auStack_80 [128];
  
  pFVar2 = _stderr;
  if (param_2 == 0) {
    iVar5 = -0x16;
  }
  else {
    if ((DAT_00155220 >> 2 & 1) != 0) {
      _Var3 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
      FUN_001333f8(param_1,"find_overlap requested");
    }
    puVar1 = auStack_80;
    iVar4 = FUN_0013bd40(param_2,puVar1);
    iVar5 = FUN_00133e5c(param_1,2);
    if (iVar5 == 0) {
      if (iVar4 != 0) {
        puVar1 = (undefined1 *)0x0;
      }
LAB_00136af4:
      do {
        do {
          iVar5 = FUN_00134890(param_1);
          if (iVar5 != 0) {
LAB_00136bf4:
            if (iVar5 == 1) {
              iVar5 = 0;
            }
            goto LAB_00136cdc;
          }
          iVar5 = FUN_00135100(param_1,puVar1,param_2,param_3,param_4,0);
          pFVar2 = _stderr;
        } while (iVar5 == 0);
        if (iVar5 < 0) goto LAB_00136bf4;
        if ((DAT_00155220 >> 2 & 1) != 0) {
          _Var3 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
          uVar6 = FUN_00133d5c(param_1);
          FUN_001333f8(param_1,"found %s backed by %s",uVar6,param_2);
        }
        iVar5 = FUN_0013430c(param_1,&local_88);
        pFVar2 = _stderr;
        if (iVar5 != 0) {
          if ((DAT_00155220 >> 2 & 1) != 0) {
            _Var3 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
            uVar6 = FUN_00133d5c(param_1);
            pcVar7 = "failed to get offset for device %s";
LAB_00136bec:
            FUN_001333f8(param_1,pcVar7,uVar6);
          }
          goto LAB_00136bf4;
        }
        iVar5 = FUN_00134bc4(param_1,&local_90);
        pFVar2 = _stderr;
        if (iVar5 != 0) {
          if ((DAT_00155220 >> 2 & 1) != 0) {
            _Var3 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
            uVar6 = FUN_00133d5c(param_1);
            pcVar7 = "failed to get sizelimit for device %s";
            goto LAB_00136bec;
          }
          goto LAB_00136bf4;
        }
        if (local_90 == param_4) {
          if (local_88 == param_3) {
            if ((DAT_00155220 >> 2 & 1) != 0) {
              _Var3 = getpid();
              fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
              uVar6 = FUN_00133d5c(param_1);
              FUN_001333f8(param_1,"overlapping loop device %s (full match)",uVar6);
            }
            iVar5 = 2;
            goto LAB_00136cdc;
          }
          if (param_4 == 0) goto LAB_00136d7c;
LAB_00136d58:
          if (local_90 + local_88 <= param_3) goto LAB_00136af4;
        }
        else if (local_90 != 0) goto LAB_00136d58;
        if ((param_4 == 0) || (local_88 < param_3 + param_4)) {
LAB_00136d7c:
          if ((DAT_00155220 >> 2 & 1) != 0) {
            _Var3 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
            uVar6 = FUN_00133d5c(param_1);
            FUN_001333f8(param_1,"overlapping loop device %s",uVar6);
          }
          iVar5 = 1;
LAB_00136cdc:
          FUN_00133f5c(param_1);
          pFVar2 = _stderr;
          if ((DAT_00155220 >> 2 & 1) == 0) {
            return iVar5;
          }
          _Var3 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
          FUN_001333f8(param_1,"find_overlap done [rc=%d]",iVar5);
          return iVar5;
        }
      } while( true );
    }
  }
  return iVar5;
}

