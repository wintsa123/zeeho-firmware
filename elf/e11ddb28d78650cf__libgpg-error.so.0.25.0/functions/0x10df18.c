// 功能：功能未能确认；检查条件 *param_3 != 0。
// rea decompile_all
// name: FUN_0010df18
// address: 0x10df18
// body: available
// range: 0x10df18-0x10e0cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_0010df18(char *param_1,int param_2,long *param_3)

{
  byte bVar1;
  undefined2 uVar2;
  byte *pbVar3;
  bool bVar4;
  long lVar5;
  byte *pbVar6;
  
  if (param_2 == -1) {
    param_1 = (char *)0x0;
    if (*param_3 != 0) {
      param_1 = (char *)0x0;
      FUN_001054ec(*param_3);
      *param_3 = 0;
    }
  }
  else if ((byte *)param_1 != (byte *)0x0) {
    bVar4 = false;
    lVar5 = 1;
    for (pbVar3 = (byte *)param_1; bVar1 = *pbVar3, bVar1 != 0; pbVar3 = pbVar3 + 1) {
      if ((bVar1 < 7) || ((0xd < bVar1 && (bVar1 != 0x5c)))) {
        if ((bVar1 == 0x7f || bVar1 < 0x1f) || bVar1 == 0x1f) {
          lVar5 = lVar5 + 5;
          goto LAB_0010dfe4;
        }
        lVar5 = lVar5 + 1;
      }
      else {
        lVar5 = lVar5 + 2;
LAB_0010dfe4:
        bVar4 = true;
      }
    }
    if (bVar4) {
      FUN_001054ec(*param_3);
      pbVar3 = (byte *)FUN_0010549c(lVar5);
      *param_3 = (long)pbVar3;
      if (pbVar3 == (byte *)0x0) {
        param_1 = "[out_of_core_in_format_string_filter]";
      }
      else {
        for (; bVar1 = *param_1, bVar1 != 0; param_1 = param_1 + 1) {
          if (bVar1 == 10) {
            pbVar3[0] = 0x5c;
            pbVar3[1] = 0x6e;
LAB_0010e078:
            pbVar6 = pbVar3 + 2;
          }
          else {
            if (10 < bVar1) {
              if (bVar1 != 0xc) {
                if (bVar1 < 0xc) {
                  uVar2 = 0x765c;
                }
                else if (bVar1 == 0xd) {
                  uVar2 = 0x725c;
                }
                else {
                  if (bVar1 != 0x5c) goto LAB_0010e02c;
                  uVar2 = 0x5c5c;
                }
                goto LAB_0010e088;
              }
              pbVar3[0] = 0x5c;
              pbVar3[1] = 0x66;
              goto LAB_0010e078;
            }
            if (bVar1 == 8) {
              uVar2 = 0x625c;
LAB_0010e088:
              *(undefined2 *)pbVar3 = uVar2;
              goto LAB_0010e078;
            }
            if (8 < bVar1) {
              uVar2 = 0x745c;
              goto LAB_0010e088;
            }
            if (bVar1 == 7) {
              uVar2 = 0x615c;
              goto LAB_0010e088;
            }
LAB_0010e02c:
            if ((bVar1 == 0x7f || bVar1 < 0x1f) || bVar1 == 0x1f) {
              pbVar6 = pbVar3 + 4;
              FUN_0010be04(pbVar3,5,&DAT_00114b7a);
            }
            else {
              *pbVar3 = bVar1;
              pbVar6 = pbVar3 + 1;
            }
          }
          pbVar3 = pbVar6;
        }
        *pbVar3 = 0;
        param_1 = (char *)*param_3;
      }
    }
  }
  return (byte *)param_1;
}

