// 功能：功能未能确认；可见对 _gnutls_log、_gnutls_ucs2_to_utf8 的调用。
// rea decompile_all
// name: FUN_0017fed0
// address: 0x17fed0
// body: available
// range: 0x17fed0-0x18008b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0017fed0(int param_1,long *param_2,long *param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  void *__dest;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  
  lVar7 = *param_2;
  if ((lVar7 == 0) || (uVar2 = *(uint *)(param_2 + 1), uVar2 == 0)) {
    lVar7 = (*(code *)gnutls_calloc)(1);
    *param_3 = lVar7;
    if (lVar7 == 0) {
      if (2 < _gnutls_log_level) {
        uVar5 = 0x12d;
LAB_0017ff50:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","make_printable_string",uVar5);
      }
      return -0x19;
    }
    *(undefined4 *)(param_3 + 1) = 0;
  }
  else {
    if (param_1 == 0x21) {
      iVar4 = _gnutls_ucs2_to_utf8(lVar7,uVar2,param_3,1);
      if (-1 < iVar4) {
        return 0;
      }
    }
    else if (param_1 == 0x1e) {
      lVar6 = 0;
      do {
        if (uVar2 <= (uint)lVar6) {
          __dest = (void *)(*(code *)gnutls_malloc)(uVar2 + 1);
          *param_3 = (long)__dest;
          if (__dest != (void *)0x0) {
            memcpy(__dest,(void *)*param_2,(ulong)*(uint *)(param_2 + 1));
            uVar2 = *(uint *)(param_2 + 1);
            *(uint *)(param_3 + 1) = uVar2;
            *(undefined1 *)(*param_3 + (ulong)uVar2) = 0;
            return 0;
          }
          if (_gnutls_log_level < 3) {
            return -0x19;
          }
          uVar5 = 0x142;
          goto LAB_0017ff50;
        }
        puVar1 = (undefined1 *)(lVar7 + lVar6);
        lVar6 = lVar6 + 1;
        cVar3 = FUN_0017deac(*puVar1);
      } while (cVar3 != '\0');
    }
    else if (param_1 != 0x20) {
      return -0x32;
    }
    iVar4 = FUN_0017fda8(*param_2,(int)param_2[1],param_3);
    if (iVar4 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar4;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","make_printable_string",0x151);
      return iVar4;
    }
  }
  return 0;
}

