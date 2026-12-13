// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xe 处的操作。
// rea decompile_all
// name: AudioAMRDecoderMMS
// address: 0x1041a8
// body: available
// range: 0x1041a8-0x104293 inclusive
// range: 0x104298-0x10435b inclusive
// range: 0x104360-0x104393 inclusive
// range: 0x104398-0x1043d3 inclusive
// range: 0x1043d8-0x10440b inclusive
// range: 0x104410-0x10443b inclusive
// range: 0x104440-0x104473 inclusive
// range: 0x104478-0x1044a3 inclusive
// range: 0x1044a8-0x1044db inclusive
// range: 0x1044e0-0x10450b inclusive
// range: 0x104510-0x104543 inclusive
// range: 0x104548-0x104573 inclusive
// range: 0x104578-0x1045ab inclusive
// range: 0x1045b0-0x1045db inclusive
// range: 0x1045e0-0x104613 inclusive
// range: 0x104618-0x10462f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte AudioAMRDecoderMMS(undefined8 *param_1,byte *param_2,int *param_3,uint *param_4,ushort *param_5
                       )

{
  uint uVar1;
  short *psVar2;
  byte *pbVar3;
  byte bVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *param_5 = *param_2 >> 2 & 1;
  pbVar3 = param_2 + 1;
  bVar4 = *param_2 >> 3 & 0xf;
  if (bVar4 == 8) {
    uVar1 = 1;
    psVar2 = (short *)0x136680;
    do {
      while( true ) {
        if ((char)*pbVar3 < '\0') {
          *(short *)((long)param_1 + (long)*psVar2 * 2) =
               *(short *)((long)param_1 + (long)*psVar2 * 2) + psVar2[1];
        }
        psVar2 = psVar2 + 2;
        if ((uVar1 & 7) != 0) break;
        uVar1 = uVar1 + 1;
        pbVar3 = pbVar3 + 1;
        if (uVar1 == 0x24) goto LAB_001042fc;
      }
      uVar1 = uVar1 + 1;
      *pbVar3 = *pbVar3 << 1;
    } while (uVar1 != 0x24);
LAB_001042fc:
    *param_3 = 4;
    *param_3 = ((uint)((ulong)(long)(char)*pbVar3 >> 0x1f) & 1) + 4;
    *param_4 = (uint)(*pbVar3 >> 4 != 0);
    return 8;
  }
  if (bVar4 == 0xf) {
    *param_3 = 7;
    return 0xf;
  }
  if ((*param_2 >> 3 & 0xf) == 0) {
    uVar1 = 1;
    psVar2 = (short *)0x136710;
    do {
      while( true ) {
        if ((char)*pbVar3 < '\0') {
          *(short *)((long)param_1 + (long)*psVar2 * 2) =
               *(short *)((long)param_1 + (long)*psVar2 * 2) + psVar2[1];
        }
        psVar2 = psVar2 + 2;
        if ((uVar1 & 7) != 0) break;
        uVar1 = uVar1 + 1;
        pbVar3 = pbVar3 + 1;
        if (uVar1 == 0x60) goto LAB_00104244;
      }
      uVar1 = uVar1 + 1;
      *pbVar3 = *pbVar3 << 1;
    } while (uVar1 != 0x60);
  }
  else if (bVar4 == 1) {
    psVar2 = (short *)0x136890;
    uVar1 = 1;
    do {
      if ((char)*pbVar3 < '\0') {
        *(short *)((long)param_1 + (long)*psVar2 * 2) =
             *(short *)((long)param_1 + (long)*psVar2 * 2) + psVar2[1];
      }
      psVar2 = psVar2 + 2;
      if ((uVar1 & 7) == 0) {
        pbVar3 = pbVar3 + 1;
      }
      else {
        *pbVar3 = *pbVar3 << 1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 != 0x68);
  }
  else if (bVar4 == 2) {
    uVar1 = 1;
    psVar2 = (short *)0x136a30;
    do {
      if ((char)*pbVar3 < '\0') {
        *(short *)((long)param_1 + (long)*psVar2 * 2) =
             *(short *)((long)param_1 + (long)*psVar2 * 2) + psVar2[1];
      }
      psVar2 = psVar2 + 2;
      if ((uVar1 & 7) == 0) {
        pbVar3 = pbVar3 + 1;
      }
      else {
        *pbVar3 = *pbVar3 << 1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 != 0x77);
  }
  else if (bVar4 == 3) {
    uVar1 = 1;
    psVar2 = (short *)0x136c08;
    do {
      if ((char)*pbVar3 < '\0') {
        *(short *)((long)param_1 + (long)*psVar2 * 2) =
             *(short *)((long)param_1 + (long)*psVar2 * 2) + psVar2[1];
      }
      psVar2 = psVar2 + 2;
      if ((uVar1 & 7) == 0) {
        pbVar3 = pbVar3 + 1;
      }
      else {
        *pbVar3 = *pbVar3 << 1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 != 0x87);
  }
  else if (bVar4 == 4) {
    uVar1 = 1;
    psVar2 = (short *)0x136e20;
    do {
      if ((char)*pbVar3 < '\0') {
        *(short *)((long)param_1 + (long)*psVar2 * 2) =
             *(short *)((long)param_1 + (long)*psVar2 * 2) + psVar2[1];
      }
      psVar2 = psVar2 + 2;
      if ((uVar1 & 7) == 0) {
        pbVar3 = pbVar3 + 1;
      }
      else {
        *pbVar3 = *pbVar3 << 1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 != 0x95);
  }
  else if (bVar4 == 5) {
    uVar1 = 1;
    psVar2 = (short *)0x137070;
    do {
      if ((char)*pbVar3 < '\0') {
        *(short *)((long)param_1 + (long)*psVar2 * 2) =
             *(short *)((long)param_1 + (long)*psVar2 * 2) + psVar2[1];
      }
      psVar2 = psVar2 + 2;
      if ((uVar1 & 7) == 0) {
        pbVar3 = pbVar3 + 1;
      }
      else {
        *pbVar3 = *pbVar3 << 1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 != 0xa0);
  }
  else if (bVar4 == 6) {
    uVar1 = 1;
    psVar2 = (short *)0x137568;
    do {
      if ((char)*pbVar3 < '\0') {
        *(short *)((long)param_1 + (long)*psVar2 * 2) =
             *(short *)((long)param_1 + (long)*psVar2 * 2) + psVar2[1];
      }
      psVar2 = psVar2 + 2;
      if ((uVar1 & 7) == 0) {
        pbVar3 = pbVar3 + 1;
      }
      else {
        *pbVar3 = *pbVar3 << 1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 != 0xcd);
  }
  else {
    if (bVar4 != 7) {
      *param_3 = 3;
      return bVar4;
    }
    uVar1 = 1;
    psVar2 = (short *)0x137898;
    do {
      if ((char)*pbVar3 < '\0') {
        *(short *)((long)param_1 + (long)*psVar2 * 2) =
             *(short *)((long)param_1 + (long)*psVar2 * 2) + psVar2[1];
      }
      psVar2 = psVar2 + 2;
      if ((uVar1 & 7) == 0) {
        pbVar3 = pbVar3 + 1;
      }
      else {
        *pbVar3 = *pbVar3 << 1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 != 0xf5);
  }
LAB_00104244:
  *param_3 = 0;
  return bVar4;
}

