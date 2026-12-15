// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0040fc30
// address: 0x40fc30
// body: available
// range: 0x40fc30-0x40fe17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040fc30(long param_1,long param_2,undefined8 param_3,undefined4 param_4,long param_5)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int *piVar8;
  int *piVar9;
  long lVar10;
  undefined4 local_45c;
  undefined *local_458;
  undefined8 uStack_450;
  undefined1 auStack_420 [1056];
  
  memset(auStack_420,0,0x400);
  local_458 = &DAT_004662e8;
  uStack_450 = 0;
  uVar6 = FUN_003fc000(*(undefined8 *)(param_1 + 0x70),param_2 + 0x88,param_3,param_4,&local_458);
  iVar3 = FUN_003f73cc(*(undefined4 *)(param_2 + 0x8c));
  piVar8 = *(int **)(param_2 + 0xc0);
  piVar9 = piVar8 + (ulong)*(uint *)(param_2 + 0xb0) * 5;
  for (; piVar9 != piVar8; piVar8 = piVar8 + 5) {
    iVar5 = *piVar8;
    lVar10 = *(long *)(param_2 + 0x60);
    iVar4 = FUN_003faa18(param_1,iVar5,&local_45c);
    if (iVar4 != 0) {
      FUN_004013e0(param_5,local_45c);
    }
    if (((iVar3 == 5) &&
        (iVar4 = (**(code **)(lVar10 + 0x88))(lVar10,iVar5,*(undefined8 *)(lVar10 + 200)),
        iVar5 != iVar4)) && (iVar5 = FUN_003faa18(param_1,iVar4,&local_45c), iVar5 != 0)) {
      FUN_004013e0(param_5,local_45c);
    }
  }
  uVar7 = FUN_0041ada4();
  FUN_0040e3ec(uVar6,0x47535542,uVar7);
  lVar10 = FUN_0041ada4();
  do {
    if (*(char *)(lVar10 + 0x60) == '\0') {
      uVar1 = *(uint *)(param_5 + 0xb8);
      cVar2 = FUN_00410210(lVar10,uVar1);
      if (cVar2 != '\0') {
        memcpy(*(void **)(lVar10 + 0xc0),*(void **)(param_5 + 0xc0),(ulong)uVar1 << 10);
        memcpy(*(void **)(lVar10 + 0x70),*(void **)(param_5 + 0x70),(ulong)uVar1 << 3);
      }
    }
    local_45c = 0xffffffff;
    while (iVar3 = FUN_0041b244(uVar7,&local_45c), iVar3 != 0) {
      FUN_003fef4c(*(undefined8 *)(param_1 + 0x70),local_45c,param_5);
    }
    cVar2 = FUN_00410004(lVar10,param_5);
  } while (cVar2 == '\0');
  FUN_0041ae8c(lVar10);
  FUN_0041ae8c(uVar7);
  FUN_003fba58(uVar6);
  return;
}

