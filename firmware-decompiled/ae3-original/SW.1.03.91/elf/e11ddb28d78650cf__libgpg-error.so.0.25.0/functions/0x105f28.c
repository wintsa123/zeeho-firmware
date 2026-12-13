// 功能：功能未能确认；可见对 __errno_location、strspn 的调用。
// rea decompile_all
// name: FUN_00105f28
// address: 0x105f28
// body: available
// range: 0x105f28-0x106227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00105f28(byte *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  size_t sVar7;
  long lVar8;
  char *pcVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  
  *param_3 = 0;
  bVar2 = *param_1;
  if (bVar2 == 0x72) {
    uVar12 = 0;
    uVar11 = 0;
  }
  else {
    if (bVar2 == 0x77) {
      uVar12 = 0x240;
    }
    else {
      if (bVar2 != 0x61) {
LAB_001060b0:
        piVar10 = __errno_location();
        *piVar10 = 0x16;
        return 0xffffffff;
      }
      uVar12 = 0x440;
    }
    uVar11 = 1;
  }
  while( true ) {
    param_1 = param_1 + 1;
    bVar2 = *param_1;
    if ((bVar2 == 0) || (bVar2 == 0x2c)) break;
    if (bVar2 == 0x78) {
      uVar12 = uVar12 | 0x80;
    }
    else if (bVar2 == 0x2b) {
      uVar11 = 2;
    }
  }
  bVar3 = false;
  uVar6 = 0;
  do {
    if (*param_1 != 0x2c) {
      if (!bVar3) {
        uVar6 = 0x1b4;
      }
      *param_2 = uVar11 | uVar12;
      if (param_4 != (uint *)0x0) {
        *param_4 = uVar6;
      }
      return 0;
    }
    sVar7 = strspn((char *)(param_1 + 1)," \t");
    param_1 = param_1 + 1 + sVar7;
    iVar4 = strncmp((char *)param_1,"mode=",5);
    if (iVar4 == 0) {
      param_1 = param_1 + 5;
      lVar8 = 0;
      do {
        bVar2 = *param_1;
        if (bVar2 == 0) break;
        if ((&DAT_00111900)[lVar8] == bVar2) {
          uVar6 = uVar6 | *(uint *)((long)&DAT_00111904 + lVar8);
        }
        else if (bVar2 != 0x2d) break;
        lVar8 = lVar8 + 8;
        param_1 = param_1 + 1;
      } while (lVar8 != 0x50);
      if ((*param_1 != 0) && (pcVar9 = strchr(" \t,",(uint)*param_1), pcVar9 == (char *)0x0))
      goto LAB_001060b0;
      bVar3 = true;
    }
    else {
      iVar4 = strncmp((char *)param_1,"samethread",10);
      if (iVar4 == 0) {
        pbVar1 = param_1 + 10;
        param_1 = param_1 + 10;
        if ((*pbVar1 != 0) && (pcVar9 = strchr(" \t,",(uint)*pbVar1), pcVar9 == (char *)0x0))
        goto LAB_001060b0;
        uVar5 = *param_3 | 1;
      }
      else {
        iVar4 = strncmp((char *)param_1,"nonblock",8);
        if (iVar4 == 0) {
          pbVar1 = param_1 + 8;
          param_1 = param_1 + 8;
          if ((*pbVar1 == 0) || (pcVar9 = strchr(" \t,",(uint)*pbVar1), pcVar9 != (char *)0x0)) {
            uVar12 = uVar12 | 0x800;
            goto LAB_0010615c;
          }
          goto LAB_001060b0;
        }
        iVar4 = strncmp((char *)param_1,"sysopen",7);
        if (iVar4 == 0) {
          pbVar1 = param_1 + 7;
          param_1 = param_1 + 7;
          if ((*pbVar1 != 0) && (pcVar9 = strchr(" \t,",(uint)*pbVar1), pcVar9 == (char *)0x0))
          goto LAB_001060b0;
          uVar5 = *param_3 | 2;
        }
        else {
          iVar4 = strncmp((char *)param_1,"pollable",8);
          if (iVar4 != 0) goto LAB_0010615c;
          pbVar1 = param_1 + 8;
          param_1 = param_1 + 8;
          if ((*pbVar1 != 0) && (pcVar9 = strchr(" \t,",(uint)*pbVar1), pcVar9 == (char *)0x0))
          goto LAB_001060b0;
          uVar5 = *param_3 | 4;
        }
      }
      *param_3 = uVar5;
    }
LAB_0010615c:
    sVar7 = strcspn((char *)param_1,",");
    param_1 = param_1 + sVar7;
  } while( true );
}

