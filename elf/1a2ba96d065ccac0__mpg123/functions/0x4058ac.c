// 功能：功能未能确认；可见对 mpg123_rates、mpg123_format_none 的调用。
// rea decompile_all
// name: FUN_004058ac
// address: 0x4058ac
// body: available
// range: 0x4058ac-0x405ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004058ac(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  double dVar4;
  FILE *param0;
  uint param2;
  int iVar5;
  char *pcVar6;
  void *__ptr;
  long *__ptr_00;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  uint param4;
  double dVar12;
  undefined4 local_1c;
  long local_18;
  long *local_10;
  ulong local_8;
  
  local_10 = (long *)0x0;
  mpg123_rates(&local_18,&local_8);
  mpg123_format_none(param_2);
  if (DAT_00425c40 == (char *)0x0) {
    param2 = 0;
  }
  else {
    if (DAT_00425b18 == 0) {
      fprintf(stderr,"Note: forcing output encoding %s\n",DAT_00425c40);
    }
    param2 = out123_enc_byname(DAT_00425c40);
    param0 = stderr;
    if (param2 == 0) {
      fprintf(stderr,
              "[src/audio.c:%i] error: Failed to find an encoding to match requested \"%s\"!\n\n",
              0x90,DAT_00425c40);
      return;
    }
    if (2 < DAT_00425b28) {
      pcVar6 = (char *)out123_enc_name();
      fprintf(param0,"Note: forcing encoding code 0x%x (%s)\n",param2,pcVar6);
    }
  }
  lVar11 = DAT_00425bf8;
  uVar2 = local_8;
  if (0 < DAT_00425bf8) {
    uVar2 = local_8 + 1;
  }
  __ptr = malloc(uVar2 << 3);
  __ptr_00 = malloc(uVar2 << 4);
  dVar4 = DAT_00425c18;
  if (__ptr == (void *)0x0 || __ptr_00 == (long *)0x0) {
    if (DAT_00425b18 == 0) {
      fprintf(stderr,"[src/audio.c:%i] error: DOOM\n",0x9e);
    }
  }
  else {
    dVar12 = DAT_00425c18 + 1.0;
    plVar10 = __ptr_00;
    for (uVar8 = 0; uVar8 != uVar2; uVar8 = uVar8 + 1) {
      if (uVar8 < local_8) {
        lVar9 = *(long *)(local_18 + uVar8 * 8);
      }
      else {
        lVar9 = lVar11;
      }
      lVar3 = (long)((double)lVar9 * dVar12);
      if (dVar4 == 0.0) {
        lVar3 = lVar9;
      }
      *(long *)((long)__ptr + uVar8 * 8) = lVar3;
      *plVar10 = lVar3;
      plVar10[1] = lVar9;
      plVar10 = plVar10 + 2;
    }
    iVar5 = out123_formats(param_1,__ptr,uVar8,1,2,&local_10);
    free(__ptr);
    if (0 < iVar5) {
      local_1c = 0;
      if ((1 < DAT_00425b28) && (0 < *(int *)((long)local_10 + 0xc))) {
        pcVar6 = (char *)out123_enc_name();
        if (pcVar6 == (char *)0x0) {
          pcVar6 = "???";
        }
        fprintf(stderr,"Note: default format %li Hz, %i channels, %s\n",*local_10,(int)local_10[1],
                pcVar6);
      }
      for (lVar11 = 0x10; lVar11 != ((ulong)(iVar5 - 1) + 1) * 0x10; lVar11 = lVar11 + 0x10) {
        param4 = *(uint *)((long)local_10 + lVar11 + 0xc);
        if (2 < DAT_00425b28) {
          fprintf(stderr,"Note: output support for %li Hz, %i channels: 0x%x\n",
                  *(long *)((long)local_10 + lVar11),*(int *)((long)local_10 + lVar11 + 8),param4);
        }
        if ((param2 != 0) && (uVar1 = param4 ^ 0xffffffff, param4 = param2, (param2 & uVar1) != 0))
        {
          param4 = 0;
        }
        uVar7 = FUN_00405840(__ptr_00,*(undefined8 *)((long)local_10 + lVar11),(int)uVar8,&local_1c)
        ;
        mpg123_format(param_2,uVar7,*(undefined4 *)((long)local_10 + lVar11 + 8),param4);
      }
    }
    free(local_10);
    free(__ptr_00);
    if (1 < DAT_00425b28) {
      FUN_0040570c(param_1,param_2);
    }
  }
  return;
}

