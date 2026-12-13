// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_0014cd94
// address: 0x14cd94
// body: available
// range: 0x14cd94-0x14cf9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014cd94(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_8;
  
  uVar7 = *(undefined8 *)(param_2 + 0x18);
  iVar2 = FUN_0015ddac(param_2,0x20,0);
  if (iVar2 < 0) {
    if (2 < _gnutls_log_level) {
      uVar7 = 0x207;
LAB_0014cdec:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","hello_ext.c","_gnutls_hello_ext_pack",uVar7);
    }
  }
  else {
    uVar5 = 0;
    uVar6 = 0;
    do {
      if (((((1 << (ulong)(uVar6 & 0x1f) & *(uint *)(param_1 + 0xcb8)) != 0) &&
           (lVar3 = FUN_0014bde8(param_1,uVar6), lVar3 != 0)) &&
          (iVar2 = FUN_0014cd68(param_1,*(undefined4 *)(lVar3 + 0x10),&local_8), -1 < iVar2)) &&
         (*(long *)(lVar3 + 0x38) != 0)) {
        iVar2 = FUN_0015ddac(param_2,0x20,*(undefined4 *)(lVar3 + 0x10));
        if (iVar2 < 0) {
          if (2 < _gnutls_log_level) {
            uVar7 = 0x1e8;
LAB_0014ceb0:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","hello_ext.c","pack_extension",uVar7);
          }
        }
        else {
          uVar8 = *(undefined8 *)(param_2 + 0x18);
          iVar2 = FUN_0015ddac(param_2,0x20,0);
          if (iVar2 < 0) {
            if (2 < _gnutls_log_level) {
              uVar7 = 0x1eb;
              goto LAB_0014ceb0;
            }
          }
          else {
            uVar4 = *(undefined8 *)(param_2 + 0x18);
            iVar2 = (**(code **)(lVar3 + 0x38))(local_8,param_2);
            if (-1 < iVar2) {
              uVar5 = uVar5 + 1;
              uVar1 = (int)*(undefined8 *)(param_2 + 0x18) - (int)uVar4;
              uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
              *(uint *)(*(long *)(param_2 + 8) + (long)(int)uVar8) = uVar1 >> 0x10 | uVar1 << 0x10;
              goto LAB_0014cf80;
            }
            if (2 < _gnutls_log_level) {
              uVar7 = 0x1f1;
              goto LAB_0014ceb0;
            }
          }
        }
        if (_gnutls_log_level < 3) {
          return iVar2;
        }
        uVar7 = 0x212;
        goto LAB_0014cdec;
      }
LAB_0014cf80:
      uVar6 = uVar6 + 1;
    } while (uVar6 != 0x20);
    uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
    iVar2 = 0;
    *(uint *)(*(long *)(param_2 + 8) + (long)(int)uVar7) = uVar5 >> 0x10 | uVar5 << 0x10;
  }
  return iVar2;
}

