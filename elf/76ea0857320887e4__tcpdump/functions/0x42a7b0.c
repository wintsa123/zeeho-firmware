// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0042a7b0
// address: 0x42a7b0
// body: available
// range: 0x42a7b0-0x42a96f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042a7b0(long param_1,byte *param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char *pcVar4;
  byte bVar5;
  
  uVar2 = FUN_004101c0(param_1,param_4);
  uVar3 = FUN_004101c0(param_1,param_5);
  if (*(int *)(param_1 + 0x18) != 0) goto LAB_0042a834;
  bVar5 = *param_2;
  if (bVar5 == 0x80) {
    pcVar4 = "nrt ";
  }
  else if (bVar5 < 0x81) {
    if (bVar5 == 0x41) {
      pcVar4 = "info ";
    }
    else if (bVar5 == 0x4f) {
      pcVar4 = "nsa ";
    }
    else {
      if (bVar5 != 0x40) {
LAB_0042a8c4:
        bVar1 = bVar5 & 0xf0;
        if (bVar1 == 0x60) {
          pcVar4 = "imp_async%1x ";
          bVar5 = bVar5 & 0xf;
        }
        else if (bVar1 < 0x61) {
          if (bVar1 == 0x40) {
            pcVar4 = "smt%1x ";
            bVar5 = bVar5 & 0xf;
          }
          else if (bVar1 == 0x50) {
            pcVar4 = "async%1x ";
            bVar5 = bVar5 & 0xf;
          }
          else {
LAB_0042a8e4:
            pcVar4 = "%02x ";
          }
        }
        else if (bVar1 == 0xd0) {
          pcVar4 = "sync%1x ";
          bVar5 = bVar5 & 0xf;
        }
        else if (bVar1 == 0xe0) {
          pcVar4 = "imp_sync%1x ";
          bVar5 = bVar5 & 0xf;
        }
        else {
          if (bVar1 != 0xc0) goto LAB_0042a8e4;
          pcVar4 = "mac%1x ";
          bVar5 = bVar5 & 0xf;
        }
        (**(code **)(param_1 + 0x98))(param_1,pcVar4,bVar5);
        goto LAB_0042a834;
      }
      pcVar4 = "void ";
    }
  }
  else if (bVar5 == 0xc2) {
    pcVar4 = "beacon ";
  }
  else if (bVar5 == 0xc3) {
    pcVar4 = "claim ";
  }
  else {
    if (bVar5 != 0xc0) goto LAB_0042a8c4;
    pcVar4 = "rt ";
  }
  (**(code **)(param_1 + 0x98))(param_1,pcVar4);
LAB_0042a834:
                    /* WARNING: Could not recover jumptable at 0x0042a860. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,"%s > %s, length %u: ",uVar2,uVar3,param_3);
  return;
}

