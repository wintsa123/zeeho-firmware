// 功能：功能未能确认；可见将 1 写入 param_1 偏移 9 处的操作。
// rea decompile_all
// name: FUN_004b7ed4
// address: 0x4b7ed4
// body: available
// range: 0x4b7ed4-0x4b827f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004b7ed4(undefined8 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar7 = param_1[2];
  if ((*(int *)(param_1 + 5) != 0) || (*(int *)((long)param_1 + 0x34) != 0)) {
    lVar5 = param_1[3];
    if (lVar5 == 0) {
      if ((*(int *)((long)param_1 + 0x4c) == 0) ||
         (iVar3 = FUN_00400fc0(param_1[4],&DAT_0050ca1a), iVar3 == 0)) {
        if ((*(long *)(lVar7 + 0x28) == 0) &&
           (iVar3 = *(int *)((long)param_1 + 0x44), 1 < iVar3 - 0xbU && iVar3 != 6)) {
          if (*(int *)((long)param_1 + 0x34) == 0) {
            uVar4 = param_1[4];
            puVar6 = &DAT_004cdac0;
            do {
              iVar2 = FUN_00400fc0(uVar4,puVar6);
              if (iVar2 == 0) {
                if (puVar6 != (undefined *)0x0) {
                  if (puVar6[6] == '\v' && iVar3 == 0xd) {
                    puVar6 = &UNK_004cd710;
                  }
                  else if (*(int *)(puVar6 + 8) == 0) {
                    if (*(int *)(param_1 + 9) != 0) {
                      FUN_004b601c("! ! command");
                      *(undefined4 *)((long)param_1 + 0x44) = 0x12;
                    }
                    *(undefined4 *)(param_1 + 9) = 1;
                    goto LAB_004b8218;
                  }
                  if ((*(uint *)(puVar6 + 8) >> 0x11 & 1) == 0) {
                    if ((*(int *)(param_1 + 10) >> ((byte)puVar6[6] & 0x1f) & 1U) == 0) {
                      FUN_004a516c("syntax error at \'%s\'",uVar4);
                      FUN_004b5ff0();
                      *(undefined4 *)((long)param_1 + 0x44) = 0x12;
                      goto LAB_004b8218;
                    }
                    if (*(long *)(lVar7 + 0x18) != 0) {
                      FUN_004b7b98(param_1,0);
                    }
                  }
                  else {
                    uVar4 = FUN_004a5a38(param_1,0x60);
                    FUN_004b5f98(param_1);
                    param_1[0xb] = uVar4;
                  }
                  *(uint *)((long)param_1 + 0x44) = (uint)(byte)puVar6[6];
                  uVar1 = *(uint *)(puVar6 + 8);
                  *(uint *)(param_1 + 10) = uVar1;
                  *(uint *)(param_1 + 8) = (uint)(byte)puVar6[7];
                  if ((uVar1 & 1) != 0) {
                    FUN_004b7b98(param_1,0);
                    lVar5 = param_1[0xb];
                    lVar7 = *(long *)(lVar5 + 0x10);
                    *(undefined8 *)(lVar7 + 0x18) = *param_1;
                    *(undefined4 *)(lVar7 + 0xc) = 0;
                    FUN_00401d00(param_1,lVar5,0x60);
                    FUN_00437fd0(lVar5);
                  }
LAB_004b8218:
                  if ((byte)(puVar6[6] - 2) < 3 || puVar6[6] == '\t') {
                    FUN_004b7b98(param_1,0);
                  }
                  *(undefined4 *)(param_1 + 5) = 0;
                  *(undefined4 *)((long)param_1 + 0x34) = 0;
                  if ((undefined1 *)param_1[4] != (undefined1 *)0x0) {
                    *(undefined1 *)param_1[4] = 0;
                  }
                  return *(int *)((long)param_1 + 0x44) == 0x12;
                }
                break;
              }
              puVar6 = puVar6 + 0xc;
            } while (puVar6 != &DAT_004cdb68);
          }
          uVar4 = param_1[4];
          iVar3 = FUN_00400fc0(uVar4,&DAT_0050cde3);
          if ((((iVar3 == 0) || (iVar3 = FUN_00400fc0(uVar4,"local"), iVar3 == 0)) ||
              (iVar3 = FUN_00400fc0(uVar4,"export"), iVar3 == 0)) ||
             (iVar3 = FUN_00400fc0(uVar4,"readonly"), iVar3 == 0)) {
            *(undefined4 *)(lVar7 + 0xc) = 2;
          }
        }
      }
      else {
        *(undefined4 *)((long)param_1 + 0x4c) = 0;
      }
      if (*(long *)(lVar7 + 0x18) != 0) {
        FUN_004a516c("syntax error at \'%s\'",param_1[4]);
        FUN_004b5ff0();
        return true;
      }
      if ((*(uint *)(param_1 + 8) & 0xfffffffd) == 1) {
        if (*(uint *)(param_1 + 8) == 1) {
          *(int *)(lVar7 + 4) = *(int *)(lVar7 + 4) + 1;
        }
        *(undefined4 *)(param_1 + 8) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 8) = 2;
      }
      uVar4 = *(undefined8 *)(lVar7 + 0x28);
      local_10 = FUN_004a59b4(param_1[4]);
      uStack_8 = 0;
      uVar4 = FUN_004b5b0c(uVar4,&local_10,0);
      *(undefined8 *)(lVar7 + 0x28) = uVar4;
    }
    else {
      uVar4 = FUN_004a59b4(param_1[4]);
      *(undefined8 *)(lVar5 + 8) = uVar4;
      if ((*(int *)(param_1[3] + 0x18) == 4) &&
         (FUN_004b54a8(*(undefined8 *)(param_1[3] + 8)), *(int *)((long)param_1 + 0x34) != 0)) {
        *(uint *)(param_1[3] + 0x14) = *(uint *)(param_1[3] + 0x14) | 2;
      }
      param_1[3] = 0;
    }
    if (*(int *)((long)param_1 + 0x44) == 6) {
      if ((*(int *)((long)param_1 + 0x34) != 0) ||
         (iVar3 = FUN_004bd0d4(**(undefined8 **)(lVar7 + 0x28),0), iVar3 == 0)) {
        FUN_004b601c("not a valid identifier in for");
        return true;
      }
      FUN_004b7b98(param_1,0);
    }
    if (*(int *)((long)param_1 + 0x44) == 0xc) {
      FUN_004b7b98(param_1,0);
    }
    *(undefined4 *)(param_1 + 5) = 0;
    *(undefined4 *)((long)param_1 + 0x34) = 0;
    if ((undefined1 *)param_1[4] != (undefined1 *)0x0) {
      *(undefined1 *)param_1[4] = 0;
    }
  }
  return false;
}

