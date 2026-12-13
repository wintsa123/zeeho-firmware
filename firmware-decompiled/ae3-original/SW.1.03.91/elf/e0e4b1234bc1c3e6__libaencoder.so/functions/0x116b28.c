// 功能：功能未能确认；可见对 BitrateIndex、map2MP3FrequencyIndex 的调用。
// rea decompile_all
// name: lame_init_params
// address: 0x116b28
// body: available
// range: 0x116b28-0x116dcb inclusive
// range: 0x116dd0-0x116ddb inclusive
// range: 0x116de0-0x116e0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void lame_init_params(long param_1)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  
  if (*(int *)(param_1 + 0xa0) == 1) {
    *(undefined4 *)(param_1 + 0xac) = 3;
LAB_00116e00:
    *(undefined4 *)(param_1 + 0x43f8) = 1;
  }
  else {
    if (*(int *)(param_1 + 0xac) == 3) goto LAB_00116e00;
    *(undefined4 *)(param_1 + 0x43f8) = 2;
  }
  if (*(int *)(param_1 + 0xb0) == 0) {
    iVar7 = *(int *)(param_1 + 0xa8);
    if (24000 < iVar7) {
      *(undefined4 *)(param_1 + 0xb0) = 0x80;
      goto LAB_00116b80;
    }
    uVar6 = 0x20;
    if (iVar7 < 0x2ee1) {
      uVar6 = 0x10;
    }
    *(undefined4 *)(param_1 + 0xb0) = uVar6;
LAB_00116d30:
    *(undefined4 *)(param_1 + 0x43f4) = 1;
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(undefined4 *)(param_1 + 0x5630) = 0x7f8;
    *(undefined4 *)(param_1 + 0x5610) = 0x240;
LAB_00116d50:
    if (iVar7 == 48000) {
LAB_00116dd0:
      *(undefined4 *)(param_1 + 0x20) = 1;
      goto LAB_00116bb4;
    }
    if (iVar7 != 32000) {
      if (iVar7 == 0x5622) goto LAB_00116bb0;
      if (iVar7 == 24000) goto LAB_00116dd0;
      if (iVar7 != 16000) {
        if (iVar7 == 0x2b11) goto LAB_00116bb0;
        if (iVar7 == 12000) goto LAB_00116dd0;
      }
    }
    *(undefined4 *)(param_1 + 0x20) = 2;
  }
  else {
    iVar7 = *(int *)(param_1 + 0xa8);
    if (iVar7 < 0x5dc1) goto LAB_00116d30;
LAB_00116b80:
    *(undefined4 *)(param_1 + 0x43f4) = 2;
    *(undefined4 *)(param_1 + 0x94) = 1;
    *(undefined4 *)(param_1 + 0x5630) = 0xff8;
    *(undefined4 *)(param_1 + 0x5610) = 0x480;
    if (iVar7 != 0xac44) goto LAB_00116d50;
LAB_00116bb0:
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
LAB_00116bb4:
  BitrateIndex(param_1);
  uVar2 = *(uint *)(param_1 + 0xac);
  iVar7 = 0;
  if ((uVar2 != 3) && (iVar7 = 1, uVar2 != 1)) {
    iVar7 = (uint)((uVar2 & 0xfffffffd) == 0) << 1;
  }
  iVar5 = map2MP3FrequencyIndex(param_1);
  iVar3 = *(int *)(param_1 + 0xa8);
  uVar6 = *(undefined4 *)
           (lowsubbandtable +
           ((long)iVar7 * 0xe + (long)iVar5 * 0x2a + (long)(*(int *)(param_1 + 0x1c) + -1)) * 4);
  iVar7 = 0;
  if (iVar3 < 16000) {
    iVar7 = 6;
  }
  *(int *)(param_1 + 0xb8) = iVar5;
  iVar5 = *(int *)(param_1 + 0x94);
  *(undefined4 *)(param_1 + 0x90) = uVar6;
  lVar8 = (long)(iVar5 * 3 + *(int *)(param_1 + 0x20) + iVar7) * 0x5c;
  uVar1 = *(undefined8 *)(sfBandIndex + lVar8 + 8);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(sfBandIndex + lVar8);
  *(undefined8 *)(param_1 + 0x30) = uVar1;
  uVar1 = *(undefined8 *)(sfBandIndex + lVar8 + 0x18);
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(sfBandIndex + lVar8 + 0x10);
  *(undefined8 *)(param_1 + 0x40) = uVar1;
  uVar1 = *(undefined8 *)(sfBandIndex + lVar8 + 0x28);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(sfBandIndex + lVar8 + 0x20);
  *(undefined8 *)(param_1 + 0x50) = uVar1;
  uVar1 = *(undefined8 *)(sfBandIndex + lVar8 + 0x38);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(sfBandIndex + lVar8 + 0x30);
  *(undefined8 *)(param_1 + 0x60) = uVar1;
  uVar1 = *(undefined8 *)(sfBandIndex + lVar8 + 0x48);
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(sfBandIndex + lVar8 + 0x40);
  *(undefined8 *)(param_1 + 0x70) = uVar1;
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(sfBandIndex + lVar8 + 0x50);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(sfBandIndex + lVar8 + 0x58);
  if (iVar5 == 1) {
    uVar6 = 0x24;
    if (*(int *)(param_1 + 0x43f8) == 1) {
      uVar6 = 0x15;
    }
    *(undefined4 *)(param_1 + 0x4374) = uVar6;
  }
  else {
    uVar6 = 0x15;
    if (*(int *)(param_1 + 0x43f8) == 1) {
      uVar6 = 0xd;
    }
    *(undefined4 *)(param_1 + 0x4374) = uVar6;
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (*(int *)(param_1 + 0xac) == 1) {
    *(undefined4 *)(param_1 + 0x24) = 2;
  }
  lVar8 = (long)(iVar5 + 1) * 72000 * (long)*(int *)(param_1 + 0xb0);
  iVar7 = 0;
  if ((long)iVar3 != 0) {
    iVar7 = (int)(lVar8 / (long)iVar3);
  }
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = ((iVar5 + 1) * 72000 * *(int *)(param_1 + 0xb0)) / iVar3;
  }
  iVar7 = (int)lVar8 - iVar7 * iVar3;
  *(int *)(param_1 + 0x43fc) = iVar7;
  *(int *)(param_1 + 0x4400) = iVar7;
  *(int *)(param_1 + 0x5624) = iVar4;
  return;
}

