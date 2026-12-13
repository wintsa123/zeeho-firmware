// 功能：功能未能确认；可见对 strlen、__memset_chk 的调用。
// rea decompile_all
// name: FUN_00111664
// address: 0x111664
// body: available
// range: 0x111664-0x1119db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00111664(long param_1,int param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  size_t sVar6;
  undefined *puVar7;
  char acStack_100 [256];
  
  lVar2 = FUN_0012ea78();
  if (param_2 != 0) {
    FUN_0012eaf4(param_1,0,2);
    uVar3 = FUN_0012ea78(param_1);
    *(undefined8 *)(param_1 + 0x3018) = uVar3;
    FUN_0012eaf4(param_1,0,0);
    lVar4 = *(long *)(param_1 + 0x3018) - *(long *)(param_1 + 0x3030);
    *(long *)(param_1 + 0x3038) = lVar4;
    if (*(long *)(param_1 + 0x3040) != 0) {
      *(long *)(param_1 + 0x3038) =
           lVar4 - (*(long *)(param_1 + 0x3018) - *(long *)(param_1 + 0x3040));
    }
    lVar5 = (long)(*(int *)(param_1 + 0x304c) * *(int *)(param_1 + 0x2fc4));
    lVar4 = 0;
    if (lVar5 != 0) {
      lVar4 = *(long *)(param_1 + 0x3038) / lVar5;
    }
    *(long *)(param_1 + 0x2fb8) = lVar4;
  }
  switch(*(uint *)(param_1 + 0x2fc8) & 0xffff) {
  case 2:
    uVar3 = 3;
    break;
  default:
    return 1;
  case 4:
    uVar3 = 5;
    break;
  case 5:
    uVar3 = 2;
    break;
  case 6:
    uVar3 = 7;
    break;
  case 7:
    uVar3 = 9;
  }
  **(undefined1 **)(param_1 + 0x2d38) = 0;
  *(undefined8 *)(param_1 + 0x2d40) = 0;
  FUN_0012eaf4(param_1,0,0);
  FUN_0012d658(acStack_100,0x100);
  sVar6 = strlen(acStack_100);
  FUN_0012bc80(param_1,&DAT_001471a9,"MATLAB 5.0 MAT-file, written by libsndfile-1.0.28, ",0x33,
               acStack_100,sVar6 + 1);
  lVar4 = *(long *)(param_1 + 0x2d40);
  __memset_chk(acStack_100,0x20,0x7c - lVar4,0x100);
  FUN_0012bc80(param_1,&DAT_00147184,acStack_100,(long)(0x7c - (int)lVar4));
  *(int *)(param_1 + 0x2d58) = *(int *)(param_1 + 0x2f8c);
  if (*(int *)(param_1 + 0x2f8c) == 0x20000000) {
    puVar7 = &DAT_00143f6a;
  }
  else {
    puVar7 = &DAT_00143f6d;
  }
  FUN_0012bc80(param_1,&DAT_001454ca,0x100,puVar7,2);
  FUN_0012bc80(param_1,&DAT_00144333,0xe,0x40,6,8,6,0);
  FUN_0012bc80(param_1,&DAT_00144335,5,8,1);
  FUN_0012bc80(param_1,&DAT_00143481,1,10,"samplerate",0x10);
  if ((int)*(uint *)(param_1 + 0x2fc0) < 0x10000) {
    FUN_0012bc80(param_1,&DAT_00144638,0x20004,*(uint *)(param_1 + 0x2fc0) & 0xffff,0);
  }
  else {
    FUN_0012bc80(param_1,&DAT_001468ed,0x40006);
  }
  FUN_0012bc80(param_1,"t484444",0xe,
               (long)*(int *)(param_1 + 0x2fc4) * *(long *)(param_1 + 0x2fb8) *
               (long)*(int *)(param_1 + 0x304c) + 0x40,6,8,6,0);
  FUN_0012bc80(param_1,"t4448",5,8,*(undefined4 *)(param_1 + 0x2fc4),
               *(undefined8 *)(param_1 + 0x2fb8));
  FUN_0012bc80(param_1,&DAT_00143481,1,8,"wavedata");
  lVar4 = (long)*(int *)(param_1 + 0x2fc4) * *(long *)(param_1 + 0x2fb8) *
          (long)*(int *)(param_1 + 0x304c);
  if (0x7fffffff < lVar4) {
    lVar4 = 0x7fffffff;
  }
  FUN_0012bc80(param_1,&DAT_00143f7e,uVar3,lVar4);
  FUN_0012e990(*(undefined8 *)(param_1 + 0x2d38),*(undefined8 *)(param_1 + 0x2d40),1,param_1);
  iVar1 = *(int *)(param_1 + 0x2f88);
  if (iVar1 == 0) {
    *(undefined8 *)(param_1 + 0x3030) = *(undefined8 *)(param_1 + 0x2d40);
    if (0 < lVar2) {
      FUN_0012eaf4(param_1,lVar2,0);
    }
    iVar1 = *(int *)(param_1 + 0x2f88);
  }
  return iVar1;
}

