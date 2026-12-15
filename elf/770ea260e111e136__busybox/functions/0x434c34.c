// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_00434c34
// address: 0x434c34
// body: available
// range: 0x434c34-0x434f0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00434c34(uint param_1,undefined4 *param_2)

{
  char cVar1;
  long *plVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  
  if (param_1 != 0) {
    *(undefined8 *)(DAT_004be048 + 0x18) = 0;
  }
LAB_00434c70:
  pcVar5 = (char *)*DAT_004bddd0;
  plVar2 = DAT_004bddd0;
  if (pcVar5 != (char *)0x0) {
    cVar1 = *pcVar5;
    pcVar6 = pcVar5 + 1;
    if (cVar1 == '-' || cVar1 == '+') {
      plVar2 = DAT_004bddd0 + 1;
      if (cVar1 != '-') goto LAB_00434ed0;
      if (pcVar5[1] == '\0') {
        if (param_1 == 0) {
          DAT_004bddd0 = plVar2;
          *(undefined2 *)(DAT_004be048 + 0x5c) = 0;
          return 0;
        }
      }
      else {
        if ((pcVar5[1] != '-') || (pcVar5[2] != '\0')) {
          uVar8 = 1;
          DAT_004bddd0 = plVar2;
          do {
            pcVar5 = pcVar6;
LAB_00434d00:
            while( true ) {
              while( true ) {
                while( true ) {
                  lVar7 = DAT_004be048;
                  pcVar6 = pcVar5 + 1;
                  cVar1 = *pcVar5;
                  if (cVar1 == '\0') goto LAB_00434c70;
                  pcVar5 = pcVar6;
                  if (cVar1 != 'c' || (param_1 & 1) == 0) break;
                  *(char **)(DAT_004be048 + 0x18) = pcVar6;
                }
                if (cVar1 != 'o') break;
                pcVar6 = (char *)*DAT_004bddd0;
                if (pcVar6 == (char *)0x0) {
                  lVar9 = 0;
                  do {
                    cVar1 = *(char *)(lVar7 + (int)lVar9 + 0x55);
                    if (uVar8 == 0) {
                      uVar4 = 0x2b;
                      if (cVar1 != '\0') {
                        uVar4 = 0x2d;
                      }
                      FUN_00434ba0("set %co %s\n",uVar4,(&PTR_s_eerrexit_00488db8)[lVar9] + 1);
                    }
                    else {
                      pcVar6 = "off";
                      if (cVar1 != '\0') {
                        pcVar6 = "on";
                      }
                      FUN_00434ba0("%-16s%s\n",(&PTR_s_eerrexit_00488db8)[lVar9] + 1,pcVar6);
                    }
                    lVar9 = lVar9 + 1;
                  } while (lVar9 != 0xf);
                }
                else {
                  lVar7 = 0;
                  while (iVar3 = strcmp(pcVar6,(&PTR_s_eerrexit_00488db8)[lVar7] + 1), iVar3 != 0) {
                    lVar7 = lVar7 + 1;
                    if (lVar7 == 0xf) {
                      uVar4 = 0x2b;
                      if (uVar8 != 0) {
                        uVar4 = 0x2d;
                      }
                      FUN_0043468c("illegal option %co %s",uVar4,pcVar6);
                      return 1;
                    }
                  }
                  *(char *)(DAT_004be048 + (int)lVar7 + 0x55) = (char)uVar8;
                }
                if (*DAT_004bddd0 != 0) {
                  DAT_004bddd0 = DAT_004bddd0 + 1;
                }
              }
              if (cVar1 != 'l' || (param_1 & 1) == 0) break;
              if (param_2 != (undefined4 *)0x0) {
                *param_2 = 1;
              }
            }
            if (((param_1 & uVar8) != 0) && (cVar1 == '-')) {
              iVar3 = strcmp(pcVar6,"login");
              if ((iVar3 == 0) && (param_2 != (undefined4 *)0x0)) {
                *param_2 = 1;
              }
              goto LAB_00434c70;
            }
            lVar7 = 0;
            do {
              if (cVar1 == *(&PTR_s_eerrexit_00488db8)[lVar7]) goto code_r0x00434e94;
              lVar7 = lVar7 + 1;
            } while (lVar7 != 0xf);
            uVar4 = 0x2b;
            if (uVar8 != 0) {
              uVar4 = 0x2d;
            }
            FUN_00433874("illegal option %c%c",uVar4);
            plVar2 = DAT_004bddd0;
LAB_00434ed0:
            DAT_004bddd0 = plVar2;
            uVar8 = 0;
          } while( true );
        }
        if ((param_1 == 0) && (DAT_004bddd0[1] == 0)) {
          DAT_004bddd0 = plVar2;
          FUN_00432b90();
          return 0;
        }
      }
    }
  }
  DAT_004bddd0 = plVar2;
  return 0;
code_r0x00434e94:
  *(char *)(DAT_004be048 + (int)lVar7 + 0x55) = (char)uVar8;
  goto LAB_00434d00;
}

