// 功能：功能未能确认；函数体调用了 FUN_00373d24、FUN_00373d34。
// rea decompile_all
// name: FUN_003751c0
// address: 0x3751c0
// body: available
// range: 0x3751c0-0x3753f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003751c0(undefined8 *param_1)

{
  int iVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  cVar2 = '\0';
  do {
    iVar1 = *(int *)((long)param_1 + 0x1c);
    if (*(int *)(param_1 + 3) == iVar1) {
      if (*(int *)((long)param_1 + 0x24) == 0) {
        return;
      }
      *(undefined1 *)((long)param_1 + 0xc) = 5;
      return;
    }
    iVar5 = FUN_00373d24(param_1);
    if (iVar5 == 0x2e) {
      FUN_00373d34(param_1);
LAB_003752f8:
      cVar2 = '\x01';
    }
    else if (iVar5 < 0x2f) {
      if (iVar5 == 0x29) {
        FUN_00373d34(param_1);
        if (*(int *)((long)param_1 + 0x24) == 0) {
          *(undefined1 *)((long)param_1 + 0xc) = 6;
        }
        *(int *)((long)param_1 + 0x24) = *(int *)((long)param_1 + 0x24) + -1;
        goto LAB_003752f8;
      }
      if (iVar5 < 0x2a) {
        if (iVar5 == 0x24) {
LAB_003752a0:
          FUN_00373d34(param_1);
        }
        else {
          if (iVar5 != 0x28) goto LAB_00375228;
          FUN_00375090(param_1);
        }
      }
      else {
        if ((iVar5 != 0x2a) && (iVar5 != 0x2b)) {
LAB_00375228:
          FUN_00373ea4(param_1);
          goto LAB_003752f8;
        }
LAB_00375244:
        FUN_00373d34(param_1);
LAB_0037524c:
        if (cVar2 == '\0') {
          *(undefined1 *)((long)param_1 + 0xc) = 3;
        }
        else {
          FUN_00373e6c(param_1,0x3f);
        }
      }
LAB_003752a8:
      cVar2 = '\0';
    }
    else {
      if (iVar5 != 0x5c) {
        if (iVar5 < 0x5d) {
          if (iVar5 == 0x3f) goto LAB_00375244;
          if (iVar5 == 0x5b) {
            FUN_00374800(param_1);
            goto LAB_003752f8;
          }
        }
        else if (iVar5 == 0x7b) {
          FUN_00373d34(param_1);
          cVar3 = FUN_00373d4c(param_1);
          if (cVar3 != '\0') {
            uVar6 = FUN_00373d80(param_1);
            cVar3 = FUN_00373e6c(param_1,0x2c);
            if (cVar3 == '\0') {
              uVar7 = uVar6;
            }
            else {
              cVar3 = FUN_00373d4c(param_1);
              if (cVar3 == '\0') {
                uVar7 = 0xffffffff;
              }
              else {
                uVar7 = FUN_00373d80(param_1);
              }
            }
            cVar3 = FUN_00373e6c(param_1,0x7d);
            if (cVar3 != '\0') {
              if (uVar7 < uVar6) {
                uVar4 = 2;
              }
              else {
                if ((uVar6 < 0x1000001) && (0xfefffffd < uVar7 + 0xfeffffff)) goto LAB_0037524c;
                uVar4 = 4;
              }
              *(undefined1 *)((long)param_1 + 0xc) = uVar4;
              goto LAB_003752a8;
            }
          }
          *(int *)((long)param_1 + 0x1c) = iVar1;
        }
        else if ((iVar5 == 0x7c) || (iVar5 == 0x5e)) goto LAB_003752a0;
        goto LAB_00375228;
      }
      cVar2 = FUN_00374c0c(param_1,*param_1);
    }
    if (*(char *)((long)param_1 + 0xc) != '\0') {
      return;
    }
  } while( true );
}

