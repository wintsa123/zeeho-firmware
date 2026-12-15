// 功能：功能未能确认；可见对 curl_strnequal 的调用。
// rea decompile_all
// name: FUN_00110558
// address: 0x110558
// body: available
// range: 0x110558-0x110773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00110558(long *param_1,char param_2,char *param_3)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  ulong *puVar6;
  long lVar7;
  
  lVar7 = *param_1;
  if (param_2 == '\0') {
    puVar6 = (ulong *)(lVar7 + 0x1618);
    lVar5 = lVar7 + 0x1230;
  }
  else {
    puVar6 = (ulong *)(lVar7 + 0x1610);
    lVar5 = lVar7 + 0x1250;
  }
  do {
    if (*param_3 == '\0') {
      return;
    }
    iVar4 = curl_strnequal(&DAT_00149f58,param_3,4);
    if (iVar4 == 0) {
      iVar4 = curl_strnequal("Digest",param_3,6);
      if (iVar4 == 0) {
        iVar4 = curl_strnequal("Basic",param_3,5);
        if (iVar4 == 0) {
          iVar4 = curl_strnequal("Bearer",param_3,6);
          if (iVar4 == 0) goto LAB_0011063c;
          *puVar6 = *puVar6 | 0x40;
          *(ulong *)(lVar5 + 0x10) = *(ulong *)(lVar5 + 0x10) | 0x40;
          bVar1 = *(long *)(lVar5 + 8) == 0x40;
        }
        else {
          *puVar6 = *puVar6 | 1;
          *(ulong *)(lVar5 + 0x10) = *(ulong *)(lVar5 + 0x10) | 1;
          bVar1 = *(long *)(lVar5 + 8) == 1;
        }
        if (bVar1) {
          *(undefined8 *)(lVar5 + 0x10) = 0;
LAB_001106e0:
          bVar2 = *(byte *)(lVar7 + 0x1594) | 0x20;
          goto LAB_00110628;
        }
      }
      else if ((((uint)*(undefined8 *)(lVar5 + 0x10) >> 1 & 1) == 0) &&
              (cVar3 = FUN_00141878(), cVar3 != '\0')) {
        *puVar6 = *puVar6 | 2;
        *(ulong *)(lVar5 + 0x10) = *(ulong *)(lVar5 + 0x10) | 2;
        iVar4 = FUN_00129950(param_1,param_2,param_3);
        if (iVar4 != 0) goto LAB_001106e0;
      }
    }
    else if (((*(ulong *)(lVar5 + 0x10) & 0x28) != 0) || (cVar3 = FUN_001424b8(), cVar3 != '\0')) {
      *puVar6 = *puVar6 | 8;
      *(ulong *)(lVar5 + 0x10) = *(ulong *)(lVar5 + 0x10) | 8;
      if (*(long *)(lVar5 + 8) == 0x20 || *(long *)(lVar5 + 8) == 8) {
        iVar4 = FUN_00134c68(param_1,param_2,param_3);
        if (iVar4 != 0) goto LAB_001106e0;
        bVar2 = *(byte *)(lVar7 + 0x1594) & 0xdf;
LAB_00110628:
        *(byte *)(lVar7 + 0x1594) = bVar2;
      }
    }
LAB_0011063c:
    for (; cVar3 = *param_3, cVar3 != ',' && cVar3 != '\0'; param_3 = param_3 + 1) {
    }
    if (cVar3 != ',') goto LAB_00110658;
    do {
      param_3 = param_3 + 1;
LAB_00110658:
    } while ((*param_3 != '\0') && (iVar4 = FUN_0013d090(), iVar4 != 0));
  } while( true );
}

