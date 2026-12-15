// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001cd214
// address: 0x1cd214
// body: available
// range: 0x1cd214-0x1cd36f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001cd214(int *param_1,byte *param_2,long param_3)

{
  undefined8 uVar1;
  short sVar2;
  int iVar3;
  
  if (((uint)param_1[0x1da] >> 0x18 & 1) == 0) {
    if (*param_1 == 1) {
      if (param_3 < 1) goto LAB_001cd2c0;
      if (*param_2 - 1 < 4) {
        sVar2 = *(short *)(&DAT_00218c02 + (ulong)(*param_2 - 1) * 2);
        iVar3 = (int)sVar2;
        if (-1 < sVar2) {
          *(short *)((long)param_1 + 0xc2) = sVar2;
LAB_001cd2bc:
          *(short *)(param_1 + 0x31) = sVar2;
          goto LAB_001cd2c0;
        }
      }
      else {
        iVar3 = -0x37;
      }
      if (_gnutls_log_level < 3) {
        return iVar3;
      }
      uVar1 = 0x53;
    }
    else {
      if (param_3 < 1) goto LAB_001cd2c0;
      if (param_3 == 1) {
        if (*param_2 - 1 < 4) {
          sVar2 = *(short *)(&DAT_00218c02 + (ulong)(*param_2 - 1) * 2);
          iVar3 = (int)sVar2;
          if (-1 < sVar2) {
            if ((ulong)*(ushort *)((long)param_1 + 0xc2) == (long)sVar2) goto LAB_001cd2bc;
            iVar3 = -0x37;
            if (_gnutls_log_level < 3) {
              return -0x37;
            }
            uVar1 = 0x6d;
            goto LAB_001cd280;
          }
        }
        else {
          iVar3 = -0x37;
        }
        if (_gnutls_log_level < 3) {
          return iVar3;
        }
        uVar1 = 0x67;
      }
      else {
        iVar3 = -9;
        if (_gnutls_log_level < 3) {
          return -9;
        }
        uVar1 = 0x60;
      }
    }
LAB_001cd280:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","max_record.c","_gnutls_max_record_recv_params",uVar1);
  }
  else {
LAB_001cd2c0:
    iVar3 = 0;
  }
  return iVar3;
}

