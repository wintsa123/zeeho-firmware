// 功能：功能未能确认；可见对 BIO_clear_flags、BIO_write 的调用。
// rea decompile_all
// name: FUN_002e4e00
// address: 0x2e4e00
// body: available
// range: 0x2e4e00-0x2e500b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2e4eec to 0x18f2d0 BIO_ctrl (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2e4fc0 to 0x18f2d0 BIO_ctrl (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_002e4e00(BIO *param_1,int param_2,long param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  BIO *b;
  int *piVar4;
  code *pcVar5;
  undefined8 uVar6;
  
  piVar4 = param_1->ptr;
  if (piVar4 != (int *)0x0) {
    if (param_2 == 0x97) {
      uVar6 = *param_4;
      *(undefined8 *)(piVar4 + 0x10) = param_4[1];
      *(undefined8 *)(piVar4 + 0xe) = uVar6;
      return 1;
    }
    if (param_2 < 0x98) {
      if (param_2 == 0x95) {
        uVar6 = *param_4;
        *(undefined8 *)(piVar4 + 0xc) = param_4[1];
        *(undefined8 *)(piVar4 + 10) = uVar6;
        return 1;
      }
      if (0x95 < param_2) {
        uVar6 = *(undefined8 *)(piVar4 + 10);
        param_4[1] = *(undefined8 *)(piVar4 + 0xc);
        *param_4 = uVar6;
        return 1;
      }
      if (param_2 == 0xb) {
        b = param_1->next_bio;
        if (b == (bio_st *)0x0) {
          return 0;
        }
        iVar2 = *piVar4;
        if (iVar2 == 2) {
          if (*(code **)(piVar4 + 0xe) != (code *)0x0) {
            iVar2 = (**(code **)(piVar4 + 0xe))(param_1,piVar4 + 0x12,piVar4 + 0x14,piVar4 + 0x16);
            if (iVar2 == 0) goto LAB_002e4e88;
            b = param_1->next_bio;
          }
          iVar2 = piVar4[0x14];
          if (iVar2 < 1) {
            *piVar4 = 6;
            goto LAB_002e4fa4;
          }
          *piVar4 = 5;
        }
        else {
          if (iVar2 != 5) {
            if (iVar2 == 6) goto LAB_002e4fa4;
LAB_002e4e88:
            BIO_clear_flags(param_1,0xf);
            return 0;
          }
          iVar2 = piVar4[0x14];
          if (iVar2 < 1) goto LAB_002e4e88;
        }
        iVar1 = piVar4[0x15];
        pcVar5 = *(code **)(piVar4 + 0x10);
        while( true ) {
          iVar1 = BIO_write(b,(void *)(*(long *)(piVar4 + 0x12) + (long)iVar1),iVar2);
          if (iVar1 < 1) {
            return (long)iVar1;
          }
          iVar2 = piVar4[0x14] - iVar1;
          piVar4[0x14] = iVar2;
          if (iVar2 < 1) break;
          b = param_1->next_bio;
          iVar1 = iVar1 + piVar4[0x15];
          piVar4[0x15] = iVar1;
        }
        if (pcVar5 != (code *)0x0) {
          (*pcVar5)(param_1,piVar4 + 0x12,piVar4 + 0x14,piVar4 + 0x16);
        }
        b = param_1->next_bio;
        *piVar4 = 6;
        piVar4[0x15] = 0;
LAB_002e4fa4:
        lVar3 = BIO_ctrl(b,0xb,param_3,param_4);
        return lVar3;
      }
    }
    else {
      if (param_2 == 0x99) {
        *(undefined8 **)(piVar4 + 0x16) = param_4;
        return 1;
      }
      if (param_2 < 0x99) {
        uVar6 = *(undefined8 *)(piVar4 + 0xe);
        param_4[1] = *(undefined8 *)(piVar4 + 0x10);
        *param_4 = uVar6;
        return 1;
      }
      if (param_2 == 0x9a) {
        *param_4 = *(undefined8 *)(piVar4 + 0x16);
        return 1;
      }
    }
    if (param_1->next_bio != (BIO *)0x0) {
      lVar3 = BIO_ctrl(param_1->next_bio,param_2,param_3,param_4);
      return lVar3;
    }
  }
  return 0;
}

