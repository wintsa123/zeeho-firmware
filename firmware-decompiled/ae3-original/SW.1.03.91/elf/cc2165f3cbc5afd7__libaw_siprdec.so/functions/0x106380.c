// 功能：功能未能确认；可见对 memcpy、AudioSIPRra_bitcopy 的调用。
// rea decompile_all
// name: AudioSIPRRASL_DeInterleave
// address: 0x106380
// body: available
// range: 0x106380-0x106413 inclusive
// range: 0x106418-0x106513 inclusive
// range: 0x106518-0x1065d3 inclusive
// range: 0x1065d8-0x106603 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioSIPRRASL_DeInterleave(long param_1,undefined8 param_2,int param_3,long param_4)

{
  void *__src;
  undefined4 uVar1;
  bool bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  size_t __n;
  int iVar6;
  int iVar7;
  undefined1 auStack_30 [24];
  int local_18 [6];
  
  if (param_3 == 1) {
    bVar2 = false;
    iVar6 = 0x98;
    iVar7 = iVar6;
    if (param_4 != 0) goto LAB_001063d0;
LAB_001064ec:
    iVar6 = iVar6 >> 3;
LAB_001064f0:
    __n = (size_t)iVar6;
    iVar7 = 0;
    lVar3 = 0;
    uVar4 = 0x3f;
    while( true ) {
      iVar5 = (int)lVar3;
      lVar3 = lVar3 + 1;
      if (iVar5 < (int)uVar4) {
        __src = (void *)(param_1 + (int)(iVar6 * uVar4));
        memcpy(auStack_30,__src,__n);
        memcpy(__src,(void *)(param_1 + iVar7),__n);
        memcpy((void *)(param_1 + iVar7),auStack_30,__n);
      }
      if ((param_4 != 0) && (local_18[iVar5 >> 4] != 0)) {
        *(uint *)(param_4 + (long)((int)uVar4 >> 4) * 4) =
             *(uint *)(param_4 + (long)((int)uVar4 >> 4) * 4) | 1 << (ulong)(uVar4 & 0xf);
      }
      iVar7 = iVar7 + iVar6;
      if (lVar3 == 0x60) break;
      uVar4 = *(uint *)(&DAT_0010c608 + lVar3 * 4);
    }
  }
  else {
    if (param_3 == 2) {
      iVar6 = 0x94;
      if (param_4 != 0) {
        bVar2 = true;
        iVar7 = 0x94;
        goto LAB_001063d0;
      }
    }
    else {
      if (param_3 == 3) {
        iVar6 = 0x14;
        if (param_4 != 0) {
          bVar2 = false;
          iVar7 = 0xa0;
          goto LAB_001063d0;
        }
        goto LAB_001064f0;
      }
      bVar2 = true;
      iVar6 = 0x74;
      iVar7 = 0x74;
      if (param_4 == 0) goto LAB_001063f4;
LAB_001063d0:
      iVar6 = iVar7;
      lVar3 = 0;
      do {
        uVar1 = *(undefined4 *)(param_4 + lVar3);
        *(undefined4 *)(param_4 + lVar3) = 0;
        *(undefined4 *)((long)local_18 + lVar3) = uVar1;
        lVar3 = lVar3 + 4;
      } while (lVar3 != 0x18);
      if (!bVar2) goto LAB_001064ec;
    }
LAB_001063f4:
    iVar7 = 0;
    lVar3 = 0;
    uVar4 = 0x3f;
    while( true ) {
      iVar5 = (int)lVar3;
      lVar3 = lVar3 + 1;
      if (iVar5 < (int)uVar4) {
        AudioSIPRra_bitcopy(auStack_30,0x14,param_1,param_2,0,iVar6 * uVar4,iVar6);
        AudioSIPRra_bitcopy(param_1,param_2,param_1,param_2,iVar6 * uVar4,iVar7,iVar6);
        AudioSIPRra_bitcopy(param_1,param_2,auStack_30,0x14,iVar7,0,iVar6);
      }
      if ((param_4 != 0) && (local_18[iVar5 >> 4] != 0)) {
        *(uint *)(param_4 + (long)((int)uVar4 >> 4) * 4) =
             *(uint *)(param_4 + (long)((int)uVar4 >> 4) * 4) | 1 << (ulong)(uVar4 & 0xf);
      }
      iVar7 = iVar7 + iVar6;
      if (lVar3 == 0x60) break;
      uVar4 = *(uint *)(&DAT_0010c608 + lVar3 * 4);
    }
  }
  return;
}

