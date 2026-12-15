// 功能：功能未能确认；可见对 strcpy、snprintf 的调用。
// rea decompile_all
// name: FUN_00409230
// address: 0x409230
// body: available
// range: 0x409230-0x40963b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00409230(int param_1,char *param_2,__off64_t *param_3)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  size_t sVar4;
  __off64_t _Var5;
  int *piVar6;
  undefined8 uVar7;
  uint local_a28;
  int local_a24;
  __off64_t local_a20;
  char acStack_a18 [256];
  undefined4 local_918;
  undefined4 uStack_914;
  char *local_908;
  char acStack_900 [256];
  char acStack_800 [2048];
  
  local_a20 = *param_3;
  pcVar2 = (char *)FUN_0040a778();
  iVar1 = FUN_0040907c(param_1,&local_918,&local_a20);
  if (iVar1 != 0) {
    if (DAT_004374f8 < 1) {
      return 0xffffffff;
    }
    if (DAT_004374f8 < 4) {
      strcpy(acStack_800,"ERROR : CPIO Header wrong");
    }
    else {
      snprintf(acStack_800,0x800,"ERROR %s : %s : %d : CPIO Header wrong","core/cpio_utils.c",
               "extract_sw_description",0x280);
    }
    goto LAB_004092e4;
  }
  iVar1 = strcmp(acStack_900,param_2);
  if (iVar1 != 0) {
    if (DAT_004374f8 < 1) {
      return 0xffffffff;
    }
    local_908 = acStack_900;
    if (DAT_004374f8 < 4) {
      pcVar2 = "ERROR : Expected %s but found %s.";
LAB_00409384:
      snprintf(acStack_800,0x800,pcVar2,param_2,local_908);
      goto LAB_004092e4;
    }
    pcVar2 = "ERROR %s : %s : %d : Expected %s but found %s.";
    uVar7 = 0x287;
LAB_00409364:
    snprintf(acStack_800,0x800,pcVar2,"core/cpio_utils.c","extract_sw_description",uVar7,param_2,
             local_908);
LAB_004092e4:
    FUN_0040a164(4,0,1,acStack_800);
    return 0xffffffff;
  }
  sVar3 = strlen(pcVar2);
  sVar4 = strlen(acStack_900);
  if (0x100 < sVar3 + sVar4) {
    if (DAT_004374f8 < 1) {
      return 0xffffffff;
    }
    if (DAT_004374f8 < 4) {
      snprintf(acStack_800,0x800,"ERROR : File Name too long : %s",acStack_900);
    }
    else {
      snprintf(acStack_800,0x800,"ERROR %s : %s : %d : File Name too long : %s","core/cpio_utils.c",
               "extract_sw_description",0x28b,acStack_900);
    }
    goto LAB_004092e4;
  }
  strncpy(acStack_a18,pcVar2,0x100);
  strcat(acStack_a18,acStack_900);
  local_a24 = FUN_0040aaf8(acStack_a18);
  _Var5 = lseek64(param_1,local_a20,0);
  iVar1 = DAT_004374f8;
  if (_Var5 < 0) {
    if (DAT_004374f8 < 1) goto LAB_004094b8;
    piVar6 = __errno_location();
    if (3 < iVar1) {
      param_2 = strerror(*piVar6);
      pcVar2 = "ERROR %s : %s : %d : CPIO file corrupted : %s";
      uVar7 = 0x293;
      goto LAB_00409498;
    }
    param_2 = strerror(*piVar6);
    pcVar2 = "ERROR : CPIO file corrupted : %s";
LAB_004094d4:
    snprintf(acStack_800,0x800,pcVar2,param_2);
  }
  else {
    iVar1 = FUN_00408bb4(param_1,&local_a24,local_918,&local_a20,0,0,0,&local_a28,0,0,0);
    if (-1 < iVar1) {
      close(local_a24);
      if (4 < DAT_004374f8) {
        pcVar2 = "WRONG";
        if ((char *)(ulong)local_a28 == local_908) {
          pcVar2 = "VERIFIED";
        }
        snprintf(acStack_800,0x800,
                 "[%s] : Found file:\n\tfilename %s\n\tsize %lu\n\tchecksum 0x%lx %s",
                 "extract_sw_description",acStack_900,CONCAT44(uStack_914,local_918),
                 (ulong)local_a28,pcVar2);
        FUN_0040a164(2,0,5,acStack_800);
      }
      param_2 = (char *)(ulong)local_a28;
      if (param_2 == local_908) {
        *param_3 = local_a20;
        return 0;
      }
      if (DAT_004374f8 < 1) {
        return 0xffffffff;
      }
      if (DAT_004374f8 < 4) {
        pcVar2 = "ERROR : Checksum WRONG ! Computed 0x%lx, it should be 0x%lx";
        goto LAB_00409384;
      }
      pcVar2 = "ERROR %s : %s : %d : Checksum WRONG ! Computed 0x%lx, it should be 0x%lx";
      uVar7 = 0x2a7;
      goto LAB_00409364;
    }
    if (DAT_004374f8 < 1) goto LAB_004094b8;
    if (DAT_004374f8 < 4) {
      pcVar2 = "ERROR : %s corrupted or not valid";
      goto LAB_004094d4;
    }
    pcVar2 = "ERROR %s : %s : %d : %s corrupted or not valid";
    uVar7 = 0x298;
LAB_00409498:
    snprintf(acStack_800,0x800,pcVar2,"core/cpio_utils.c","extract_sw_description",uVar7,param_2);
  }
  FUN_0040a164(4,0,1,acStack_800);
LAB_004094b8:
  close(local_a24);
  return 0xffffffff;
}

