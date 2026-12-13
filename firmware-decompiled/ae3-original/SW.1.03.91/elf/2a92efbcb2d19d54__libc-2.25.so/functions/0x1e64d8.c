// 功能：功能未能确认；可见对 strncmp、strtoq 的调用。
// rea decompile_all
// name: FUN_001e64d8
// address: 0x1e64d8
// body: available
// range: 0x1e64d8-0x1e66c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e64d8(int *param_1,byte *param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  longlong lVar4;
  ulong uVar5;
  size_t __n;
  char *__s2;
  ulong uVar6;
  ulong uVar7;
  
  bVar2 = *param_2;
  do {
    if (bVar2 == 0) {
      return;
    }
    while (bVar2 == 0x20 || bVar2 == 9) {
      param_2 = param_2 + 1;
      bVar2 = *param_2;
    }
    iVar3 = strncmp((char *)param_2,"ndots:",6);
    if (iVar3 == 0) {
      lVar4 = strtoq((char *)(param_2 + 6),(char **)0x0,10);
      if ((int)lVar4 < 0x10) {
        *(byte *)(param_1 + 0x62) = *(byte *)(param_1 + 0x62) & 0xf0 | (byte)lVar4 & 0xf;
      }
      else {
        *(byte *)(param_1 + 0x62) = *(byte *)(param_1 + 0x62) | 0xf;
      }
    }
    else {
      iVar3 = strncmp((char *)param_2,"timeout:",8);
      if (iVar3 == 0) {
        lVar4 = strtoq((char *)(param_2 + 8),(char **)0x0,10);
        iVar3 = (int)lVar4;
        if (0x1e < iVar3) {
          iVar3 = 0x1e;
        }
        *param_1 = iVar3;
      }
      else {
        iVar3 = strncmp((char *)param_2,"attempts:",9);
        if (iVar3 == 0) {
          lVar4 = strtoq((char *)(param_2 + 9),(char **)0x0,10);
          iVar3 = (int)lVar4;
          if (5 < iVar3) {
            iVar3 = 5;
          }
          param_1[1] = iVar3;
        }
        else {
          iVar3 = strncmp((char *)param_2,"debug",5);
          if (iVar3 != 0) {
            __n = 5;
            uVar6 = 0;
            __s2 = "inet6";
            while (iVar3 = strncmp((char *)param_2,__s2,__n), iVar3 != 0) {
              uVar1 = (int)uVar6 + 1;
              uVar6 = (ulong)uVar1;
              if (uVar1 == 8) goto LAB_001e6578;
              __n = (size_t)(byte)__s2[0x36];
              __s2 = __s2 + 0x20;
            }
            uVar7 = -(uVar6 >> 0x1f) & 0xffffffe000000000 | uVar6 << 5;
            uVar5 = *(ulong *)((long)&DAT_00218378 + uVar7);
            uVar6 = *(ulong *)(param_1 + 2) & uVar5;
            if ((&DAT_00218377)[uVar7] == '\0') {
              uVar6 = *(ulong *)(param_1 + 2) | uVar5;
            }
            *(ulong *)(param_1 + 2) = uVar6;
          }
        }
      }
    }
LAB_001e6578:
    bVar2 = *param_2;
    if ((bVar2 & 0xdf) != 0 && bVar2 != 9) {
      do {
        param_2 = param_2 + 1;
        bVar2 = *param_2;
      } while ((bVar2 & 0xdf) != 0 && bVar2 != 9);
    }
  } while( true );
}

