// 功能：功能未能确认；可见对 __errno_location 的调用。
// rea decompile_all
// name: FUN_00124d50
// address: 0x124d50
// body: available
// range: 0x124d50-0x1250af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00124d50(long *param_1,int param_2,undefined1 *param_3)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  int local_94;
  undefined1 local_90 [16];
  undefined1 auStack_80 [128];
  
  lVar14 = (long)param_2;
  lVar13 = *param_1;
  *param_3 = 0;
  local_94 = 0;
  if (*(char *)((long)param_1 + lVar14 + 0x39a) == '\0') {
    local_90 = FUN_0010af94();
    lVar7 = FUN_0012407c(lVar13,local_90,1);
    if (-1 < lVar7) {
      lVar12 = 0;
      iVar6 = 0;
      do {
        lVar11 = (long)(int)(uint)lVar12;
        iVar5 = *(int *)((long)param_1 + lVar12 * 4 + 0x260);
        if (iVar5 != -1) {
          uVar1 = (uint)lVar12 ^ 1;
          uVar4 = FUN_0012a6a4(0xffffffff,0xffffffff,iVar5,0);
          if (uVar4 == 0) {
            local_94 = 0;
            lVar8 = FUN_0010afdc(local_90._0_8_,local_90._8_8_,param_1[0x74],param_1[0x75]);
            if (lVar8 < param_1[0x77]) {
              if (lVar12 == 0) goto LAB_00124e84;
              goto LAB_00124ec8;
            }
            local_94 = 0x6e;
            if (lVar12 == 0) {
LAB_00124e84:
              if (param_1[0x10] == 0) {
                lVar8 = FUN_0010afdc(local_90._0_8_,local_90._8_8_,param_1[0x74],param_1[0x75]);
                if (*(long *)(lVar13 + 0x7b8) <= lVar8) {
                  FUN_00124c50(param_1,param_2,1);
                }
              }
              goto LAB_00124ec8;
            }
          }
          else {
            if ((uVar4 == 2) || ((*(byte *)((long)param_1 + 0x39f) >> 3 & 1) != 0)) {
              cVar3 = FUN_00124020(*(undefined4 *)((long)param_1 + lVar12 * 4 + 0x260),&local_94);
              if (cVar3 != '\0') {
                *(undefined4 *)((long)param_1 + lVar14 * 4 + 600) =
                     *(undefined4 *)((long)param_1 + lVar11 * 4 + 0x260);
                lVar7 = param_1[lVar11 + 0xf];
                param_1[0xe] = lVar7;
                iVar6 = *(int *)(lVar7 + 4);
                *(undefined4 *)((long)param_1 + lVar11 * 4 + 0x260) = 0xffffffff;
                *(byte *)((long)param_1 + 0x39d) =
                     *(byte *)((long)param_1 + 0x39d) & 0xf8 |
                     *(byte *)((long)param_1 + 0x39d) & 3 | (iVar6 == 10) << 2;
                if (*(int *)((long)param_1 + (long)(int)uVar1 * 4 + 0x260) != -1) {
                  FUN_00124464(param_1);
                  *(undefined4 *)((long)param_1 + (long)(int)uVar1 * 4 + 0x260) = 0xffffffff;
                }
                iVar6 = FUN_0011909c(param_1,param_2);
                if (iVar6 != 0) {
                  return iVar6;
                }
                *(undefined1 *)((long)param_1 + lVar14 + 0x39a) = 1;
                *param_3 = 1;
                if (param_2 == 0) {
                  FUN_0010c258(lVar13,4);
                }
                FUN_001241cc(param_1,*(undefined4 *)((long)param_1 + lVar14 * 4 + 600));
                return 0;
              }
            }
            else if ((uVar4 >> 2 & 1) != 0) {
              FUN_00124020(*(undefined4 *)((long)param_1 + lVar12 * 4 + 0x260),&local_94);
            }
LAB_00124ec8:
            if (local_94 == 0) goto LAB_00124f48;
          }
          iVar5 = local_94;
          *(int *)(lVar13 + 0x11a0) = local_94;
          piVar9 = __errno_location();
          *piVar9 = iVar5;
          if (param_1[lVar12 + 0xf] != 0) {
            FUN_0010b6a4(param_1[lVar12 + 0xf],auStack_80,0x2e);
            lVar8 = lVar7 >> 1;
            if (*(long *)(param_1[lVar12 + 0xf] + 0x28) == 0) {
              lVar8 = lVar7;
            }
            param_1[0x77] = lVar8;
            iVar5 = FUN_00124c50(param_1,param_2,lVar11);
            if ((iVar5 == 7) &&
               (iVar5 = 7, *(int *)((long)param_1 + ((long)(int)uVar1 + 0x98) * 4) != -1)) {
              iVar5 = iVar6;
            }
            iVar6 = iVar5;
          }
        }
LAB_00124f48:
        if (lVar12 != 0) {
          if (iVar6 == 0) {
            return 0;
          }
          if (param_1[0x10] == 0) {
            iVar6 = FUN_00124c50(param_1,param_2,lVar12);
            if (iVar6 == 0) {
              return 0;
            }
          }
          bVar2 = *(byte *)((long)param_1 + 0x39c);
          if ((bVar2 >> 6 & 1) == 0) {
            if ((bVar2 >> 5 & 1) == 0) {
              if ((bVar2 >> 2 & 1) == 0) {
                lVar14 = param_1[0x1a];
              }
              else {
                lVar14 = param_1[0x20];
              }
            }
            else {
              lVar14 = param_1[0x2c];
            }
          }
          else {
            lVar14 = param_1[0x24];
          }
          lVar7 = param_1[0x32];
          uVar10 = FUN_00129e20(local_94,auStack_80,0x80);
          FUN_00113d60(lVar13,"Failed to connect to %s port %ld: %s",lVar14,lVar7,uVar10);
          return iVar6;
        }
        lVar12 = 1;
      } while( true );
    }
    iVar6 = 0x1c;
    FUN_00113d60(lVar13,"Connection time-out");
  }
  else {
    iVar6 = 0;
    *param_3 = 1;
  }
  return iVar6;
}

