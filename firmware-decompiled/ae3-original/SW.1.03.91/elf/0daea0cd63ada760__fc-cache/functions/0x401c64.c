// 功能：功能未能确认；可见对 FcConfigGetSysRoot、FcStrListNext 的调用。
// rea decompile_all
// name: FUN_00401c64
// address: 0x401c64
// body: available
// range: 0x401c64-0x401fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8c401d53d1bfd59321dee5e1da6071301221d9703e7b2814d6fc2d219a076277
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00401c64(undefined8 param_1,undefined8 param_2,int param_3,int param_4,int param_5,
                int param_6,int *param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  int *piVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  char *__format;
  int iVar12;
  undefined1 auStack_80 [16];
  uint local_70;
  
  iVar12 = 0;
  lVar4 = FcConfigGetSysRoot(param_2);
  uVar2 = 0;
LAB_00401cc8:
  do {
    while( true ) {
      pcVar5 = (char *)FcStrListNext(param_1);
      if (pcVar5 == (char *)0x0) {
        uVar2 = uVar2 ^ 1;
        if (param_6 == 0) {
          uVar2 = 0;
        }
        return iVar12 + uVar2;
      }
      if (param_5 != 0) {
        if (lVar4 != 0) {
          printf("[%s]",lVar4);
        }
        printf("%s: ",pcVar5);
        fflush(stdout);
      }
      iVar1 = FcStrSetMember(DAT_004131b0,pcVar5);
      if (iVar1 == 0) break;
      if (param_5 != 0) {
        pcVar5 = "skipping, looped directory detected";
LAB_00401d5c:
        puts(pcVar5);
      }
    }
    iVar1 = FUN_00402068(pcVar5,auStack_80);
    if (iVar1 == -1) {
      piVar6 = __errno_location();
      if ((*piVar6 == 2) || (*piVar6 == 0x14)) {
        if (param_5 != 0) {
          pcVar5 = "skipping, no such directory";
          goto LAB_00401d5c;
        }
      }
      else {
        iVar12 = iVar12 + 1;
        fprintf(stderr,"\"%s\": ",pcVar5);
        perror("");
      }
      goto LAB_00401cc8;
    }
    if ((local_70 & 0xf000) == 0x4000) {
      if (param_4 != 0) {
        FcDirCacheUnlink(pcVar5,param_2);
        FcDirCacheCreateUUID(pcVar5,1,param_2);
      }
      if ((param_3 == 0) && (uVar7 = FcDirCacheLoad(pcVar5,param_2,0), uVar7 != 0)) {
        uVar9 = uVar7;
        if (param_5 != 0) {
          iVar1 = FcCacheNumFont();
          iVar3 = FcCacheNumSubdir(uVar7);
          uVar2 = printf("skipping, existing cache is valid: %d fonts, %d dirs\n",iVar1,iVar3);
          uVar9 = (ulong)uVar2;
        }
LAB_00401ea0:
        lVar8 = FcStrSetCreate(uVar9);
        if (lVar8 == 0) {
          iVar12 = iVar12 + 1;
          fprintf(stderr,"%s: Can\'t create subdir set\n",pcVar5);
          FcDirCacheUnload(uVar7);
        }
        else {
          iVar1 = 0;
          while( true ) {
            iVar3 = FcCacheNumSubdir(uVar7);
            if (iVar3 <= iVar1) break;
            uVar10 = FcCacheSubdir(uVar7,iVar1);
            FcStrSetAdd(lVar8,uVar10);
            iVar1 = iVar1 + 1;
          }
          FcDirCacheUnload(uVar7);
          lVar11 = FcStrListCreate(lVar8);
          FcStrSetDestroy(lVar8);
          if (lVar11 == 0) {
            __format = "%s: Can\'t create subdir list\n";
            goto LAB_00401e4c;
          }
          FcStrSetAdd(DAT_004131b0,pcVar5);
          iVar1 = FUN_00401c64(lVar11,param_2,param_3,param_4,param_5,param_6,param_7);
          iVar12 = iVar12 + iVar1;
          FcStrListDone(lVar11);
        }
      }
      else {
        *param_7 = *param_7 + 1;
        uVar7 = FcDirCacheRead(pcVar5,1,param_2);
        if (uVar7 != 0) {
          if (param_5 != 0) {
            iVar1 = FcCacheNumFont();
            iVar3 = FcCacheNumSubdir(uVar7);
            printf("caching, new cache contents: %d fonts, %d dirs\n",iVar1,iVar3);
          }
          uVar9 = FcDirCacheValid(pcVar5);
          if ((int)uVar9 == 0) {
            iVar12 = iVar12 + 1;
            fprintf(stderr,"%s: failed to write cache\n",pcVar5);
            uVar9 = FcDirCacheUnlink(pcVar5,param_2);
          }
          goto LAB_00401ea0;
        }
        __format = "\"%s\": scanning error\n";
LAB_00401e4c:
        iVar12 = iVar12 + 1;
        fprintf(stderr,__format,pcVar5);
      }
      uVar2 = 1;
    }
    else {
      fprintf(stderr,"\"%s\": not a directory, skipping\n",pcVar5);
    }
  } while( true );
}

