// 功能：功能未能确认；可见对 qstrcmp、qIsFinite 的调用。
// rea decompile_all
// name: FUN_001ea150
// address: 0x1ea150
// body: available
// range: 0x1ea150-0x1ea363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_001ea150(char *param_1,undefined4 param_2,undefined1 *param_3,int *param_4,int param_5)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined1 auVar5 [16];
  double dVar6;
  undefined4 local_30 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined2 local_8;
  
  if (*param_1 == '\0') {
    *param_3 = 0;
    *param_4 = 0;
  }
  else {
    *param_3 = 1;
    iVar3 = qstrcmp(param_1,"nan");
    if (iVar3 == 0) {
      *param_4 = 3;
      dVar6 = NAN;
      goto LAB_001ea1bc;
    }
    if (((*param_1 != '-') && (*param_1 != '+')) || (iVar3 = qstrcmp(param_1 + 1,"nan"), iVar3 != 0)
       ) {
      iVar3 = qstrcmp(param_1,"+inf");
      if (iVar3 == 0) {
        iVar3 = 4;
      }
      else {
        iVar3 = qstrcmp(param_1,"inf");
        if (iVar3 != 0) {
          iVar3 = qstrcmp(param_1,"-inf");
          if (iVar3 == 0) {
            *param_4 = 4;
            dVar6 = -INFINITY;
            goto LAB_001ea1bc;
          }
          if (param_5 == 1) {
            local_30[0] = 4;
          }
          else {
            local_30[0] = 0;
            if (param_5 == 2) {
              local_30[0] = 0x18;
            }
          }
          local_28 = 0;
          local_20 = 0x7ff4000000000000;
          local_18 = 0;
          uStack_10 = 0;
          local_8 = 0;
          dVar6 = (double)FUN_00248f34(local_30,param_1,param_2,param_4);
          cVar2 = qIsFinite(dVar6);
          if (cVar2 != '\0') {
            if (((((((ulong)dVar6 & 0x7f00000000000000) == 0) &&
                  (((ulong)dVar6 & 0xff000000000000) == 0)) &&
                 ((((ulong)dVar6 & 0xff0000000000) == 0 &&
                  ((((ulong)dVar6 & 0xff00000000) == 0 && (SUB84(dVar6,0) >> 0x18 == 0)))))) &&
                (((ulong)dVar6 & 0xff0000) == 0)) &&
               ((((ulong)dVar6 & 0xff00) == 0 && (((ulong)dVar6 & 0xff) == 0)))) {
              lVar4 = 0;
              do {
                if (*param_4 <= (int)lVar4) break;
                pbVar1 = (byte *)(param_1 + lVar4);
                if ((byte)(*pbVar1 - 0x31) < 9) goto LAB_001ea200;
                lVar4 = lVar4 + 1;
              } while ((*pbVar1 & 0xdf) != 0x45);
            }
            goto LAB_001ea1bc;
          }
          *param_3 = 0;
          cVar2 = qIsNaN(dVar6);
          if (cVar2 == '\0') goto LAB_001ea1bc;
          *param_4 = 0;
          goto LAB_001ea178;
        }
        iVar3 = 3;
      }
      *param_4 = iVar3;
      dVar6 = INFINITY;
      goto LAB_001ea1bc;
    }
    *param_4 = 0;
LAB_001ea200:
    *param_3 = 0;
  }
LAB_001ea178:
  dVar6 = 0.0;
LAB_001ea1bc:
  auVar5._8_8_ = 0;
  auVar5._0_8_ = dVar6;
  return auVar5;
}

