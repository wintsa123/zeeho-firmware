// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_00417554
// address: 0x417554
// body: available
// range: 0x417554-0x417717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 * FUN_00417554(undefined4 param_1,undefined1 *param_2,uint param_3)

{
  byte bVar1;
  undefined2 uVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  ulong uVar7;
  uint uVar8;
  undefined2 *puVar9;
  undefined1 auStack_18 [24];
  
  puVar6 = malloc(0x10);
  if (puVar6 == (undefined2 *)0x0) {
    return (undefined2 *)0x0;
  }
  if (param_2 == (undefined1 *)0x0) {
    param_2 = auStack_18;
    (*DAT_00486308)(param_2,0,param_3);
  }
  if ((*(short *)(param_2 + 10) == 0) || ((byte)param_2[0x10] != param_3)) {
    (*DAT_00486308)(param_2,0,param_3);
  }
  switch(param_1) {
  case 1:
    iVar4 = (int)*(short *)(param_2 + 10) / 100;
    puVar9 = (undefined2 *)
             (&PTR_DAT_00481460)[(short)(*(short *)(param_2 + 10) + (short)iVar4 * -100)];
    *puVar6 = *(undefined2 *)(&PTR_DAT_00481460)[iVar4];
    puVar6[1] = *puVar9;
    *(undefined1 *)(puVar6 + 2) = *(undefined1 *)(puVar9 + 1);
    return puVar6;
  case 2:
    uVar7 = (ulong)(byte)param_2[1];
    break;
  case 3:
    uVar7 = (ulong)(byte)param_2[2];
    break;
  case 4:
    uVar7 = (ulong)(byte)param_2[3];
    break;
  case 5:
    bVar1 = param_2[4];
    uVar8 = 0x1e;
    goto LAB_004176e0;
  case 6:
    bVar1 = param_2[4];
    uVar8 = 0xf;
LAB_004176e0:
    uVar5 = 0;
    if (uVar8 != 0) {
      uVar5 = bVar1 / uVar8;
    }
    puVar9 = (undefined2 *)(&PTR_DAT_00481460)[(int)uVar5];
    goto LAB_004176e8;
  case 7:
    uVar7 = (ulong)(byte)param_2[4];
    break;
  default:
    sVar3 = *(short *)(param_2 + 10);
    iVar4 = (int)sVar3 / 100;
    bVar1 = param_2[1];
    *puVar6 = *(undefined2 *)(&PTR_DAT_00481460)[iVar4];
    puVar9 = (undefined2 *)(&PTR_DAT_00481460)[bVar1];
    puVar6[1] = *(undefined2 *)(&PTR_DAT_00481460)[(short)(sVar3 + (short)iVar4 * -100)];
    *(undefined1 *)(puVar6 + 2) = 0x2d;
    uVar2 = *puVar9;
    *(undefined1 *)((long)puVar6 + 7) = 0x2d;
    bVar1 = param_2[2];
    *(undefined2 *)((long)puVar6 + 5) = uVar2;
    puVar9 = (undefined2 *)(&PTR_DAT_00481460)[bVar1];
    puVar6[4] = *puVar9;
    *(undefined1 *)(puVar6 + 5) = *(undefined1 *)(puVar9 + 1);
    return puVar6;
  }
  puVar9 = (undefined2 *)(&PTR_DAT_00481460)[uVar7];
LAB_004176e8:
  *puVar6 = *puVar9;
  *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(puVar9 + 1);
  return puVar6;
}

