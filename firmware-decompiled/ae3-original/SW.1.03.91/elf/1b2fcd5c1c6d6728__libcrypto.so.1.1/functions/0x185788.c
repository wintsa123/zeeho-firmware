// 功能：功能未能确认；可见对 BIO_get_data、BIO_next 的调用。
// rea decompile_all
// name: FUN_00185788
// address: 0x185788
// body: available
// range: 0x185788-0x185923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1858f0 to 0x19421c BIO_ctrl (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00185788(BIO *param_1,int param_2,long param_3,undefined8 *param_4)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  BIO *bp;
  undefined8 uVar4;
  
  piVar2 = (int *)BIO_get_data();
  if (piVar2 == (int *)0x0) {
LAB_001857b4:
    lVar3 = 0;
  }
  else {
    bp = BIO_next(param_1);
    if (param_2 == 0x97) {
      *(undefined8 *)(piVar2 + 0xe) = *param_4;
      *(undefined8 *)(piVar2 + 0x10) = param_4[1];
    }
    else if (param_2 < 0x98) {
      if (param_2 == 0x95) {
        *(undefined8 *)(piVar2 + 10) = *param_4;
        *(undefined8 *)(piVar2 + 0xc) = param_4[1];
      }
      else {
        if (param_2 < 0x95) {
          if (param_2 == 0xb) {
            if ((bp != (BIO *)0x0) &&
               ((*piVar2 != 2 ||
                (iVar1 = FUN_0018553c(param_1,piVar2,*(undefined8 *)(piVar2 + 0xe),5,6), iVar1 != 0)
                ))) {
              if (*piVar2 == 5) {
                iVar1 = FUN_001856cc(param_1,piVar2,*(undefined8 *)(piVar2 + 0x10),6);
                if ((long)iVar1 < 1) {
                  return (long)iVar1;
                }
              }
              if (*piVar2 == 6) {
                param_2 = 0xb;
                goto LAB_001858dc;
              }
              BIO_clear_flags(param_1,0xf);
            }
          }
          else {
LAB_001857ec:
            if (bp != (BIO *)0x0) {
LAB_001858dc:
              lVar3 = BIO_ctrl(bp,param_2,param_3,param_4);
              return lVar3;
            }
          }
          goto LAB_001857b4;
        }
        *param_4 = *(undefined8 *)(piVar2 + 10);
        uVar4 = *(undefined8 *)(piVar2 + 0xc);
LAB_00185854:
        param_4[1] = uVar4;
      }
    }
    else if (param_2 == 0x99) {
      *(undefined8 **)(piVar2 + 0x16) = param_4;
    }
    else {
      if (param_2 < 0x99) {
        *param_4 = *(undefined8 *)(piVar2 + 0xe);
        uVar4 = *(undefined8 *)(piVar2 + 0x10);
        goto LAB_00185854;
      }
      if (param_2 != 0x9a) goto LAB_001857ec;
      *param_4 = *(undefined8 *)(piVar2 + 0x16);
    }
    lVar3 = 1;
  }
  return lVar3;
}

