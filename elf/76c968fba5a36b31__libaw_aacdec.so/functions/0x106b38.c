// 功能：功能未能确认；可见对 GetBits、ByteAlignBitstream 的调用。
// rea decompile_all
// name: dec_program_config_element
// address: 0x106b38
// body: available
// range: 0x106b38-0x106ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 dec_program_config_element(undefined1 *param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  
  uVar2 = GetBits(param_2,4);
  *param_1 = uVar2;
  uVar2 = GetBits(param_2,2);
  param_1[1] = uVar2;
  uVar2 = GetBits(param_2,4);
  param_1[2] = uVar2;
  uVar2 = GetBits(param_2,4);
  param_1[3] = uVar2;
  uVar2 = GetBits(param_2,4);
  param_1[4] = uVar2;
  uVar2 = GetBits(param_2,4);
  param_1[5] = uVar2;
  uVar2 = GetBits(param_2,2);
  param_1[6] = uVar2;
  uVar2 = GetBits(param_2,3);
  param_1[7] = uVar2;
  uVar2 = GetBits(param_2,4);
  param_1[8] = uVar2;
  bVar3 = GetBits(param_2,1);
  param_1[9] = bVar3 << 4;
  if ((bVar3 & 0xf) == 0) {
    uVar5 = GetBits(param_2,1);
    uVar5 = uVar5 & 0xf;
    param_1[10] = (char)(uVar5 << 4);
  }
  else {
    bVar3 = GetBits(param_2,4);
    param_1[9] = bVar3 | param_1[9];
    uVar5 = GetBits(param_2,1);
    uVar5 = uVar5 & 0xf;
    param_1[10] = (char)(uVar5 << 4);
  }
  if (uVar5 == 0) {
    uVar5 = GetBits(param_2,1);
    uVar5 = uVar5 & 0xf;
    param_1[0xb] = (char)(uVar5 << 4);
  }
  else {
    bVar3 = GetBits(param_2,4);
    param_1[10] = bVar3 | param_1[10];
    uVar5 = GetBits(param_2,1);
    uVar5 = uVar5 & 0xf;
    param_1[0xb] = (char)(uVar5 << 4);
  }
  if (uVar5 != 0) {
    cVar4 = GetBits(param_2,2);
    param_1[0xb] = param_1[0xb] | cVar4 << 1;
    bVar3 = GetBits(param_2,1);
    param_1[0xb] = bVar3 | param_1[0xb];
  }
  iVar6 = 0;
  pbVar7 = param_1 + 0xc;
  if (param_1[3] != '\0') {
    do {
      iVar6 = iVar6 + 1;
      cVar4 = GetBits(param_2);
      *pbVar7 = cVar4 << 4;
      bVar3 = GetBits(param_2,4);
      *pbVar7 = bVar3 | *pbVar7;
      pbVar7 = pbVar7 + 1;
    } while (iVar6 < (int)(uint)(byte)param_1[3]);
  }
  iVar6 = 0;
  pbVar7 = param_1 + 0x1b;
  if (param_1[4] != '\0') {
    do {
      iVar6 = iVar6 + 1;
      cVar4 = GetBits(param_2);
      *pbVar7 = cVar4 << 4;
      bVar3 = GetBits(param_2,4);
      *pbVar7 = bVar3 | *pbVar7;
      pbVar7 = pbVar7 + 1;
    } while (iVar6 < (int)(uint)(byte)param_1[4]);
  }
  iVar6 = 0;
  pbVar7 = param_1 + 0x2a;
  if (param_1[5] != '\0') {
    do {
      iVar6 = iVar6 + 1;
      cVar4 = GetBits(param_2);
      *pbVar7 = cVar4 << 4;
      bVar3 = GetBits(param_2,4);
      *pbVar7 = bVar3 | *pbVar7;
      pbVar7 = pbVar7 + 1;
    } while (iVar6 < (int)(uint)(byte)param_1[5]);
  }
  if (param_1[6] != '\0') {
    iVar6 = 0;
    puVar8 = param_1 + 0x39;
    do {
      iVar6 = iVar6 + 1;
      uVar2 = GetBits(param_2,4);
      *puVar8 = uVar2;
      puVar8 = puVar8 + 1;
    } while (iVar6 < (int)(uint)(byte)param_1[6]);
  }
  if (param_1[7] != '\0') {
    iVar6 = 0;
    puVar8 = param_1 + 0x3c;
    do {
      iVar6 = iVar6 + 1;
      uVar2 = GetBits(param_2,4);
      *puVar8 = uVar2;
      puVar8 = puVar8 + 1;
    } while (iVar6 < (int)(uint)(byte)param_1[7]);
  }
  iVar6 = 0;
  if (param_1[8] != '\0') {
    do {
      iVar1 = iVar6 + 1;
      cVar4 = GetBits(param_2);
      param_1[(long)iVar6 + 0x43] = cVar4 << 4;
      bVar3 = GetBits(param_2,4);
      param_1[(long)iVar6 + 0x43] = bVar3 | param_1[(long)iVar6 + 0x43];
      iVar6 = iVar1;
    } while (iVar1 < (int)(uint)(byte)param_1[8]);
  }
  ByteAlignBitstream(param_2);
  for (iVar6 = GetBits(param_2,8); iVar6 != 0; iVar6 = iVar6 + -1) {
    GetBits(param_2,8);
  }
  return 0;
}

