// 功能：功能未能确认；可见将 0 写入 lVar8 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00105d48
// address: 0x105d48
// body: available
// range: 0x105d48-0x1060c3 inclusive
// range: 0x1060c8-0x1060fb inclusive
// range: 0x106100-0x106157 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00105d48(void *param_1,int param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  long lVar5;
  int iVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined4 *puVar9;
  
  lVar8 = *(long *)((long)param_1 + 0x3d0);
  *(undefined8 *)(lVar8 + 4) = 0;
  *(undefined8 *)(lVar8 + 0xc) = 0;
  *(undefined8 *)(lVar8 + 0x14) = 0;
  *(undefined4 *)(lVar8 + 0x1c) = 0;
  puVar9 = *(undefined4 **)((long)param_1 + 0x3d0);
  *(undefined2 *)(puVar9 + 8) = 0;
  *puVar9 = 0;
  *(long *)((long)param_1 + 0x308) = (long)param_1 + 0x268;
  memset(param_1,0,0x268);
  if (param_2 == 8) {
    *(undefined2 *)((long)param_1 + 0x3bc) = 0;
    *(undefined2 *)((long)param_1 + 0x3be) = 0;
    *(undefined2 *)((long)param_1 + 0x3c0) = 0;
    *(undefined4 *)((long)param_1 + 0x360) = 0;
    *(undefined4 *)((long)param_1 + 0x364) = 0x28;
    *(undefined4 *)((long)param_1 + 0x368) = 0x28;
    *(undefined4 *)((long)param_1 + 0x36c) = 0;
    *(undefined4 *)((long)param_1 + 0x370) = 0;
    *(undefined8 *)((long)param_1 + 0x374) = 0;
    *(undefined8 *)((long)param_1 + 0x37c) = 0;
    *(undefined8 *)((long)param_1 + 900) = 0;
    *(undefined8 *)((long)param_1 + 0x38c) = 0;
    *(undefined4 *)((long)param_1 + 0x394) = 0;
  }
  else {
    *(undefined8 *)((long)param_1 + 0x338) = 0;
    *(undefined8 *)((long)param_1 + 0x340) = 0;
    *(undefined8 *)((long)param_1 + 0x348) = 0;
    *(undefined8 *)((long)param_1 + 0x350) = 0;
    *(undefined2 *)((long)param_1 + 0x3bc) = 0;
    *(undefined2 *)((long)param_1 + 0x3be) = 0;
    *(undefined2 *)((long)param_1 + 0x3c0) = 0;
    *(undefined4 *)((long)param_1 + 0x318) = 21000;
    *(undefined4 *)((long)param_1 + 0x31c) = 15000;
    *(undefined4 *)((long)param_1 + 0x310) = 30000;
    *(undefined4 *)((long)param_1 + 0x314) = 26000;
    *(undefined4 *)((long)param_1 + 800) = 8000;
    *(undefined4 *)((long)param_1 + 0x328) = 0xffffe0c0;
    *(undefined4 *)((long)param_1 + 0x334) = 0xffff9a70;
    *(undefined4 *)((long)param_1 + 0x324) = 0;
    *(undefined8 *)((long)param_1 + 0x358) = 0;
    *(undefined4 *)((long)param_1 + 0x360) = 0;
    *(undefined4 *)((long)param_1 + 0x364) = 0x28;
    *(undefined4 *)((long)param_1 + 0x368) = 0x28;
    *(undefined4 *)((long)param_1 + 0x36c) = 0;
    *(undefined4 *)((long)param_1 + 0x32c) = 0xffffc568;
    *(undefined4 *)((long)param_1 + 0x330) = 0xffffadf8;
    *(undefined4 *)((long)param_1 + 0x370) = 0;
    *(undefined8 *)((long)param_1 + 0x398) = 0;
    *(undefined8 *)((long)param_1 + 0x3a0) = 0;
    *(undefined8 *)((long)param_1 + 0x3a8) = 0;
    *(undefined8 *)((long)param_1 + 0x3b0) = 0;
    *(undefined4 *)((long)param_1 + 0x3b8) = 0;
    *(undefined8 *)((long)param_1 + 0x374) = 0;
    *(undefined8 *)((long)param_1 + 0x37c) = 0;
    *(undefined8 *)((long)param_1 + 900) = 0;
    *(undefined8 *)((long)param_1 + 0x38c) = 0;
    *(undefined4 *)((long)param_1 + 0x394) = 0;
    puVar9 = *(undefined4 **)((long)param_1 + 0x3d8);
    *puVar9 = 0x568;
    puVar9[1] = 0x81d;
    puVar9[2] = 0xd5c;
    puVar9[3] = 0x13f4;
    puVar9[4] = 0x1a56;
    puVar9[5] = 0x1fba;
    puVar9[6] = 0x2687;
    puVar9[7] = 0x2b54;
    puVar9[8] = 0x31aa;
    puVar9[9] = 0x3585;
  }
  puVar3 = *(undefined8 **)((long)param_1 + 0x3e0);
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  lVar8 = *(long *)((long)param_1 + 0x3e0);
  puVar7 = *(undefined4 **)((long)param_1 + 1000);
  puVar9 = *(undefined4 **)((long)param_1 + 0x3f0);
  *(undefined4 *)(lVar8 + 0x28) = 0x568;
  *(undefined4 *)(lVar8 + 0x2c) = 0x81d;
  *(undefined4 *)(lVar8 + 0x30) = 0xd5c;
  *(undefined4 *)(lVar8 + 0x34) = 0x13f4;
  *(undefined4 *)(lVar8 + 0x38) = 0x1a56;
  *(undefined4 *)(lVar8 + 0x3c) = 0x1fba;
  *(undefined4 *)(lVar8 + 0x40) = 0x2687;
  *(undefined4 *)(lVar8 + 0x44) = 0x2b54;
  *(undefined4 *)(lVar8 + 0x48) = 0x31aa;
  *(undefined4 *)(lVar8 + 0x4c) = 0x3585;
  *puVar7 = 0x668;
  puVar7[1] = 0x668;
  puVar7[2] = 0x668;
  puVar7[3] = 0x668;
  puVar7[4] = 0x668;
  puVar7[5] = 0;
  puVar7[6] = 0x4000;
  *puVar9 = 1;
  puVar9[1] = 1;
  puVar9[2] = 1;
  puVar9[3] = 1;
  puVar9[4] = 1;
  puVar9[5] = 0;
  puVar9[6] = 1;
  if (param_2 == 8) {
    *(undefined2 *)((long)param_1 + 0x3c2) = 0x5555;
    memset(*(void **)((long)param_1 + 0x3c8),0,0xf0);
    puVar3 = *(undefined8 **)((long)param_1 + 0x400);
    *(undefined2 *)(*(long *)((long)param_1 + 0x3c8) + 0xf0) = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
    *(undefined4 *)(puVar3 + 2) = 0;
    lVar8 = *(long *)((long)param_1 + 0x400);
    *(undefined2 *)(lVar8 + 0x1c) = 0;
    *(undefined2 *)(lVar8 + 0x1e) = 0;
    *(undefined4 *)(lVar8 + 0x14) = 0;
    *(undefined4 *)(lVar8 + 0x18) = 0;
    return;
  }
  puVar9 = *(undefined4 **)((long)param_1 + 0x3f8);
  *puVar9 = 0xffffc800;
  puVar9[1] = 0xffffc800;
  puVar9[2] = 0xffffc800;
  puVar9[3] = 0xffffc800;
  puVar9[4] = 0xfffff6b3;
  puVar9[5] = 0xfffff6b3;
  puVar9[6] = 0xfffff6b3;
  puVar9[7] = 0xfffff6b3;
  *(undefined2 *)((long)param_1 + 0x3c2) = 0x5555;
  memset(*(void **)((long)param_1 + 0x3c8),0,0xf0);
  *(undefined2 *)(*(long *)((long)param_1 + 0x3c8) + 0xf0) = 0;
  puVar3 = *(undefined8 **)((long)param_1 + 0x400);
  *puVar3 = 0;
  puVar3[1] = 0;
  *(undefined4 *)(puVar3 + 2) = 0;
  lVar8 = *(long *)((long)param_1 + 0x400);
  *(undefined4 *)(lVar8 + 0x14) = 0;
  *(undefined4 *)(lVar8 + 0x18) = 0;
  *(undefined2 *)(lVar8 + 0x1c) = 0;
  *(undefined2 *)(lVar8 + 0x1e) = 0;
  lVar8 = *(long *)((long)param_1 + 0x408);
  *(undefined4 *)(lVar8 + 0x10) = 30000;
  *(undefined4 *)(lVar8 + 0x14) = 26000;
  *(undefined4 *)(lVar8 + 0x38) = 30000;
  *(undefined4 *)(lVar8 + 0x3c) = 26000;
  *(undefined4 *)(lVar8 + 0x300) = 0x2000;
  *(undefined4 *)(lVar8 + 0x18) = 21000;
  *(undefined4 *)(lVar8 + 0x40) = 21000;
  *(undefined4 *)(lVar8 + 4) = 0xdac;
  *(undefined4 *)(lVar8 + 8) = 0xdac;
  *(undefined4 *)(lVar8 + 0x1c) = 15000;
  *(undefined4 *)(lVar8 + 0x44) = 15000;
  *(undefined4 *)(lVar8 + 0x2c) = 0xffffc568;
  *(undefined4 *)(lVar8 + 0x30) = 0xffffadf8;
  *(undefined4 *)(lVar8 + 0x20) = 8000;
  *(undefined4 *)(lVar8 + 0x48) = 8000;
  *(undefined2 *)(lVar8 + 0x304) = 0;
  *(undefined4 *)(lVar8 + 0x24) = 0;
  *(undefined4 *)(lVar8 + 0x28) = 0xffffe0c0;
  *(undefined4 *)(lVar8 + 0x4c) = 0;
  *(undefined4 *)(lVar8 + 0xc) = 0x70816958;
  *(undefined4 *)(lVar8 + 0x34) = 0xffff9a70;
  *(undefined4 *)(lVar8 + 0x50) = 0xffffe0c0;
  *(undefined4 *)(lVar8 + 0x54) = 0xffffc568;
  *(undefined4 *)(lVar8 + 0x58) = 0xffffadf8;
  *(undefined4 *)(lVar8 + 0x5c) = 0xffff9a70;
  iVar6 = 10;
  *(undefined4 *)(lVar8 + 100) = 0x81d;
  *(undefined4 *)(lVar8 + 0x68) = 0xd5c;
  *(undefined4 *)(lVar8 + 0x6c) = 0x13f4;
  *(undefined4 *)(lVar8 + 0x70) = 0x1a56;
  *(undefined4 *)(lVar8 + 0x74) = 0x1fba;
  *(undefined4 *)(lVar8 + 0x78) = 0x2687;
  *(undefined4 *)(lVar8 + 0x7c) = 0x2b54;
  *(undefined4 *)(lVar8 + 0x80) = 0x31aa;
  *(undefined4 *)(lVar8 + 0x84) = 0x3585;
  *(undefined2 *)(lVar8 + 0x306) = 0;
  *(undefined2 *)(lVar8 + 0x308) = 0;
  *(undefined2 *)(lVar8 + 0x30a) = 0;
  *(undefined4 *)(lVar8 + 0x60) = 0x568;
  do {
    lVar5 = (long)iVar6;
    iVar6 = iVar6 + 10;
    uVar1 = *(undefined8 *)(lVar8 + 0x68);
    puVar3 = (undefined8 *)(lVar8 + (lVar5 + 0x18) * 4);
    *puVar3 = *(undefined8 *)(lVar8 + 0x60);
    puVar3[1] = uVar1;
    uVar1 = *(undefined8 *)(lVar8 + 0x78);
    puVar3[2] = *(undefined8 *)(lVar8 + 0x70);
    puVar3[3] = uVar1;
    puVar3[4] = *(undefined8 *)(lVar8 + 0x80);
    lVar8 = *(long *)((long)param_1 + 0x408);
  } while (iVar6 != 0x50);
  memset((void *)(lVar8 + 0x1a0),0,0x140);
  puVar7 = *(undefined4 **)((long)param_1 + 0x408);
  uVar2 = puVar7[1];
  puVar9 = puVar7 + 0xb8;
  do {
    puVar4 = puVar9 + 1;
    *puVar9 = uVar2;
    puVar9 = puVar4;
  } while (puVar7 + 0xc0 != puVar4);
  *(undefined2 *)(puVar7 + 0xc3) = 0;
  *(undefined2 *)((long)puVar7 + 0x30e) = 7;
  *(undefined2 *)(puVar7 + 0xc4) = 0x1f;
  *(undefined2 *)((long)puVar7 + 0x312) = 0;
  *(undefined2 *)(puVar7 + 0xc5) = 0;
  *(undefined2 *)((long)puVar7 + 0x316) = 0;
  *(undefined2 *)(puVar7 + 0xc6) = 0;
  *puVar7 = 1;
  return;
}

