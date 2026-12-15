// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_0043a6e0
// address: 0x43a6e0
// body: available
// range: 0x43a6e0-0x43a85b inclusive
// range: 0x43a860-0x43a89b inclusive
// range: 0x43a8a0-0x43a8eb inclusive
// range: 0x43a8f0-0x43a933 inclusive
// range: 0x43a938-0x43aa73 inclusive
// range: 0x43aa78-0x43aabf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0043a6e0(long param_1,long param_2,byte *param_3,ulong param_4)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  byte *pbVar11;
  ulong uVar12;
  long lVar13;
  ulong local_808;
  ulong local_800 [256];
  
  uVar3 = FUN_0043a5b8(param_3,param_4,&local_808);
  lVar4 = 0;
  do {
    local_800[lVar4] = param_4;
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0x100);
  if (param_4 != 0) {
    pbVar11 = param_3;
    uVar10 = param_4;
    do {
      uVar10 = uVar10 - 1;
      local_800[*pbVar11] = uVar10;
      pbVar11 = pbVar11 + 1;
    } while (uVar10 != 0);
  }
  iVar2 = FUN_00401540(param_3,param_3 + local_808,uVar3);
  if (iVar2 == 0) {
    uVar5 = uVar3 - 1;
    lVar4 = 0;
    uVar12 = 0;
    lVar6 = FUN_0043af78(param_1 + param_2,0,param_4 - param_2);
    uVar10 = param_4;
    if (param_4 != 0 && lVar6 == 0) {
      do {
        uVar7 = local_800[*(byte *)(param_1 + uVar10 + -1)];
        if (uVar7 == 0) {
          uVar7 = uVar12;
          if (uVar12 < uVar3) {
            uVar7 = uVar3;
          }
          lVar6 = lVar4 + uVar7;
          if (uVar7 < param_4 - 1) {
            if (param_3[uVar7] == *(byte *)(param_1 + lVar6)) {
              lVar6 = (param_1 + lVar6) - uVar7;
              do {
                uVar7 = uVar7 + 1;
                if (param_4 - 1 <= uVar7) goto LAB_0043a8bc;
              } while (param_3[uVar7] == *(byte *)(lVar6 + uVar7));
              lVar6 = lVar4 + uVar7;
            }
            uVar12 = 0;
            lVar4 = (1 - uVar3) + lVar6;
          }
          else {
LAB_0043a8bc:
            if ((uVar12 < uVar3) && (param_3[uVar5] == *(byte *)(param_1 + lVar4 + uVar5))) {
              uVar7 = uVar5;
              while( true ) {
                if ((uVar12 == uVar7) ||
                   ((param_3 + uVar5)[uVar7 - uVar3] !=
                    *(byte *)(param_1 + lVar4 + uVar5 + ((uVar7 - 1) - uVar3) + 1))) break;
                uVar7 = uVar7 - 1;
              }
            }
            else {
              uVar7 = uVar3;
            }
            if (uVar7 < uVar12 + 1) goto LAB_0043aa90;
            lVar4 = lVar4 + local_808;
            uVar12 = param_4 - local_808;
          }
        }
        else {
          uVar1 = param_4 - local_808;
          if (local_808 <= uVar7 || uVar12 == 0) {
            uVar1 = uVar7;
          }
          lVar4 = lVar4 + uVar1;
          uVar12 = 0;
        }
        uVar7 = lVar4 + param_4;
        lVar6 = FUN_0043af78(param_1 + uVar10,0,uVar7 - uVar10);
        uVar10 = uVar7;
      } while (uVar7 != 0 && lVar6 == 0);
    }
  }
  else {
    lVar6 = uVar3 - 1;
    uVar10 = param_4 - uVar3;
    if (param_4 - uVar3 < uVar3) {
      uVar10 = uVar3;
    }
    lVar13 = -uVar3;
    lVar4 = 0;
    while( true ) {
      lVar9 = lVar4 + param_4;
      lVar8 = FUN_0043af78(param_1 + param_2,0,lVar9 - param_2);
      if (lVar8 != 0 || lVar9 == 0) break;
      uVar12 = local_800[*(byte *)(param_1 + lVar9 + -1)];
      param_2 = lVar9;
      if (local_800[*(byte *)(param_1 + lVar9 + -1)] == 0) {
        lVar9 = lVar4 + uVar3;
        if (param_4 - 1 <= uVar3) {
LAB_0043aa1c:
          if (uVar3 == 0) {
LAB_0043aa90:
            return param_1 + lVar4;
          }
          if (param_3[lVar6] == *(byte *)(param_1 + lVar4 + lVar6)) {
            lVar9 = lVar6;
            do {
              if (lVar9 == 0) goto LAB_0043aa90;
              lVar8 = lVar9 + lVar13;
              lVar9 = lVar9 + -1;
            } while (*(byte *)(param_1 + lVar4 + lVar6 + (lVar9 - uVar3) + 1) ==
                     (param_3 + lVar6)[lVar8]);
          }
          uVar12 = uVar10 + 1;
          goto LAB_0043aa68;
        }
        if (param_3[uVar3] == *(byte *)(param_1 + lVar9)) {
          uVar12 = uVar3;
          do {
            uVar12 = uVar12 + 1;
            if (param_4 - 1 <= uVar12) goto LAB_0043aa1c;
          } while ((param_3 + uVar3)[uVar12 + lVar13] ==
                   *(byte *)(param_1 + lVar9 + lVar13 + uVar12));
          lVar9 = lVar4 + uVar12;
        }
        lVar4 = (1 - uVar3) + lVar9;
      }
      else {
LAB_0043aa68:
        lVar4 = lVar4 + uVar12;
      }
    }
  }
  return 0;
}

