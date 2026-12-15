// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0012b42c
// address: 0x12b42c
// body: available
// range: 0x12b42c-0x12b85f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0012b42c(void)

{
  long lVar1;
  undefined8 *puVar2;
  undefined *__s1;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  undefined8 *puVar7;
  void *__s1_00;
  undefined4 *puVar8;
  long lVar9;
  undefined8 local_338;
  undefined8 local_330;
  undefined8 local_328;
  undefined8 local_320;
  undefined8 local_318;
  undefined8 local_310;
  undefined8 local_308;
  undefined4 local_290 [2];
  undefined8 local_288;
  undefined4 local_208 [64];
  undefined1 auStack_108 [120];
  undefined4 local_90 [36];
  
  local_338 = 0x5555555555555555;
  local_330 = 0xffffffffffffffff;
  iVar5 = 0x40;
  local_328 = 0x1a3850c5b99d6e24;
  do {
    FUN_0012b860(&local_308,&local_338);
    FUN_0012aa70(&local_308,&local_330,&local_320,0);
    FUN_0012aa70(&local_308,&local_320,&local_318,0);
    FUN_0012b860(&local_308,&local_318);
    FUN_0012aa70(&local_308,&local_320,&local_310,1);
    iVar5 = iVar5 + -1;
    local_338 = local_310;
    local_330 = local_320;
  } while (iVar5 != 0);
  iVar5 = memcmp(&local_310,&local_328,8);
  if (iVar5 == 0) {
    local_328 = 0x1032547698badcfe;
    local_320 = 0xf0debc9a78563412;
    local_318 = 0xddccaaff44332211;
    iVar5 = 0x10;
    local_310 = 0xd3267da2233b387b;
    do {
      FUN_0012913c(&local_320,&local_308);
      FUN_0012913c(&local_318,auStack_108);
      FUN_0010e718(0x20);
      puVar7 = &local_308;
      puVar8 = local_290;
      do {
        uVar3 = *puVar8;
        puVar2 = puVar7 + 1;
        *(undefined4 *)(puVar7 + 0x30) = uVar3;
        uVar4 = puVar8[1];
        *(undefined4 *)((long)puVar7 + 0x184) = uVar4;
        *(undefined4 *)(puVar7 + 0x10) = puVar8[0x80];
        *(undefined4 *)((long)puVar7 + 0x84) = puVar8[0x81];
        *(undefined4 *)(puVar7 + 0x20) = *(undefined4 *)puVar7;
        *(undefined4 *)((long)puVar7 + 0x104) = *(undefined4 *)((long)puVar7 + 4);
        *(undefined4 *)(puVar7 + 0x50) = uVar3;
        *(undefined4 *)((long)puVar7 + 0x284) = uVar4;
        puVar7 = puVar2;
        puVar8 = puVar8 + -2;
      } while (puVar2 != &local_288);
      FUN_00129484(&local_308,&local_328,&local_320,0);
      FUN_00129484(&local_308,&local_328,&local_318,1);
      FUN_0012b328(&local_308,&local_320,&local_328,&local_318);
      FUN_00129484(&local_308,&local_328,&local_328,0);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    iVar5 = memcmp(&local_328,&local_310,8);
    if (iVar5 == 0) {
      lVar9 = 0;
      do {
        FUN_0012b328(&local_308,&DAT_00171e70 + lVar9,&DAT_00171e78 + lVar9,&DAT_00171e80 + lVar9);
        __s1 = &DAT_00171e88 + lVar9;
        FUN_00129484(&local_308,__s1,&local_310,0);
        iVar5 = memcmp(&DAT_00171e90 + lVar9,&local_310,8);
        if (iVar5 != 0) {
          return "Triple-DES SSLeay test failed on encryption.";
        }
        FUN_00129484(&local_308,&DAT_00171e90 + lVar9,&local_310,1);
        lVar9 = lVar9 + 0x28;
        iVar5 = memcmp(__s1,&local_310,8);
        if (iVar5 != 0) {
          return "Triple-DES SSLeay test failed on decryption.";
        }
      } while (lVar9 != 400);
      iVar5 = FUN_0011f220(&local_308,2,0);
      if (iVar5 == 0) {
        lVar9 = 0;
        do {
          lVar1 = lVar9 * 8;
          lVar9 = lVar9 + 1;
          FUN_0011f4a8(local_308,&DAT_001a77e0 + lVar1,8);
        } while (lVar9 != 0x40);
        __s1_00 = (void *)FUN_0011f504(local_308,2);
        iVar5 = memcmp(__s1_00,&DAT_001a79e0,0x14);
        thunk_FUN_0011eb20(local_308);
        if (iVar5 == 0) {
          lVar9 = 0;
          do {
            iVar5 = FUN_0012b28c(&DAT_001a77e0 + lVar9 * 8);
            if (iVar5 == 0) {
              return "DES weak key detection failed";
            }
            lVar9 = lVar9 + 1;
          } while (lVar9 != 0x40);
          pcVar6 = (char *)FUN_0011beb8("3DES",&DAT_0012ba0c,FUN_0012aa20,FUN_0012bb18,5,8,0x304);
          if ((pcVar6 == (char *)0x0) &&
             (pcVar6 = (char *)FUN_0011c1d4("3DES",&DAT_0012ba0c,FUN_0012aa20,FUN_0012ba9c,5,8,0x304
                                           ), pcVar6 == (char *)0x0)) {
            pcVar6 = (char *)FUN_0011c4d0("3DES",&DAT_0012ba0c,FUN_0012aa20,FUN_0012bba0,4,8,0x304);
          }
        }
        else {
          pcVar6 = "weak key table defect";
        }
      }
      else {
        pcVar6 = "SHA1 not available";
      }
    }
    else {
      pcVar6 = "Triple-DES test failed.";
    }
  }
  else {
    pcVar6 = "DES maintenance test failed.";
  }
  return pcVar6;
}

