// 功能：功能未能确认；可见查找字符串中的字符、在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_0040caa0
// address: 0x40caa0
// body: available
// range: 0x40caa0-0x40cc3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fc49f27794901f1f443151bcebfbf3f0822470c3bba3e6f7b4c7c2568638675c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040caa0(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  char *pcVar6;
  size_t __n;
  byte local_400 [1024];
  
  bVar2 = false;
  iVar5 = 0;
  bVar4 = false;
  do {
    bVar1 = *param_1;
    if (bVar1 == 0) {
      return;
    }
    bVar3 = bVar4;
    if (bVar2) {
      if (bVar4) {
        local_400[iVar5] = bVar1;
        iVar5 = iVar5 + 1;
        bVar3 = false;
        bVar2 = bVar4;
      }
      else if (bVar1 == 0x5c) {
        bVar3 = bVar2;
      }
      else {
        if (bVar1 == 0x22) goto LAB_0040cb8c;
        local_400[iVar5] = bVar1;
        iVar5 = iVar5 + 1;
      }
    }
    else if (bVar1 == 0x22) {
      bVar2 = true;
    }
    else if ((bVar1 < 9) || ((10 < bVar1 && (bVar1 != 0x20)))) {
      local_400[iVar5] = bVar1;
      iVar5 = iVar5 + 1;
      if (0x3ff < iVar5) {
        iVar5 = (**(code **)(xt_params + 0x28))(2,"Parameter too long!");
        goto LAB_0040cb8c;
      }
    }
    else {
      if (iVar5 != 0) {
LAB_0040cb8c:
        local_400[iVar5] = 0;
        if (((local_400[0] == 0x2d) && (local_400[1] != '-')) &&
           (pcVar6 = strchr((char *)local_400,0x74), pcVar6 != (char *)0x0)) {
LAB_0040cbec:
          (**(code **)(xt_params + 0x28))
                    (2,"The -t option (seen in line %u) cannot be used in %s.\n",param_2,
                     *(undefined8 *)(xt_params + 8));
        }
        else {
          iVar5 = strncmp((char *)local_400,"--t",3);
          if (iVar5 == 0) {
            __n = strlen((char *)local_400);
            iVar5 = strncmp((char *)local_400,"--table",__n);
            if (iVar5 == 0) goto LAB_0040cbec;
          }
        }
        FUN_0040c92c(local_400,0);
        iVar5 = 0;
      }
      bVar2 = false;
    }
    param_1 = param_1 + 1;
    bVar4 = bVar3;
  } while( true );
}

