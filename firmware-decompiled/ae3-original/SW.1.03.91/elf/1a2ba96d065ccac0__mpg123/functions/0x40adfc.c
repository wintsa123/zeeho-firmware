// 功能：功能未能确认；可见对 mpg123_decode_frame_64、mpg123_getstate 的调用。
// rea decompile_all
// name: FUN_0040adfc
// address: 0x40adfc
// body: available
// range: 0x40adfc-0x40b1cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040adfc(void)

{
  undefined4 *__n;
  FILE *param0;
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  char *pcVar6;
  int param2;
  undefined4 *extraout_x14;
  undefined **ppuVar7;
  undefined4 *__size;
  int local_20;
  undefined4 local_1c;
  undefined **local_18;
  undefined4 *local_10;
  long local_8;
  
  local_10 = (undefined4 *)0x0;
  iVar2 = mpg123_decode_frame_64(DAT_004270b0,&DAT_004272b0,&local_18);
  puVar4 = (undefined4 *)mpg123_getstate(DAT_004270b0,4,&DAT_004270d8,0);
  __size = DAT_004270e0;
  if (local_10 != (undefined4 *)0x0) {
    ppuVar7 = &PTR_memcpy_00425000;
    puVar4 = (undefined4 *)&DAT_00427000;
    if (-1 < DAT_00425be0) {
      DAT_00427218 = DAT_00427218 + -1;
    }
    if ((DAT_00425c84 != 0) && (DAT_00425bd8 <= DAT_004272b0)) {
      DAT_00425c84 = 0;
    }
    if (DAT_004270e0 <= local_10) goto LAB_0040af00;
    if (DAT_004270c8 != (undefined4 *)0x0) goto LAB_0040af00;
    if (DAT_004270e0 <= DAT_004270e8) goto LAB_0040aee4;
    if (DAT_004270a0 != (void *)0x0) {
      free(DAT_004270a0);
    }
    DAT_004270a0 = malloc((size_t)__size);
    puVar4 = &DAT_00427088;
    if (DAT_004270a0 != (void *)0x0) goto LAB_0040aee0;
    uVar5 = 0xb;
    while( true ) {
      FUN_00409ff8(uVar5);
      puVar4 = extraout_x14;
LAB_0040aee0:
      *(undefined4 **)(puVar4 + 0x18) = __size;
LAB_0040aee4:
      puVar4 = memcpy(DAT_004270a0,local_18,(size_t)local_10);
      DAT_004270c8 = local_10;
      local_10 = (undefined4 *)0x0;
LAB_0040af00:
      if ((*(int *)(ppuVar7 + 0x16c) != 0) &&
         (puVar4 = (undefined4 *)mpg123_clip(DAT_004270b0), 0 < (long)puVar4)) {
        uVar3 = fprintf(stderr,"\n%ld samples clipped\n",(long)puVar4);
        puVar4 = (undefined4 *)(ulong)uVar3;
      }
      puVar1 = DAT_004270c8;
      if (local_10 == (undefined4 *)0x0) break;
      puVar4 = &DAT_00427088;
      ppuVar7 = local_18;
      if (DAT_004270c8 == (undefined4 *)0x0) {
LAB_0040aff8:
        if ((((local_10 == (undefined4 *)0x0) || (DAT_00427088 != 0)) ||
            (puVar4 = (undefined4 *)out123_play(DAT_004270a8,ppuVar7), local_10 <= puVar4)) ||
           (DAT_00427088 != 0)) break;
        param2 = 0x329;
      }
      else {
        if ((DAT_004270c8 < DAT_004270e8) &&
           ((puVar4 = (undefined4 *)((long)DAT_004270e8 - (long)DAT_004270c8), local_10 <= puVar4 ||
            ((undefined4 *)((long)DAT_004270e8 + (long)puVar4) <= local_10)))) {
          __size = &DAT_00427088;
          __n = local_10;
          if (puVar4 < local_10) {
            __n = puVar4;
          }
          ppuVar7 = (undefined **)((long)local_18 + (long)__n);
          memcpy((undefined *)((long)DAT_004270a0 + (long)DAT_004270c8),local_18,(size_t)__n);
          DAT_004270c8 = (undefined4 *)((long)puVar1 + (long)__n);
          local_10 = (undefined4 *)((long)local_10 - (long)__n);
        }
        puVar4 = (undefined4 *)out123_play(DAT_004270a8,DAT_004270a0,DAT_004270c8);
        if ((DAT_004270c8 <= puVar4) || (DAT_00427088 != 0)) {
          DAT_004270c8 = (undefined4 *)0x0;
          goto LAB_0040aff8;
        }
        param2 = 0x31e;
      }
      fprintf(stderr,
              "main: [src/mpg123.c:%i] error: Deep trouble! Cannot flush to my output anymore!\n",
              param2);
      uVar5 = 0x85;
    }
  }
  param0 = stderr;
  if (iVar2 == 0) {
LAB_0040b178:
    if ((DAT_004270d8 != 0) && (DAT_00425b18 == 0)) {
      DAT_004270d8 = 0;
      fputc(10,stderr);
      if (DAT_00425b28 < 2) {
        FUN_00406088(DAT_004270b0);
      }
      else {
        FUN_00405ebc();
      }
    }
    uVar5 = 1;
  }
  else {
    if (iVar2 == -1 || iVar2 == -0xc) {
      if (iVar2 == -1) {
        pcVar6 = (char *)mpg123_strerror(DAT_004270b0);
        fprintf(param0,"main: [src/mpg123.c:%i] error: ...in decoding next frame: %s\n",0x332,pcVar6
               );
      }
    }
    else {
      if (iVar2 != 0xe) {
        if (iVar2 == -0xb) {
          FUN_0040a09c(puVar4);
          mpg123_getformat(DAT_004270b0,&local_8,&local_20,&local_1c);
          if ((DAT_004270f0 & 1) == 0) goto LAB_0040b168;
          iVar2 = out123_encsize(local_1c);
          DAT_004270e0 = (undefined4 *)(long)(iVar2 * local_20 * 0x180);
          while( true ) {
            if (2 < DAT_00425b28) {
              pcVar6 = (char *)out123_enc_name(local_1c);
              if (pcVar6 == (char *)0x0) {
                pcVar6 = "???";
              }
              fprintf(stderr,"\nNote: New output format with %li Hz, %i channels, encoding %s.\n",
                      local_8,local_20,pcVar6);
            }
            DAT_004270d8 = 1;
            iVar2 = out123_start(DAT_004270a8,local_8,local_20,local_1c);
            if (iVar2 == 0) break;
            FUN_00404438();
LAB_0040b168:
            DAT_004270e0 = (undefined4 *)0x0;
          }
          out123_pause(DAT_004270a8);
        }
        goto LAB_0040b178;
      }
      fprintf(stderr,
              "main: [src/mpg123.c:%i] error: I have not enough output space? I didn\'t plan for this.\n"
              ,0x337);
    }
    uVar5 = 0;
  }
  return uVar5;
}

