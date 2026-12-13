// 功能：功能未能确认；可见对 ERR_get_state、CRYPTO_free 的调用。
// rea decompile_all
// name: ERR_get_error_line_data
// address: 0x23fac0
// body: available
// range: 0x23fac0-0x23fcd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong ERR_get_error_line_data(char **file,int *line,char **data,int *flags)

{
  int iVar1;
  ERR_STATE *pEVar2;
  char *ptr;
  uint uVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  
  pEVar2 = ERR_get_state();
  if (pEVar2 != (ERR_STATE *)0x0) {
    uVar7 = pEVar2->top;
    uVar3 = pEVar2->bottom;
    while (uVar3 != uVar7) {
      lVar5 = (long)(int)uVar7;
      if (((uint)pEVar2->err_flags[lVar5] >> 1 & 1) == 0) {
        uVar4 = -(uVar3 + 1);
        uVar3 = uVar3 + 1 & 0xf;
        if (-1 < (int)uVar4) {
          uVar3 = -(uVar4 & 0xf);
        }
        lVar5 = (long)(int)uVar3;
        if (((uint)pEVar2->err_flags[lVar5] >> 1 & 1) == 0) {
          uVar6 = pEVar2->err_buffer[lVar5];
          pEVar2->bottom = uVar3;
          pEVar2->err_buffer[lVar5] = 0;
          if (file != (char **)0x0 && line != (int *)0x0) {
            if (pEVar2->err_file[lVar5] == (char *)0x0) {
              *file = "NA";
              *line = 0;
            }
            else {
              iVar1 = pEVar2->err_line[lVar5];
              *file = pEVar2->err_file[lVar5];
              *line = iVar1;
            }
          }
          ptr = pEVar2->err_data[lVar5];
          if (data == (char **)0x0) {
            if ((ptr != (char *)0x0) && ((pEVar2->err_data_flags[lVar5] & 1U) != 0)) {
              CRYPTO_free(ptr);
              pEVar2->err_data[lVar5] = (char *)0x0;
            }
            pEVar2->err_data_flags[lVar5] = 0;
            return uVar6;
          }
          if (ptr == (char *)0x0) {
            *data = "";
            if (flags == (int *)0x0) {
              return uVar6;
            }
            *flags = 0;
            return uVar6;
          }
          *data = ptr;
          if (flags == (int *)0x0) {
            return uVar6;
          }
          *flags = pEVar2->err_data_flags[lVar5];
          return uVar6;
        }
        pEVar2->bottom = uVar3;
        pEVar2->err_flags[lVar5] = 0;
        pEVar2->err_buffer[lVar5] = 0;
        if ((pEVar2->err_data[lVar5] != (char *)0x0) && ((pEVar2->err_data_flags[lVar5] & 1U) != 0))
        {
          CRYPTO_free(pEVar2->err_data[lVar5]);
          uVar3 = pEVar2->bottom;
          uVar7 = pEVar2->top;
          lVar5 = (long)(int)uVar3;
          pEVar2->err_data[lVar5] = (char *)0x0;
        }
        pEVar2->err_data_flags[lVar5] = 0;
        pEVar2->err_file[lVar5] = (char *)0x0;
        pEVar2->err_line[lVar5] = -1;
      }
      else {
        pEVar2->err_flags[lVar5] = 0;
        pEVar2->err_buffer[lVar5] = 0;
        uVar4 = uVar7;
        if ((pEVar2->err_data[lVar5] != (char *)0x0) && ((pEVar2->err_data_flags[lVar5] & 1U) != 0))
        {
          CRYPTO_free(pEVar2->err_data[lVar5]);
          uVar4 = pEVar2->top;
          uVar3 = pEVar2->bottom;
          lVar5 = (long)(int)uVar4;
          pEVar2->err_data[lVar5] = (char *)0x0;
        }
        uVar7 = uVar4 - 1;
        if ((int)uVar4 < 1) {
          uVar7 = 0xf;
        }
        pEVar2->err_data_flags[lVar5] = 0;
        pEVar2->err_file[lVar5] = (char *)0x0;
        pEVar2->err_line[lVar5] = -1;
        pEVar2->top = uVar7;
      }
    }
  }
  return 0;
}

