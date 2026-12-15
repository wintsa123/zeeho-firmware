// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_0013b6a0
// address: 0x13b6a0
// body: available
// range: 0x13b6a0-0x13b8fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013b6a0(long param_1)

{
  uint uVar1;
  int iVar2;
  int *__s;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined4 local_4;
  
  local_4 = 1;
  if (*(long *)(param_1 + 0x3080) != 0) {
    FUN_0012b2d0(param_1,"*** psf->codec_data is not NULL.\n");
    return 0x1e;
  }
  if (*(int *)(param_1 + 0x121c) == 0x30) {
    return 0x18;
  }
  *(undefined4 *)(param_1 + 0x2fd0) = 0;
  __s = calloc(1,0x2f8);
  if (__s == (int *)0x0) {
    return 0x11;
  }
  *(int **)(param_1 + 0x3080) = __s;
  memset(__s,0,0x2f8);
  lVar3 = FUN_00120364();
  *(long *)(__s + 0xbc) = lVar3;
  if (lVar3 == 0) {
    return 0x11;
  }
  uVar1 = *(uint *)(param_1 + 0x2fc8) & 0xfff0000;
  if (uVar1 == 0x40000) {
LAB_0013b748:
    *(code **)(__s + 8) = FUN_0013b3c4;
    *(code **)(__s + 6) = FUN_0013b4fc;
    uVar4 = 0x21000000a0;
  }
  else {
    if (uVar1 < 0x40001) {
      if (uVar1 != 0x10000) {
        if (uVar1 != 0x20000) {
          return 0x1e;
        }
        goto LAB_0013b748;
      }
    }
    else if ((uVar1 != 0xb0000) && (uVar1 != 0x130000)) {
      return 0x1e;
    }
    FUN_001220a4(lVar3,4,&local_4);
    *(code **)(__s + 8) = FUN_0013b458;
    *(code **)(__s + 6) = FUN_0013b5bc;
    uVar4 = 0x4100000140;
  }
  *(undefined8 *)(__s + 3) = uVar4;
  if (*(int *)(param_1 + 0x121c) == 0x10) {
    lVar5 = *(long *)(param_1 + 0x3038);
    lVar6 = (long)__s[4];
    lVar3 = 0;
    if (lVar6 != 0) {
      lVar3 = lVar5 / lVar6;
    }
    if (lVar5 == lVar3 * lVar6) {
      *__s = (int)lVar3;
    }
    else {
      if ((lVar5 - lVar3 * lVar6 == 1) && (__s[4] == 0x21)) {
        iVar2 = (int)(lVar5 / 0x21);
      }
      else {
        FUN_0012b2d0(param_1,"*** Warning : data chunk seems to be truncated.\n");
        iVar2 = 0;
        if ((long)__s[4] != 0) {
          iVar2 = (int)(*(long *)(param_1 + 0x3038) / (long)__s[4]);
        }
        iVar2 = iVar2 + 1;
      }
      *__s = iVar2;
    }
    *(long *)(param_1 + 0x2fb8) = (long)(__s[3] * *__s);
    FUN_0012eaf4(param_1,*(undefined8 *)(param_1 + 0x3030),0);
    (**(code **)(__s + 6))(param_1,__s);
    *(code **)(param_1 + 0x30c8) = FUN_0013b094;
    *(undefined1 **)(param_1 + 0x30d0) = &LAB_0013b128;
    *(undefined1 **)(param_1 + 0x30d8) = &LAB_0013b1f0;
    *(undefined1 **)(param_1 + 0x30e0) = &LAB_0013b2d8;
  }
  if (*(int *)(param_1 + 0x121c) == 0x20) {
    *(code **)(param_1 + 0x30e8) = FUN_0013ac84;
    *(undefined1 **)(param_1 + 0x30f0) = &LAB_0013ad14;
    __s[1] = 0;
    __s[2] = 0;
    *(undefined1 **)(param_1 + 0x30f8) = &LAB_0013aecc;
    *(undefined1 **)(param_1 + 0x3100) = &LAB_0013add4;
  }
  *(code **)(param_1 + 0x3128) = FUN_0013ab8c;
  *(code **)(param_1 + 0x3108) = FUN_0013aa58;
  lVar3 = FUN_0012e770(param_1);
  *(long *)(param_1 + 0x3018) = lVar3;
  *(long *)(param_1 + 0x3038) = lVar3 - *(long *)(param_1 + 0x3030);
  return 0;
}

