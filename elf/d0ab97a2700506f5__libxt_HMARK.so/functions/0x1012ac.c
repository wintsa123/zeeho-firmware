// 功能：功能未能确认；可见对 strncasecmp 的调用。
// rea decompile_all
// name: FUN_001012ac
// address: 0x1012ac
// body: available
// range: 0x1012ac-0x10146b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: de7ad289fff4110f97de3dbdfd47cbff24dca5a83d018d5569ba7598e28b8b30
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001012ac(char *param_1,size_t param_2,undefined8 *param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = strncasecmp(param_1,"ct",param_2);
  if (iVar1 == 0) {
    *(uint *)(param_3 + 5) = *(uint *)(param_3 + 5) | 0x1000;
    uVar2 = *param_4 | 0x1000;
  }
  else {
    iVar1 = strncasecmp(param_1,"src",param_2);
    if (iVar1 == 0) {
      *param_3 = 0xffffffffffffffff;
      param_3[1] = 0xffffffffffffffff;
      *(uint *)(param_3 + 5) = *(uint *)(param_3 + 5) | 1;
      uVar2 = *param_4 | 1;
    }
    else {
      iVar1 = strncasecmp(param_1,"dst",param_2);
      if (iVar1 == 0) {
        param_3[2] = 0xffffffffffffffff;
        param_3[3] = 0xffffffffffffffff;
        *(uint *)(param_3 + 5) = *(uint *)(param_3 + 5) | 2;
        uVar2 = *param_4 | 2;
      }
      else {
        iVar1 = strncasecmp(param_1,"sport",param_2);
        if (iVar1 == 0) {
          *(undefined2 *)(param_3 + 4) = 0xffff;
          *(uint *)(param_3 + 5) = *(uint *)(param_3 + 5) | 0x40;
          uVar2 = *param_4 | 0x40;
        }
        else {
          iVar1 = strncasecmp(param_1,"dport",param_2);
          if (iVar1 == 0) {
            *(undefined2 *)((long)param_3 + 0x22) = 0xffff;
            *(uint *)(param_3 + 5) = *(uint *)(param_3 + 5) | 0x80;
            uVar2 = *param_4 | 0x80;
          }
          else {
            iVar1 = strncasecmp(param_1,"proto",param_2);
            if (iVar1 == 0) {
              *(undefined2 *)((long)param_3 + 0x2c) = 0xffff;
              *(uint *)(param_3 + 5) = *(uint *)(param_3 + 5) | 0x100;
              uVar2 = *param_4 | 0x100;
            }
            else {
              iVar1 = strncasecmp(param_1,"spi",param_2);
              if (iVar1 != 0) {
                return 0;
              }
              *(undefined4 *)(param_3 + 4) = 0xffffffff;
              *(uint *)(param_3 + 5) = *(uint *)(param_3 + 5) | 8;
              uVar2 = *param_4 | 8;
            }
          }
        }
      }
    }
  }
  *param_4 = uVar2;
  return 1;
}

