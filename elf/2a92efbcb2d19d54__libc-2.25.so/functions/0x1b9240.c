// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_001b9240
// address: 0x1b9240
// body: available
// range: 0x1b9240-0x1b95c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001b9240(long *param_1,undefined8 param_2,undefined8 param_3,long param_4,long *param_5,
                 undefined4 param_6,uint param_7)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_38;
  undefined8 uStack_30;
  char *local_28;
  long local_20 [3];
  undefined1 local_4 [4];
  
  lVar5 = *param_5;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = (char *)0x0;
  bVar1 = *(byte *)(param_4 + lVar5);
  if (bVar1 != 0) {
    iVar3 = 1;
    do {
      if (bVar1 == 0x3b) {
LAB_001b94cc:
        free(local_28);
        return 2;
      }
      if (bVar1 < 0x3c) {
        if (bVar1 != 0x24) {
          if (bVar1 < 0x25) {
            if (bVar1 == 10) goto LAB_001b94cc;
          }
          else if (bVar1 == 0x28) {
            iVar3 = iVar3 + 1;
          }
          else if ((bVar1 == 0x29) && (iVar3 = iVar3 + -1, iVar3 == 0)) {
            local_20[0] = 0;
            if ((param_7 != 0) || (*(char *)(param_4 + lVar5 + 1) != ')')) {
LAB_001b9520:
              free(local_28);
              return 5;
            }
            *param_5 = lVar5 + 1;
            if (*local_28 == '\0') {
              lVar5 = *param_1;
              lVar6 = 0;
            }
            else {
              iVar3 = FUN_001b8bd0(local_28,local_20);
              if (iVar3 != 0) goto LAB_001b9520;
              lVar5 = *param_1;
              lVar6 = local_20[0];
              if (local_20[0] < 0) {
                lVar6 = -local_20[0];
                lVar5 = FUN_001b8080(lVar5,param_2,param_3,0x2d);
                *param_1 = lVar5;
                if (lVar5 == 0) {
                  free(local_28);
                  return 1;
                }
              }
            }
            local_4[0] = 0;
            uVar4 = FUN_00142510(lVar6,local_4,10,0);
            goto LAB_001b93cc;
          }
          goto LAB_001b9324;
        }
        uVar2 = FUN_001b95c8(&local_28,&local_38,&uStack_30,param_4,param_5,param_6,0,0,0,1);
joined_r0x001b9478:
        if (uVar2 != 0) {
          free(local_28);
          return uVar2;
        }
      }
      else {
        if (bVar1 == 0x60) {
          *param_5 = lVar5 + 1;
          uVar2 = FUN_001b88e8(&local_28,&local_38,&uStack_30,param_4,param_5,param_6,0,0,0);
          goto joined_r0x001b9478;
        }
        if (bVar1 < 0x61) {
          if (bVar1 == 0x5c) {
            uVar2 = FUN_001b81a8(&local_28,&local_38,&uStack_30,param_4,param_5);
            goto joined_r0x001b9478;
          }
          if (bVar1 == 0x5d) {
            param_7 = param_7 & 1;
            if (iVar3 != 1) {
              param_7 = 0;
            }
            if ((param_7 == 0) ||
               ((local_20[0] = 0, *local_28 != '\0' &&
                (iVar3 = FUN_001b8bd0(local_28,local_20), iVar3 != 0)))) goto LAB_001b9520;
            lVar5 = *param_1;
            local_4[0] = 0;
            uVar4 = FUN_00142510(local_20[0],local_4,10,0);
LAB_001b93cc:
            lVar5 = FUN_001b8e30(lVar5,param_2,param_3,uVar4);
            *param_1 = lVar5;
            free(local_28);
            return (uint)(*param_1 == 0);
          }
        }
        else if ((bVar1 == 0x7b) || (bVar1 == 0x7d)) goto LAB_001b94cc;
LAB_001b9324:
        local_28 = (char *)FUN_001b8080(local_28,&local_38,&uStack_30);
        if (local_28 == (char *)0x0) {
          return 1;
        }
      }
      lVar5 = *param_5 + 1;
      *param_5 = lVar5;
      bVar1 = *(byte *)(param_4 + lVar5);
    } while (bVar1 != 0);
  }
  free(local_28);
  return 5;
}

