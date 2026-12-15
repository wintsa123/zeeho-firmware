// 功能：功能未能确认；可见对 calloc、__errno_location 的调用。
// rea decompile_all
// name: FUN_0013fc40
// address: 0x13fc40
// body: available
// range: 0x13fc40-0x13fe67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013fc40(long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  int *piVar8;
  char *pcVar9;
  
  iVar1 = *(int *)(param_1 + 0x2fc4);
  pvVar4 = calloc(1,(long)iVar1 * 0x8000 + 0x11a268);
  *(void **)(param_1 + 0x3080) = pvVar4;
  if (pvVar4 == (void *)0x0) {
    return 0x11;
  }
  *(undefined1 **)(param_1 + 0x3128) = &LAB_0013f35c;
  iVar2 = *(int *)(param_1 + 0x121c);
  if (iVar2 == 0x20) {
    *(int *)((long)pvVar4 + 0x10) = iVar1;
    uVar3 = FUN_0012af40(iVar1);
    *(undefined4 *)((long)pvVar4 + 0x28) = uVar3;
    *(code **)(param_1 + 0x30e8) = FUN_0013eca0;
    *(code **)(param_1 + 0x30f0) = FUN_0013ebc8;
    *(code **)(param_1 + 0x30f8) = FUN_0013ead4;
    *(code **)(param_1 + 0x3100) = FUN_0013e9e0;
    switch(*(uint *)(param_1 + 0x2fc8) & 0xffff) {
    case 0x70:
      uVar5 = 1;
      *(undefined4 *)((long)pvVar4 + 0x24) = 0x10;
      break;
    case 0x71:
      uVar5 = 2;
      *(undefined4 *)((long)pvVar4 + 0x24) = 0x14;
      break;
    case 0x72:
      uVar5 = 3;
      *(undefined4 *)((long)pvVar4 + 0x24) = 0x18;
      break;
    case 0x73:
      uVar5 = 4;
      *(undefined4 *)((long)pvVar4 + 0x24) = 0x20;
      break;
    default:
      FUN_0012b2d0(param_1,"%s : Can\'t figure out bits per sample.\n","alac_writer_init");
      return 0x12;
    }
    *(undefined4 *)((long)pvVar4 + 0x20) = 0x1000;
    puVar6 = calloc(1,0x1f4c);
    if (puVar6 != (undefined8 *)0x0) {
      *puVar6 = 0;
      *(undefined4 *)(puVar6 + 1) = 2000;
    }
    *(undefined8 **)((long)pvVar4 + 8) = puVar6;
    lVar7 = FUN_0012e30c((long)pvVar4 + 0x1a060,0x200);
    *(long *)((long)pvVar4 + 0x1a260) = lVar7;
    if (lVar7 == 0) {
      piVar8 = __errno_location();
      pcVar9 = strerror(*piVar8);
      FUN_0012b2d0(param_1,"Error : Failed to open temp file \'%s\' : \n",(long)pvVar4 + 0x1a060,
                   pcVar9);
      return 0xab;
    }
    FUN_0012b03c((long)pvVar4 + 0x2c,*(undefined4 *)(param_1 + 0x2fc0),
                 *(undefined4 *)(param_1 + 0x2fc4),uVar5,0x1000);
  }
  else {
    if (iVar2 == 0x30) {
      return 0x18;
    }
    if (iVar2 != 0x10) {
      FUN_0012b2d0(param_1,"%s : Bad psf->file.mode.\n","alac_init");
      return 0x1e;
    }
    uVar5 = FUN_0013f65c(param_1,param_2);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
  }
  *(undefined1 **)(param_1 + 0x3120) = &LAB_0013e8c8;
  return 0;
}

