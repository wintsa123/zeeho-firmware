// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_004467a0
// address: 0x4467a0
// body: available
// range: 0x4467a0-0x4469eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_004467a0(long *param_1,char *param_2)

{
  ulong uVar1;
  byte bVar2;
  byte *pbVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  long lVar7;
  void *pvVar8;
  char *pcVar9;
  long lVar10;
  uint uVar11;
  int iVar12;
  byte local_5;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  byte local_1;
  
  bVar4 = param_2[0x12];
  cVar5 = param_2[0x13];
  cVar6 = param_2[0x14];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  bVar2 = bVar4 | 2;
  if (cVar5 == '\0') {
    bVar2 = bVar4;
  }
  local_5 = bVar2 | 4;
  if (cVar6 == '\0') {
    local_5 = bVar2;
  }
  uVar1 = (*(long *)(param_2 + 0x20) - *(long *)(param_2 + 0x18)) + 0xb;
  if (uVar1 != 0) {
    pvVar8 = operator_new(uVar1);
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1);
    }
    *param_1 = (long)pvVar8;
    param_1[1] = (long)pvVar8;
    param_1[2] = (long)pvVar8 + uVar1;
  }
  local_1 = 0x43;
                    /* try { // try from 0044680c to 004469e3 has its CatchHandler @ 004469ec */
  FUN_004462f8(param_1,&local_1);
  local_1 = param_2[1] & 0xfU | *param_2 << 4;
  FUN_004462f8(param_1,&local_1);
  pbVar3 = (byte *)param_1[1];
  if (pbVar3 == (byte *)param_1[2]) {
    FUN_00446478(param_1,pbVar3,&local_5);
  }
  else {
    *pbVar3 = local_5;
    param_1[1] = param_1[1] + 1;
  }
  FUN_00446400(param_1,*(undefined4 *)(param_2 + 4));
  iVar12 = (int)*(undefined8 *)(param_2 + 0x20) - (int)*(undefined8 *)(param_2 + 0x18);
  local_3 = (undefined1)((uint)iVar12 >> 8);
  FUN_004462f8(param_1);
  local_4 = (undefined1)iVar12;
  FUN_004462f8(param_1);
  if (param_2[0x12] != '\0') {
    FUN_00446400(param_1,*(undefined4 *)(param_2 + 0xc));
  }
  pcVar9 = (char *)param_1[1];
  if (param_2[0x13] != '\0') {
    if (pcVar9 == (char *)param_1[2]) {
      FUN_00446478(param_1,pcVar9,param_2 + 0x10);
      pcVar9 = (char *)param_1[1];
    }
    else {
      *pcVar9 = param_2[0x10];
      pcVar9 = (char *)(param_1[1] + 1);
      param_1[1] = (long)pcVar9;
    }
    if ((char *)param_1[2] == pcVar9) {
      FUN_00446478(param_1,pcVar9,param_2 + 0x11);
      pcVar9 = (char *)param_1[1];
    }
    else {
      *pcVar9 = param_2[0x11];
      pcVar9 = (char *)(param_1[1] + 1);
      param_1[1] = (long)pcVar9;
    }
  }
  FUN_00446570(param_1,pcVar9,*(undefined8 *)(param_2 + 0x18),*(undefined8 *)(param_2 + 0x20),0);
  if ((local_5 >> 2 & 1) != 0) {
    lVar10 = param_1[1] - *param_1;
    if (lVar10 == 1) {
      local_1 = 0xff;
      uVar11 = 0xffff;
    }
    else {
      uVar11 = 0xffff;
      lVar7 = 0;
      do {
        lVar7 = lVar7 + 1;
        uVar11 = ((uint)*(ushort *)
                         (&DAT_0044e328 +
                         (long)(int)((uint)*(byte *)(*param_1 + lVar7) ^ uVar11 >> 8) * 2) ^
                 uVar11 << 8) & 0xffff;
      } while (lVar10 + -1 != lVar7);
      local_1 = (byte)(uVar11 >> 8);
    }
    FUN_004462f8(param_1,&local_1);
    local_2 = (undefined1)uVar11;
    FUN_004462f8(param_1);
  }
  return param_1;
}

