// 功能：功能未能确认；可见对 FcLangGetCharSet、FcLangSetCreate 的调用。
// rea decompile_all
// name: FUN_00116660
// address: 0x116660
// body: available
// range: 0x116660-0x11689b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00116660(undefined8 param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined *puVar7;
  int iVar8;
  undefined1 auStack_24 [4];
  uint local_20 [8];
  
  if (param_2 == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = FcLangGetCharSet(param_2);
  }
  lVar4 = FcLangSetCreate();
  if (lVar4 != 0) {
    if ((DAT_001455f8 >> 0xb & 1) != 0) {
      printf("font charset");
      FUN_0010f70c(param_1);
      putchar(10);
    }
    puVar7 = &DAT_00126ba8;
    iVar8 = 0;
    do {
      if ((DAT_001455f8 >> 0xb & 1) != 0) {
        printf("%s charset",puVar7 + -0x10);
        FUN_0010f70c(puVar7);
        putchar(10);
      }
      if (((lVar3 == 0) || (iVar2 = FUN_00112ff0(puVar7 + -0x10), iVar2 == 0)) ||
         (*(int *)(puVar7 + 4) == *(int *)(lVar3 + 4))) {
        uVar1 = FcCharSetSubtractCount(puVar7,param_1);
        if ((DAT_001455f8 >> 8 & 1) != 0) {
          if (uVar1 - 1 < 9) {
            uVar5 = FcCharSetSubtract(puVar7,param_1);
            printf("\n%s(%u) ",puVar7 + -0x10,(ulong)uVar1);
            putchar(0x7b);
            iVar2 = FcCharSetFirstPage(uVar5,local_20,auStack_24);
            while (iVar2 != -1) {
              lVar6 = 0;
              do {
                if (local_20[lVar6] != 0) {
                  uVar1 = 0;
                  do {
                    if ((1 << (ulong)(uVar1 & 0x1f) & local_20[lVar6]) != 0) {
                      printf(" %04x",uVar1 + iVar2 + (int)lVar6 * 0x20);
                    }
                    uVar1 = uVar1 + 1;
                  } while (uVar1 != 0x20);
                }
                lVar6 = lVar6 + 1;
              } while (lVar6 != 8);
              iVar2 = FcCharSetNextPage(uVar5,local_20,auStack_24);
            }
            printf(" }\n\t");
            FcCharSetDestroy(uVar5);
            goto LAB_00116754;
          }
          printf("%s(%u) ",puVar7 + -0x10,uVar1);
        }
        if (uVar1 == 0) {
          FUN_00115c9c(lVar4,iVar8);
        }
      }
LAB_00116754:
      iVar8 = iVar8 + 1;
      puVar7 = puVar7 + 0x28;
    } while (iVar8 != 0xf6);
    if ((DAT_001455f8 >> 8 & 1) != 0) {
      putchar(10);
    }
  }
  return lVar4;
}

