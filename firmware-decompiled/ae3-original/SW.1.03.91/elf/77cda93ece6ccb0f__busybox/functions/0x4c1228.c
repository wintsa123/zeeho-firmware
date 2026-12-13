// 功能：功能未能确认；函数体调用了 FUN_004a4aac、FUN_00400fc0。
// rea decompile_all
// name: FUN_004c1228
// address: 0x4c1228
// body: available
// range: 0x4c1228-0x4c143b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004c1228(int param_1,undefined8 *param_2)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  long lVar5;
  long *plVar6;
  byte *pbVar7;
  uint uVar8;
  undefined8 *local_8;
  
  pcVar4 = (char *)FUN_004a4aac(*param_2);
  if (*pcVar4 == '[') {
    param_1 = param_1 + -1;
    if (pcVar4[1] == '\0') {
      if ((*(char *)param_2[param_1] == ']') && (((char *)param_2[param_1])[1] == '\0')) {
LAB_004c12ac:
        param_2[param_1] = 0;
        goto LAB_004c12b4;
      }
      pcVar4 = "missing ]";
    }
    else {
      iVar2 = FUN_00400fc0(param_2[param_1],"]]");
      if (iVar2 == 0) goto LAB_004c12ac;
      pcVar4 = "missing ]]";
    }
    FUN_004a516c(pcVar4);
    uVar3 = 2;
  }
  else {
LAB_004c12b4:
    DAT_00529380 = (long *)FUN_004a5984(0x158);
    uVar3 = FUN_00401e90(DAT_00529380 + 4);
    plVar1 = DAT_00529380;
    if (uVar3 == 0) {
      local_8 = param_2 + 1;
      *DAT_00529380 = (long)local_8;
      uVar8 = 0;
      while( true ) {
        pbVar7 = (byte *)*local_8;
        if (pbVar7 == (byte *)0x0) break;
        if (local_8[1] == 0) {
          uVar3 = (uint)*pbVar7;
LAB_004c134c:
          uVar3 = (uint)(uVar3 == 0);
          goto LAB_004c135c;
        }
        if (local_8[2] != 0) {
          pcVar4 = (char *)local_8[3];
          if (pcVar4 == (char *)0x0) {
            FUN_004c0b84();
            if (*(char *)(plVar1[1] + 1) == '\x01') {
              *plVar1 = (long)local_8;
              uVar3 = FUN_004c0be0();
              goto LAB_004c134c;
            }
          }
          else if ((((local_8[4] == 0) && (*pbVar7 == 0x28)) && (pbVar7[1] == 0)) &&
                  ((*pcVar4 == ')' && (pcVar4[1] == '\0')))) {
            local_8[3] = 0;
            local_8 = local_8 + 1;
          }
        }
        if ((*(char *)*local_8 != '!') || (((char *)*local_8)[1] != '\0')) {
          FUN_004c0b84(*(undefined8 *)*plVar1);
          lVar5 = FUN_004c11a8();
          plVar6 = (long *)*plVar1;
          uVar3 = (uint)(lVar5 == 0);
          if (*plVar6 != 0) {
            *plVar1 = (long)(plVar6 + 1);
            if (plVar6[1] != 0) {
              uVar3 = 2;
              FUN_004a516c("%s: unknown operand");
            }
          }
          goto LAB_004c1414;
        }
        uVar8 = uVar8 ^ 1;
        local_8 = local_8 + 1;
      }
      uVar3 = 1;
LAB_004c135c:
      uVar3 = uVar3 ^ uVar8;
    }
LAB_004c1414:
    plVar1 = DAT_00529380;
    FUN_00437fd0(DAT_00529380[2]);
    FUN_00437fd0(plVar1);
  }
  return uVar3;
}

