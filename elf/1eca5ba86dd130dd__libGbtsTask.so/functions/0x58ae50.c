// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrPmemFree 的调用。
// rea decompile_all
// name: CsrBtGattStoreData
// address: 0x58ae50
// body: available
// range: 0x58ae50-0x58b0bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
CsrBtGattStoreData(undefined8 *param_1,uint param_2,void *param_3,byte param_4,void *param_5,
                  byte param_6,char param_7)

{
  byte bVar1;
  undefined8 uVar2;
  uint *puVar3;
  undefined8 local_20 [3];
  undefined4 local_8;
  undefined2 local_4;
  undefined1 local_2;
  
  puVar3 = (uint *)*param_1;
  if (puVar3 == (uint *)0x0) {
    puVar3 = (uint *)CsrPmemAlloc(0x30);
    puVar3[0] = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    *param_1 = puVar3;
  }
  if (param_7 == '\0') {
    *puVar3 = param_2;
  }
  else {
    puVar3[1] = param_2;
  }
  if ((param_2 & 3) == 0) {
    if (*(short *)((long)puVar3 + 0x2a) == 0) {
      *(undefined2 *)((long)puVar3 + 0x2a) = 0x50;
    }
    if ((short)puVar3[0xb] == 0) {
      *(undefined2 *)(puVar3 + 0xb) = 0x800;
    }
  }
  if ((param_2 >> 5 & 1) == 0) {
    *(undefined1 *)((long)puVar3 + 0x2e) = 2;
    if ((param_2 >> 9 & 1) != 0) {
      *(byte *)((long)puVar3 + 0x2f) = *(byte *)((long)puVar3 + 0x2f) | 1;
    }
  }
  else {
    *(undefined1 *)((long)puVar3 + 0x2e) = 3;
  }
  if ((param_2 & 0x40) == 0) {
    *(undefined1 *)(puVar3 + 2) = 0;
    CsrPmemFree(*(undefined8 *)(puVar3 + 4));
    puVar3[4] = 0;
    puVar3[5] = 0;
    *(undefined1 *)(puVar3 + 6) = 0;
    CsrPmemFree(*(undefined8 *)(puVar3 + 8));
    puVar3[8] = 0;
    puVar3[9] = 0;
  }
  if (((uint)param_4 + (uint)(byte)puVar3[2] < 0x20) &&
     ((uint)param_6 + (uint)(byte)puVar3[6] < 0x20)) {
    if ((param_4 != 0) && (param_3 != (void *)0x0)) {
      local_20[0] = 0;
      local_20[1] = 0;
      local_20[2] = 0;
      local_8 = 0;
      local_4 = 0;
      local_2 = 0;
      bVar1 = 0;
      if ((byte)puVar3[2] != 0) {
        memcpy(local_20,*(void **)(puVar3 + 4),(ulong)(byte)puVar3[2]);
        CsrPmemFree(*(undefined8 *)(puVar3 + 4));
        puVar3[4] = 0;
        puVar3[5] = 0;
        bVar1 = (byte)puVar3[2];
      }
      memcpy((void *)((long)local_20 + (ulong)bVar1),param_3,(ulong)param_4);
      uVar2 = CsrMemDup(local_20,0x1f);
      *(undefined8 *)(puVar3 + 4) = uVar2;
      *(byte *)(puVar3 + 2) = param_4 + (char)puVar3[2];
    }
    if ((param_6 == 0) || (param_5 == (void *)0x0)) {
      return 1;
    }
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    local_8 = 0;
    local_4 = 0;
    local_2 = 0;
    bVar1 = 0;
    if ((byte)puVar3[6] != 0) {
      memcpy(local_20,*(void **)(puVar3 + 8),(ulong)(byte)puVar3[6]);
      CsrPmemFree(*(undefined8 *)(puVar3 + 8));
      puVar3[8] = 0;
      puVar3[9] = 0;
      bVar1 = (byte)puVar3[6];
    }
    memcpy((void *)((long)local_20 + (ulong)bVar1),param_5,(ulong)param_6);
    uVar2 = CsrMemDup(local_20,0x1f);
    *(undefined8 *)(puVar3 + 8) = uVar2;
    uVar2 = 1;
    *(byte *)(puVar3 + 6) = param_6 + (char)puVar3[6];
  }
  else {
    if (*(long *)(puVar3 + 4) != 0) {
      CsrPmemFree();
      puVar3[4] = 0;
      puVar3[5] = 0;
    }
    if (*(long *)(puVar3 + 8) != 0) {
      CsrPmemFree();
      puVar3[8] = 0;
      puVar3[9] = 0;
    }
    CsrPmemFree(puVar3);
    *param_1 = 0;
    uVar2 = 0;
  }
  return uVar2;
}

