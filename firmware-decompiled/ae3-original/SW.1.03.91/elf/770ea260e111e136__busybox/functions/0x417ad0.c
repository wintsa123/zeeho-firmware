// 功能：功能未能确认；可见对 memcpy、sendto 的调用。
// rea decompile_all
// name: FUN_00417ad0
// address: 0x417ad0
// body: available
// range: 0x417ad0-0x417c57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00417ad0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  void *pvVar5;
  ssize_t sVar6;
  int extraout_w1;
  int iVar7;
  undefined4 *puVar8;
  ulong __n;
  ulong __n_00;
  size_t __n_01;
  undefined4 local_100;
  byte local_fc;
  undefined1 local_fb;
  undefined2 local_fa;
  undefined1 auStack_f8 [248];
  
  iVar2 = FUN_0040a264();
  puVar1 = DAT_004be038;
  if (DAT_004be038[0xf] == 0) {
    DAT_004be038[0xf] = iVar2;
  }
  iVar7 = puVar1[0xc];
  if (iVar7 != 0) {
    if (puVar1[0xe] == 0) goto LAB_00417b1c;
    if ((uint)(iVar2 - puVar1[0xf]) <= (uint)puVar1[0xe]) goto LAB_00417b1c;
  }
  while( true ) {
    iVar2 = FUN_00417a5c();
    iVar7 = extraout_w1;
LAB_00417b1c:
    if (0 < iVar7) {
      puVar1[0xc] = iVar7 + -1;
    }
    if ((puVar1[0xd] != 0) && ((uint)(iVar2 - puVar1[0xd]) < 0x7a121)) break;
    local_100 = 0x80100;
    local_fb = 4;
    local_fc = *(byte *)((long)puVar1 + 0x13);
    uVar4 = DAT_004be484 & 4;
    puVar8 = puVar1 + 5;
    __n = (ulong)local_fc;
    local_fa = 0x200;
    if (uVar4 == 0) {
      local_fa = 0x100;
    }
    pvVar5 = memcpy(auStack_f8,puVar8,__n);
    *(undefined4 *)((long)pvVar5 + __n) = *puVar1;
    __n_00 = (ulong)local_fc;
    if (uVar4 == 0) {
      puVar8 = puVar1 + 10;
    }
    pvVar5 = memcpy((void *)((long)pvVar5 + __n + 4),puVar8,__n_00);
    puVar8 = (undefined4 *)((long)pvVar5 + __n_00);
    *puVar8 = puVar1[1];
    __n_01 = (long)puVar8 + (4 - (long)&local_100);
    sVar6 = sendto(3,&local_100,__n_01,0,(sockaddr *)(puVar1 + 7),0x14);
    if (__n_01 == (long)(int)sVar6) {
      uVar3 = FUN_0040a264();
      puVar1[0xd] = uVar3;
      puVar1[0x10] = puVar1[0x10] + 1;
      if ((DAT_004be484 >> 6 & 1) == 0) {
        puVar1[0x11] = puVar1[0x11] + 1;
      }
    }
    if ((puVar1[0xc] != 0) || ((DAT_004be484 & 1) == 0)) break;
  }
  uVar4 = alarm(1);
  return uVar4;
}

