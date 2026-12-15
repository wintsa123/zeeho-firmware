// 功能：功能未能确认；可见对 tplg_elem_new、snd_config_get_id 的调用。
// rea decompile_all
// name: tplg_elem_new_common
// address: 0x1b04fc
// body: available
// range: 0x1b04fc-0x1b07af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * tplg_elem_new_common(long param_1,long param_2,long param_3,undefined4 param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  void *pvVar6;
  void *__ptr;
  char *local_10;
  char *local_8;
  
  local_8 = (char *)0x0;
  if ((param_2 == 0 && param_3 == 0) || (__ptr = (void *)tplg_elem_new(), __ptr == (void *)0x0))
  goto LAB_001b0528;
  if (param_2 == 0) {
    if (param_3 != 0) {
      FUN_001b0238(__ptr,param_3);
    }
  }
  else {
    snd_config_get_id(param_2,&local_10);
    FUN_001b0238(__ptr,local_10);
    *(undefined1 *)((long)__ptr + 0x2b) = 0;
    lVar2 = snd_config_iterator_first(param_2);
    lVar3 = snd_config_iterator_next();
    while (lVar4 = snd_config_iterator_end(param_2), lVar2 != lVar4) {
      uVar5 = snd_config_iterator_entry(lVar2);
      iVar1 = snd_config_get_id(uVar5,&local_10);
      if ((iVar1 == 0) && (iVar1 = strcmp(local_10,"index"), iVar1 == 0)) {
        iVar1 = snd_config_get_string(uVar5,&local_8);
        if (iVar1 < 0) goto switchD_001b05d8_caseD_a;
        iVar1 = atoi(local_8);
        *(int *)((long)__ptr + 0x2c) = iVar1;
      }
      lVar4 = snd_config_iterator_next(lVar3);
      lVar2 = lVar3;
      lVar3 = lVar4;
    }
  }
  switch(param_4) {
  case 0:
    FUN_001b01f4(__ptr,param_1 + 0xa0);
    *(undefined4 *)((long)__ptr + 0x34) = 0x88;
    goto LAB_001b06b4;
  case 1:
    iVar1 = 0x168;
    FUN_001b01f4(__ptr,param_1 + 400);
    break;
  case 2:
    iVar1 = 0x6e4;
    FUN_001b01f4(__ptr,param_1 + 0x1a0);
    break;
  case 3:
    iVar1 = 0x2c4;
    FUN_001b01f4(__ptr,param_1 + 0x110);
    break;
  case 4:
    param_1 = param_1 + 0x120;
    goto LAB_001b0654;
  case 5:
    iVar1 = 0xf0;
    FUN_001b01f4(__ptr,param_1 + 0x1b0);
    break;
  case 6:
    iVar1 = 0x48;
    FUN_001b01f4(__ptr,param_1 + 0x160);
    break;
  case 7:
    iVar1 = 0x68;
    FUN_001b01f4(__ptr,param_1 + 0x170);
    break;
  case 8:
    iVar1 = 0x390;
    FUN_001b01f4(__ptr,param_1 + 0xc0);
    break;
  case 9:
    iVar1 = 0x84;
    FUN_001b01f4(__ptr,param_1 + 0xb0);
    break;
  default:
    goto switchD_001b05d8_caseD_a;
  case 0xb:
  case 0x10:
    param_1 = param_1 + 0xe0;
    goto LAB_001b0760;
  case 0xc:
    param_1 = param_1 + 0xf0;
LAB_001b0760:
    iVar1 = 0x678;
    FUN_001b01f4(__ptr,param_1);
    break;
  case 0xd:
    iVar1 = 0x70;
    FUN_001b01f4(__ptr,param_1 + 0x150);
    break;
  case 0xe:
    param_1 = param_1 + 0x130;
LAB_001b0654:
    FUN_001b01f4(__ptr,param_1);
    goto LAB_001b06b4;
  case 0xf:
    FUN_001b01f4(__ptr,param_1 + 0x140);
    *(code **)((long)__ptr + 0x68) = tplg_free_tuples;
    goto LAB_001b06b4;
  case 0x11:
    iVar1 = 0x78;
    FUN_001b01f4(__ptr,param_1 + 0x180);
    break;
  case 0x12:
    iVar1 = 0x118;
    FUN_001b01f4(__ptr,param_1 + 0xd0);
  }
  pvVar6 = calloc(1,(long)iVar1);
  if (pvVar6 == (void *)0x0) {
switchD_001b05d8_caseD_a:
    free(__ptr);
LAB_001b0528:
    __ptr = (void *)0x0;
  }
  else {
    *(int *)((long)__ptr + 0x34) = iVar1;
    *(void **)((long)__ptr + 0x40) = pvVar6;
LAB_001b06b4:
    *(undefined4 *)((long)__ptr + 0x30) = param_4;
  }
  return __ptr;
}

