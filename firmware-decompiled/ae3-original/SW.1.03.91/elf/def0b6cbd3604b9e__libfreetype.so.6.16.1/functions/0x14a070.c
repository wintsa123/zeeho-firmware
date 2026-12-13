// 功能：功能未能确认；可见对 strcmp、strtol 的调用。
// rea decompile_all
// name: FUN_0014a070
// address: 0x14a070
// body: available
// range: 0x14a070-0x14a327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014a070(long param_1,char *param_2,byte *param_3,char param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  undefined *puVar12;
  byte *pbVar13;
  byte *local_28;
  long local_20 [3];
  undefined4 local_4;
  
  iVar9 = strcmp(param_2,"fallback-script");
  if (iVar9 == 0) {
    if (param_4 == '\0') {
      for (lVar11 = 0; puVar12 = (&PTR_LAB_0018a4f0)[lVar11], puVar12 != (undefined *)0x0;
          lVar11 = lVar11 + 1) {
        if ((*(int *)(puVar12 + 8) == *(int *)param_3) && (*(int *)(puVar12 + 0x10) == 10)) {
          *(int *)(param_1 + 0x18) = (int)lVar11;
          return 0;
        }
      }
    }
  }
  else {
    iVar9 = strcmp(param_2,"default-script");
    if (iVar9 == 0) {
      if (param_4 == '\0') {
        *(int *)(param_1 + 0x1c) = *(int *)param_3;
        return 0;
      }
    }
    else {
      iVar9 = strcmp(param_2,"increase-x-height");
      if (iVar9 == 0) {
        if (param_4 == '\0') {
          iVar9 = FUN_00149e88(*(undefined8 *)param_3,local_20,param_1);
          if (iVar9 == 0) {
            *(int *)(local_20[0] + 0x18) = *(int *)(param_3 + 8);
            return 0;
          }
          return iVar9;
        }
      }
      else {
        iVar9 = strcmp(param_2,"warping");
        if (iVar9 == 0) {
          if (param_4 == '\0') {
            bVar8 = *param_3;
          }
          else {
            lVar11 = strtol((char *)param_3,(char **)0x0,10);
            if (lVar11 == 0) {
              *(undefined1 *)(param_1 + 0x20) = 0;
              return 0;
            }
            bVar8 = 1;
            if (lVar11 != 1) {
              return 6;
            }
          }
          *(byte *)(param_1 + 0x20) = bVar8;
          return 0;
        }
        iVar9 = strcmp(param_2,"darkening-parameters");
        if (iVar9 != 0) {
          iVar9 = strcmp(param_2,"no-stem-darkening");
          if (iVar9 != 0) {
            return 0xc;
          }
          if (param_4 == '\0') {
            bVar8 = *param_3;
          }
          else {
            lVar11 = strtol((char *)param_3,(char **)0x0,10);
            bVar8 = lVar11 != 0;
          }
          *(byte *)(param_1 + 0x21) = bVar8;
          return 0;
        }
        pbVar13 = param_3;
        if (param_4 != '\0') {
          pbVar13 = (byte *)local_20;
          lVar11 = 0;
          do {
            lVar10 = strtol((char *)param_3,(char **)&local_28,10);
            *(int *)(pbVar13 + lVar11 * 4) = (int)lVar10;
            if (*local_28 != 0x2c) {
              return 6;
            }
            if (local_28 == param_3) {
              return 6;
            }
            lVar11 = lVar11 + 1;
            param_3 = local_28 + 1;
          } while (lVar11 != 7);
          lVar11 = strtol((char *)param_3,(char **)&local_28,10);
          local_4 = (int)lVar11;
          if ((*local_28 & 0xdf) != 0) {
            return 6;
          }
          if (param_3 == local_28) {
            return 6;
          }
        }
        iVar9 = *(int *)pbVar13;
        iVar1 = *(int *)(pbVar13 + 8);
        if ((iVar9 >= 0 && iVar1 < 0) == iVar9 < 0) {
          iVar2 = *(int *)(pbVar13 + 0x10);
          iVar3 = *(int *)(pbVar13 + 0x18);
          if ((((iVar2 >= 0 && iVar3 < 0) == iVar2 < 0) && (iVar9 <= iVar1 && iVar1 <= iVar2)) &&
             (uVar4 = *(uint *)(pbVar13 + 4), uVar4 < 0x1f5 && iVar2 <= iVar3)) {
            uVar5 = *(uint *)(pbVar13 + 0xc);
            uVar6 = *(uint *)(pbVar13 + 0x14);
            if ((uVar5 < 0x1f5 && uVar6 < 0x1f5) &&
               (uVar7 = *(uint *)(pbVar13 + 0x1c), uVar7 < 0x1f5)) {
              *(int *)(param_1 + 0x24) = iVar9;
              *(uint *)(param_1 + 0x28) = uVar4;
              *(int *)(param_1 + 0x2c) = iVar1;
              *(uint *)(param_1 + 0x30) = uVar5;
              *(int *)(param_1 + 0x34) = iVar2;
              *(uint *)(param_1 + 0x38) = uVar6;
              *(int *)(param_1 + 0x3c) = iVar3;
              *(uint *)(param_1 + 0x40) = uVar7;
              return 0;
            }
          }
        }
      }
    }
  }
  return 6;
}

