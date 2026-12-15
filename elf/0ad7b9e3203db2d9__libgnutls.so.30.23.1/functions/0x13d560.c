// 功能：功能未能确认；可见对 _gnutls_log、memcpy 的调用。
// rea decompile_all
// name: FUN_0013d560
// address: 0x13d560
// body: available
// range: 0x13d560-0x13d733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13d71c to 0x13d558 FUN_0013d558 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0013d560(int *param_1,int param_2)

{
  int iVar1;
  void *__src;
  bool bVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  size_t __n;
  ulong uVar6;
  
  if (param_2 != 0) {
    lVar4 = 0;
LAB_0013d71c:
    uVar6 = FUN_0013d558(param_1,lVar4,0x14);
    return uVar6;
  }
  lVar4 = FUN_0013c77c(param_1 + 0x1a5,0x24);
  if (lVar4 == 0) {
    uVar6 = 0xffffffe7;
    if (_gnutls_log_level < 3) {
      return 0xffffffe7;
    }
    uVar5 = 0x353;
  }
  else {
    __src = (void *)(*(long *)(lVar4 + 0x18) +
                    (ulong)*(uint *)(lVar4 + 0x30) + *(long *)(lVar4 + 0x10));
    if (*(long *)(param_1 + 0x3e) == 0) {
      uVar6 = 0xffffffc5;
      if (_gnutls_log_level < 3) {
        return 0xffffffc5;
      }
      uVar5 = 0x35a;
    }
    else {
      uVar3 = FUN_0013c628(param_1,*param_1,__src,1);
      uVar6 = (ulong)uVar3;
      iVar1 = *(int *)(lVar4 + 0x30) + 0xc + (int)*(long *)(lVar4 + 0x10);
      *(int *)(lVar4 + 0x20) = iVar1;
      if ((int)uVar3 < 0) {
        if (_gnutls_log_level < 3) {
          return uVar6;
        }
        uVar5 = 0x370;
      }
      else {
        __n = (ulong)(uint)(iVar1 - *(int *)(lVar4 + 0x30)) - *(long *)(lVar4 + 0x10);
        uVar3 = FUN_001ce9a0(param_1,__src,__n,0);
        uVar6 = (ulong)uVar3;
        if (-1 < (int)uVar3) {
          if ((char)param_1[0x6c] == '\0') {
            bVar2 = *param_1 == 2;
          }
          else {
            bVar2 = *param_1 == 1;
          }
          if (bVar2) {
            if (3 < _gnutls_log_level) {
              _gnutls_log(4,"HSK[%p]: recording tls-unique CB (send)\n",param_1);
            }
            memcpy(param_1 + 0x1bb,__src,__n);
            param_1[0x1ba] = (int)__n;
          }
          goto LAB_0013d71c;
        }
        if (_gnutls_log_level < 3) {
          return uVar6;
        }
        uVar5 = 0x379;
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","_gnutls_send_finished",uVar5);
  return uVar6;
}

