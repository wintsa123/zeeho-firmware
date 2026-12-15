// 功能：功能未能确认；可见对 memset、malloc 的调用。
// rea decompile_all
// name: FUN_004901ac
// address: 0x4901ac
// body: available
// range: 0x4901ac-0x490333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_004901ac(long param_1,ulong param_2,long *param_3,long param_4)

{
  char cVar1;
  long lVar2;
  byte *__ptr;
  byte *pbVar3;
  byte *pbVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  char local_108 [8];
  char acStack_100 [61];
  undefined1 local_c3;
  
  memset(acStack_100,0x80,0x100);
  lVar2 = 0;
  do {
    acStack_100[*(byte *)(param_4 + lVar2)] = (char)lVar2;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x40);
  local_c3 = 0;
  lVar2 = 0;
  for (uVar9 = 0; uVar9 != param_2; uVar9 = uVar9 + 1) {
    if (acStack_100[*(byte *)(param_1 + uVar9)] != -0x80) {
      lVar2 = lVar2 + 1;
    }
  }
  if (lVar2 != 0) {
    __ptr = malloc((lVar2 + (-lVar2 & 3U) >> 2) * 3);
    if (__ptr != (byte *)0x0) {
      iVar7 = 0;
      lVar6 = 0;
      uVar5 = 0;
      pbVar3 = __ptr;
      do {
        if (uVar9 + (-lVar2 & 3U) <= uVar5) {
LAB_004902f8:
          *param_3 = (long)pbVar3 - (long)__ptr;
          return __ptr;
        }
        if (uVar5 < uVar9) {
          uVar8 = (uint)*(byte *)(param_1 + uVar5);
        }
        else {
          uVar8 = 0x3d;
        }
        cVar1 = acStack_100[(int)uVar8];
        pbVar4 = pbVar3;
        if (cVar1 != -0x80) {
          local_108[lVar6] = cVar1;
          lVar6 = lVar6 + 1;
          if (uVar8 == 0x3d) {
            iVar7 = iVar7 + 1;
          }
          if (lVar6 == 4) {
            *pbVar3 = (byte)local_108[1] >> 4 | local_108[0] << 2;
            pbVar3[1] = (byte)local_108[2] >> 2 | local_108[1] << 4;
            pbVar4 = pbVar3 + 3;
            pbVar3[2] = local_108[3] | local_108[2] << 6;
            if (iVar7 != 0) {
              if (iVar7 == 1) {
                pbVar3 = pbVar3 + 2;
              }
              else {
                if (iVar7 != 2) {
                  free(__ptr);
                  return (byte *)0x0;
                }
                pbVar3 = pbVar3 + 1;
              }
              goto LAB_004902f8;
            }
            lVar6 = 0;
          }
        }
        uVar5 = uVar5 + 1;
        pbVar3 = pbVar4;
      } while( true );
    }
  }
  return (byte *)0x0;
}

