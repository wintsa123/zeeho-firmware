// 功能：功能未能确认；可见对 memcpy、__snprintf_chk 的调用。
// rea decompile_all
// name: FUN_00113b20
// address: 0x113b20
// body: available
// range: 0x113b20-0x113f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00113b20(long param_1)

{
  int iVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  size_t sVar7;
  long lVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  char cStack0000000000000008;
  int iStack_168;
  undefined1 auStack_130 [8];
  char acStack_128 [32];
  undefined1 local_108 [32];
  int local_e8 [11];
  undefined1 auStack_bc [76];
  undefined1 auStack_70 [112];
  
  memcpy(auStack_130,&DAT_001444ec,0x130);
  FUN_0012ed58(param_1,1);
  uVar4 = *(undefined4 *)(param_1 + 0x2fc0);
  uVar5 = *(undefined4 *)(param_1 + 0x304c);
  uVar6 = *(undefined4 *)(param_1 + 0x2fc4);
  memset(*(void **)(param_1 + 0x2d38),0xea,(long)(int)*(undefined8 *)(param_1 + 0x2d50));
  __snprintf_chk(local_108,0x20,1,0x20,&DAT_0014461c,uVar5);
  __snprintf_chk(auStack_bc,0x20,1,0x20,"_%d.000000",uVar4);
  __snprintf_chk(auStack_70,0x20,1,0x20,&DAT_0014461c,uVar6);
  pcVar10 = acStack_128;
  do {
    if (*(int *)(pcVar10 + 0x40) == 0) {
      sVar7 = strlen(pcVar10 + 0x20);
      *(int *)(pcVar10 + 0x40) = (int)sVar7;
      pcVar10[0x20] = (char)sVar7 + -1;
    }
    sVar7 = strlen(pcVar10);
    pcVar12 = pcVar10 + 0x4c;
    *pcVar10 = (char)sVar7 + -1;
    pcVar10 = pcVar12;
  } while (pcVar12 != &cStack0000000000000008);
  iVar9 = 0;
  lVar8 = 0;
  do {
    lVar2 = lVar8 + 0x4c;
    iVar9 = iVar9 + *(int *)((long)local_e8 + lVar8) + 4;
    lVar8 = lVar2;
  } while (lVar2 != 0x130);
  iVar1 = iVar9 + 0x100;
  FUN_0012bc80(param_1,&DAT_0014394b,0x100);
  FUN_0012bc80(param_1,&DAT_0014462b,0x30,param_1 + 0x1010);
  FUN_0012bc80(param_1,&DAT_0014462f,0x50,0,0x66326453,0x3166736c);
  FUN_0012bc80(param_1,&DAT_0014394b,(long)iVar1,0x100,iVar1,iVar9);
  FUN_0012bc80(param_1,&DAT_00144635,(long)(iVar9 + 0x110),1,0x12345678,0xabcd,0);
  iVar14 = 0;
  FUN_0012bc80(param_1,&DAT_0014463c,(long)(iVar9 + 0x118),0x1c);
  FUN_0012bc80(param_1,&DAT_0014463c,(long)(iVar9 + 0x11c),1);
  iVar11 = iVar9 + 0x16a;
  FUN_0012bc80(param_1,&DAT_0014463c,(long)(iVar9 + 0x11a));
  FUN_0012bc80(param_1,"Eom22",(long)(iVar9 + 0x11e),0x20525453,2,0x12);
  FUN_0012bc80(param_1,&DAT_0014345f,0x4c4d6473,0,0x36);
  iVar13 = 0;
  iStack_168 = 0x100;
  pcVar10 = acStack_128;
  do {
    FUN_0012bc80(param_1,&DAT_0014462b,(long)iVar11,pcVar10);
    FUN_0012bc80(param_1,&DAT_00144646,(long)(iVar13 + iVar9 + 0x12e),*(undefined4 *)(pcVar10 + -4),
                 iVar14);
    sVar7 = strlen(pcVar10);
    iVar11 = iVar11 + (int)sVar7;
    iVar14 = iVar14 + (int)sVar7;
    iVar3 = iVar13 + iVar9 + 0x12e;
    iVar13 = iVar13 + 0xc;
    FUN_0012bc80(param_1,&DAT_0014464b,(long)(iVar3 + 4),iStack_168 + -0x100);
    FUN_0012bc80(param_1,&DAT_0014464b,(long)iStack_168,*(undefined4 *)(pcVar10 + 0x40));
    FUN_0012bc80(param_1,&DAT_0014464f,(long)(iStack_168 + 4),pcVar10 + 0x20,
                 (long)*(int *)(pcVar10 + 0x40));
    iStack_168 = iStack_168 + *(int *)(pcVar10 + 0x40) + 4;
    pcVar10 = pcVar10 + 0x4c;
  } while (iVar13 != 0x30);
  FUN_0012bc80(param_1,"Eo4o4",0xc,iVar11 - iVar1,(long)(iVar9 + 0x10c));
  lVar8 = (long)(iVar1 + (iVar11 - iVar1));
  *(long *)(param_1 + 0x2d40) = lVar8;
  FUN_0012e990(*(undefined8 *)(param_1 + 0x2d38),lVar8,1,param_1);
  FUN_0012ed58(param_1,0);
  return *(undefined4 *)(param_1 + 0x2f88);
}

