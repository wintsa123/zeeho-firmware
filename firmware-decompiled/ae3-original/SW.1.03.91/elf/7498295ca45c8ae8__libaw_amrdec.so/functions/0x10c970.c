// 功能：功能未能确认；根据 bVar4 分派处理分支。
// rea decompile_all
// name: AudioAMRD_IF_mms_conversion
// address: 0x10c970
// body: available
// range: 0x10c970-0x10c9c3 inclusive
// range: 0x10c9c8-0x10ca7b inclusive
// range: 0x10ca80-0x10cac3 inclusive
// range: 0x10cac8-0x10cb0b inclusive
// range: 0x10cb10-0x10cb53 inclusive
// range: 0x10cb58-0x10cb9b inclusive
// range: 0x10cba0-0x10cbe3 inclusive
// range: 0x10cbe8-0x10cc2b inclusive
// range: 0x10cc30-0x10cc73 inclusive
// range: 0x10cc78-0x10ccbb inclusive
// range: 0x10ccc0-0x10ccf3 inclusive
// range: 0x10ccf8-0x10cde3 inclusive
// range: 0x10cde8-0x10ce0b inclusive
// range: 0x10ce10-0x10ce1b inclusive
// range: 0x10ce20-0x10ce2b inclusive
// range: 0x10ce30-0x10ce3b inclusive
// range: 0x10ce40-0x10ce4b inclusive
// range: 0x10ce50-0x10ce5b inclusive
// range: 0x10ce60-0x10ce6b inclusive
// range: 0x10ce70-0x10ce7b inclusive
// range: 0x10ce80-0x10ce8b inclusive
// range: 0x10ce90-0x10ced3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte AudioAMRD_IF_mms_conversion
               (undefined8 *param_1,byte *param_2,char *param_3,undefined2 *param_4,ushort *param_5)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  undefined1 *puVar5;
  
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
  *param_5 = *param_2 >> 2 & 1;
  bVar4 = *param_2 >> 3 & 0xf;
  if (bVar4 == 9) {
    bVar4 = 10;
LAB_0010c9cc:
    *param_3 = '\x02';
    *param_5 = 0;
LAB_0010c9d8:
    cVar1 = *param_3;
    if (cVar1 != '\0') goto LAB_0010c9e0;
    goto LAB_0010ce00;
  }
  param_2 = param_2 + 1;
  switch(bVar4) {
  case 0:
    uVar3 = 1;
    puVar5 = AudioAMRmode_7k;
    do {
      if ((char)*param_2 < '\0') {
        *(short *)((long)param_1 + (long)*(short *)puVar5 * 2) =
             *(short *)((long)param_1 + (long)*(short *)puVar5 * 2) + *(short *)((long)puVar5 + 2);
      }
      puVar5 = (undefined1 *)((long)puVar5 + 4);
      if ((uVar3 & 7) == 0) {
        param_2 = param_2 + 1;
      }
      else {
        *param_2 = *param_2 << 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x85);
    *param_3 = '\0';
    bVar4 = 0;
    break;
  case 1:
    uVar3 = 1;
    puVar5 = AudioAMRmode_9k;
    do {
      if ((char)*param_2 < '\0') {
        *(short *)((long)param_1 + (long)*(short *)puVar5 * 2) =
             *(short *)((long)param_1 + (long)*(short *)puVar5 * 2) + *(short *)((long)puVar5 + 2);
      }
      puVar5 = (undefined1 *)((long)puVar5 + 4);
      if ((uVar3 & 7) == 0) {
        param_2 = param_2 + 1;
      }
      else {
        *param_2 = *param_2 << 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0xb2);
    *param_3 = '\0';
    bVar4 = 1;
    break;
  case 2:
    uVar3 = 1;
    puVar5 = AudioAMRmode_12k;
    do {
      if ((char)*param_2 < '\0') {
        *(short *)((long)param_1 + (long)*(short *)puVar5 * 2) =
             *(short *)((long)param_1 + (long)*(short *)puVar5 * 2) + *(short *)((long)puVar5 + 2);
      }
      puVar5 = (undefined1 *)((long)puVar5 + 4);
      if ((uVar3 & 7) == 0) {
        param_2 = param_2 + 1;
      }
      else {
        *param_2 = *param_2 << 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0xfe);
    *param_3 = '\0';
    bVar4 = 2;
    break;
  case 3:
    uVar3 = 1;
    puVar5 = AudioAMRmode_14k;
    do {
      if ((char)*param_2 < '\0') {
        *(short *)((long)param_1 + (long)*(short *)puVar5 * 2) =
             *(short *)((long)param_1 + (long)*(short *)puVar5 * 2) + *(short *)((long)puVar5 + 2);
      }
      puVar5 = (undefined1 *)((long)puVar5 + 4);
      if ((uVar3 & 7) == 0) {
        param_2 = param_2 + 1;
      }
      else {
        *param_2 = *param_2 << 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x11e);
    *param_3 = '\0';
    bVar4 = 3;
    break;
  case 4:
    uVar3 = 1;
    puVar5 = AudioAMRmode_16k;
    do {
      if ((char)*param_2 < '\0') {
        *(short *)((long)param_1 + (long)*(short *)puVar5 * 2) =
             *(short *)((long)param_1 + (long)*(short *)puVar5 * 2) + *(short *)((long)puVar5 + 2);
      }
      puVar5 = (undefined1 *)((long)puVar5 + 4);
      if ((uVar3 & 7) == 0) {
        param_2 = param_2 + 1;
      }
      else {
        *param_2 = *param_2 << 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x13e);
    *param_3 = '\0';
    bVar4 = 4;
    break;
  case 5:
    uVar3 = 1;
    puVar5 = AudioAMRmode_18k;
    do {
      if ((char)*param_2 < '\0') {
        *(short *)((long)param_1 + (long)*(short *)puVar5 * 2) =
             *(short *)((long)param_1 + (long)*(short *)puVar5 * 2) + *(short *)((long)puVar5 + 2);
      }
      puVar5 = (undefined1 *)((long)puVar5 + 4);
      if ((uVar3 & 7) == 0) {
        param_2 = param_2 + 1;
      }
      else {
        *param_2 = *param_2 << 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x16e);
    *param_3 = '\0';
    bVar4 = 5;
    break;
  case 6:
    uVar3 = 1;
    puVar5 = AudioAMRmode_20k;
    do {
      if ((char)*param_2 < '\0') {
        *(short *)((long)param_1 + (long)*(short *)puVar5 * 2) =
             *(short *)((long)param_1 + (long)*(short *)puVar5 * 2) + *(short *)((long)puVar5 + 2);
      }
      puVar5 = (undefined1 *)((long)puVar5 + 4);
      if ((uVar3 & 7) == 0) {
        param_2 = param_2 + 1;
      }
      else {
        *param_2 = *param_2 << 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x18e);
    *param_3 = '\0';
    bVar4 = 6;
    break;
  case 7:
    uVar3 = 1;
    puVar5 = AudioAMRmode_23k;
    do {
      if ((char)*param_2 < '\0') {
        *(short *)((long)param_1 + (long)*(short *)puVar5 * 2) =
             *(short *)((long)param_1 + (long)*(short *)puVar5 * 2) + *(short *)((long)puVar5 + 2);
      }
      puVar5 = (undefined1 *)((long)puVar5 + 4);
      if ((uVar3 & 7) == 0) {
        param_2 = param_2 + 1;
      }
      else {
        *param_2 = *param_2 << 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x1ce);
    *param_3 = '\0';
    bVar4 = 7;
    break;
  case 8:
    uVar3 = 1;
    puVar5 = AudioAMRmode_24k;
    do {
      if ((char)*param_2 < '\0') {
        *(short *)((long)param_1 + (long)*(short *)puVar5 * 2) =
             *(short *)((long)param_1 + (long)*(short *)puVar5 * 2) + *(short *)((long)puVar5 + 2);
      }
      puVar5 = (undefined1 *)((long)puVar5 + 4);
      if ((uVar3 & 7) == 0) {
        param_2 = param_2 + 1;
      }
      else {
        *param_2 = *param_2 << 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x1de);
    *param_3 = '\0';
    bVar4 = 8;
    break;
  case 9:
    uVar3 = 1;
    puVar5 = AudioAMRmode_DTX;
    do {
      if ((char)*param_2 < '\0') {
        *(short *)((long)param_1 + (long)*(short *)puVar5 * 2) =
             *(short *)((long)param_1 + (long)*(short *)puVar5 * 2) + *(short *)((long)puVar5 + 2);
      }
      puVar5 = (undefined1 *)((long)puVar5 + 4);
      if ((uVar3 & 7) == 0) {
        param_2 = param_2 + 1;
      }
      else {
        *param_2 = *param_2 << 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x24);
    bVar4 = 9;
    *param_3 = '\x04';
    *param_3 = ((byte)((ulong)(long)(char)*param_2 >> 0x1f) & 1) + 4;
    bVar2 = *param_2;
    *param_2 = (byte)((bVar2 & 0x7f) << 1);
    *param_4 = (short)((bVar2 & 0x7f) >> 3);
    if (*param_5 != 0) {
      return bVar4;
    }
    goto LAB_0010c9d8;
  default:
    goto LAB_0010c9cc;
  case 0xe:
    bVar4 = 0xe;
    *param_3 = '\x02';
    goto LAB_0010ca08;
  case 0xf:
    bVar4 = 0xf;
    *param_3 = '\a';
LAB_0010ca08:
    if (*param_5 != 0) {
      return bVar4;
    }
    cVar1 = *param_3;
LAB_0010c9e0:
    if ((byte)(cVar1 - 4U) < 2) {
      *param_3 = '\x06';
      return bVar4;
    }
    return bVar4;
  }
  if (*param_5 != 0) {
    return bVar4;
  }
LAB_0010ce00:
  *param_3 = '\x03';
  return bVar4;
}

