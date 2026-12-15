// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_001767ec
// address: 0x1767ec
// body: available
// range: 0x1767ec-0x176c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001767ec(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = FUN_0016f108(param_1,0x49444154);
  if (iVar1 == 0) {
    FUN_0017f938(param_1);
  }
  if ((*(char *)(param_1 + 0x2d7) == '\x03') &&
     ((int)(uint)*(ushort *)(param_1 + 0x2c8) < *(int *)(param_1 + 0x2cc))) {
    FUN_001720d4(param_1,"Read palette index exceeding num_palette");
  }
  do {
    iVar2 = FUN_0017edb0(param_1);
    iVar1 = *(int *)(param_1 + 0x288);
    if (iVar1 == 0x49444154) {
LAB_00176904:
      if (param_2 == 0) {
LAB_00176908:
        FUN_0017c1ec(param_1,iVar2);
      }
      else {
        iVar3 = FUN_0016f108(param_1,iVar1);
        if (iVar3 == 0) {
          if (iVar1 == 0x49444154) {
            if (((iVar2 != 0) && ((*(uint *)(param_1 + 0x1a0) >> 3 & 1) == 0)) ||
               ((*(uint *)(param_1 + 0x19c) >> 0xd & 1) != 0)) {
              FUN_001720d4(param_1,"..Too many IDATs found");
            }
            goto LAB_00176908;
          }
          if (iVar1 == 0x504c5445) {
            FUN_0017c964(param_1,param_2);
          }
          else if (iVar1 == 0x624b4744) {
            FUN_0017d908(param_1,param_2);
          }
          else if (iVar1 == 0x6348524d) {
            FUN_0017cde8(param_1,param_2);
          }
          else if (iVar1 == 0x65584966) {
            FUN_0017db14(param_1,param_2);
          }
          else if (iVar1 == 0x67414d41) {
            FUN_0017cbac(param_1,param_2);
          }
          else if (iVar1 == 0x68495354) {
            FUN_0017dc8c(param_1,param_2);
          }
          else if (iVar1 == 0x6f464673) {
            FUN_0017dea0(param_1,param_2);
          }
          else if (iVar1 == 0x7043414c) {
            FUN_0017dfbc(param_1,param_2);
          }
          else if (iVar1 == 0x7343414c) {
            FUN_0017e27c(param_1,param_2);
          }
          else if (iVar1 == 0x70485973) {
            FUN_0017dda4(param_1,param_2);
          }
          else if (iVar1 == 0x73424954) {
            FUN_0017cc64(param_1,param_2);
          }
          else if (iVar1 == 0x73524742) {
            FUN_0017cf98(param_1,param_2);
          }
          else if (iVar1 == 0x69434350) {
            FUN_0017d068(param_1,param_2);
          }
          else if (iVar1 == 0x73504c54) {
            FUN_0017d4bc(param_1,param_2);
          }
          else if (iVar1 == 0x74455874) {
            FUN_0017e578(param_1,param_2);
          }
          else if (iVar1 == 0x74494d45) {
            FUN_0017e488(param_1,param_2);
          }
          else if (iVar1 == 0x74524e53) {
            FUN_0017d744(param_1,param_2);
          }
          else if (iVar1 == 0x7a545874) {
            FUN_0017e6c0(param_1,param_2);
          }
          else if (iVar1 == 0x69545874) {
            FUN_0017e8b0(param_1,param_2);
          }
          else {
            FUN_0017eb20(param_1,param_2,iVar2,0);
          }
        }
        else {
          if ((iVar1 == 0x49444154) &&
             (((iVar2 != 0 && ((*(uint *)(param_1 + 0x1a0) >> 3 & 1) == 0)) ||
              ((*(uint *)(param_1 + 0x19c) >> 0xd & 1) != 0)))) {
            FUN_001720d4(param_1,".Too many IDATs found");
          }
          FUN_0017eb20(param_1,param_2,iVar2,iVar3);
          if (iVar1 == 0x504c5445) {
            *(uint *)(param_1 + 0x19c) = *(uint *)(param_1 + 0x19c) | 2;
          }
        }
      }
    }
    else {
      *(uint *)(param_1 + 0x19c) = *(uint *)(param_1 + 0x19c) | 0x2000;
      if (iVar1 == 0x49454e44) {
        FUN_0017cb40(param_1,param_2);
      }
      else {
        if (iVar1 != 0x49484452) goto LAB_00176904;
        FUN_0017c828(param_1,param_2);
      }
    }
    if ((*(uint *)(param_1 + 0x19c) >> 4 & 1) != 0) {
      return;
    }
  } while( true );
}

