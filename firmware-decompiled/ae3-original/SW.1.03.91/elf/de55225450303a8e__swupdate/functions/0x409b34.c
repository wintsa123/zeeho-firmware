// 功能：功能未能确认；可见对 strcmp、snprintf 的调用。
// rea decompile_all
// name: FUN_00409b34
// address: 0x409b34
// body: available
// range: 0x409b34-0x409e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00409b34(int param_1,long param_2,long param_3)

{
  ulong param5;
  bool bVar1;
  long lVar2;
  int iVar3;
  __off64_t _Var4;
  int *piVar5;
  char *pcVar6;
  uint param4;
  long lVar7;
  uint local_924;
  long local_920;
  undefined4 local_918;
  undefined4 uStack_914;
  undefined8 local_908;
  char acStack_900 [256];
  char acStack_800 [2048];
  
  local_920 = param_3;
  do {
    lVar2 = local_920;
    iVar3 = FUN_0040907c(param_1,&local_918,&local_920);
    if (iVar3 != 0) {
      return 0xffffffff;
    }
    iVar3 = strcmp("TRAILER!!!",acStack_900);
    if (iVar3 == 0) {
      return 0;
    }
    param5 = CONCAT44(uStack_914,local_918);
    bVar1 = false;
    for (lVar7 = *(long *)(param_2 + 0x928); lVar7 != 0; lVar7 = *(long *)(lVar7 + 0xa98)) {
      iVar3 = strcmp((char *)(lVar7 + 0x318),acStack_900);
      if (iVar3 == 0) {
        bVar1 = true;
        *(undefined4 *)(lVar7 + 0xa24) = 1;
        *(long *)(lVar7 + 0xa60) = lVar2;
        *(ulong *)(lVar7 + 0xa68) = param5;
      }
    }
    if (bVar1) {
LAB_00409bc4:
      bVar1 = true;
    }
    else {
      bVar1 = false;
      for (lVar7 = *(long *)(param_2 + 0x930); lVar7 != 0; lVar7 = *(long *)(lVar7 + 0xa98)) {
        iVar3 = strcmp((char *)(lVar7 + 0x318),acStack_900);
        if (iVar3 == 0) {
          bVar1 = true;
          *(undefined4 *)(lVar7 + 0xa24) = 1;
          *(long *)(lVar7 + 0xa60) = lVar2;
          *(ulong *)(lVar7 + 0xa68) = param5;
        }
      }
      if (bVar1) goto LAB_00409bc4;
      bVar1 = false;
      for (lVar7 = *(long *)(param_2 + 0x938); lVar7 != 0; lVar7 = *(long *)(lVar7 + 0xa98)) {
        iVar3 = strcmp((char *)(lVar7 + 0x318),acStack_900);
        if (iVar3 == 0) {
          bVar1 = true;
          *(undefined4 *)(lVar7 + 0xa24) = 1;
          *(long *)(lVar7 + 0xa60) = lVar2;
          *(ulong *)(lVar7 + 0xa68) = param5;
        }
      }
    }
    if (4 < DAT_004374f8) {
      pcVar6 = "not required";
      if (bVar1) {
        pcVar6 = "REQUIRED";
      }
      snprintf(acStack_800,0x800,"[%s] : Found file:\n\tfilename %s\n\tsize %lu\n\t%s","cpio_scan",
               acStack_900,param5,pcVar6);
      FUN_0040a164(2,0,5,acStack_800);
    }
    iVar3 = FUN_00408bb4(param_1,0,local_918,&local_920,0,1,0,&local_924,0,0,0);
    if (iVar3 != 0) {
      if (DAT_004374f8 < 1) {
        return 0xffffffff;
      }
      if (DAT_004374f8 < 4) {
        strcpy(acStack_800,"ERROR : invalid archive");
      }
      else {
        snprintf(acStack_800,0x800,"ERROR %s : %s : %d : invalid archive","core/cpio_utils.c",
                 "cpio_scan",0x316);
      }
      goto LAB_00409ca0;
    }
    param4 = (uint)local_908;
    if (param4 != local_924) {
      if (DAT_004374f8 < 1) {
        return 0xffffffff;
      }
      if (DAT_004374f8 < 4) {
        snprintf(acStack_800,0x800,"ERROR : Checksum verification failed for %s: %x != %x",
                 acStack_900,param4,local_924);
      }
      else {
        snprintf(acStack_800,0x800,
                 "ERROR %s : %s : %d : Checksum verification failed for %s: %x != %x",
                 "core/cpio_utils.c","cpio_scan",0x31c,acStack_900,param4,local_924);
      }
      goto LAB_00409ca0;
    }
    local_920 = (-local_920 & 3U) + local_920;
    _Var4 = lseek64(param_1,local_920,0);
    iVar3 = DAT_004374f8;
  } while (-1 < _Var4);
  if (DAT_004374f8 < 1) {
    return 0xffffffff;
  }
  piVar5 = __errno_location();
  if (iVar3 < 4) {
    pcVar6 = strerror(*piVar5);
    snprintf(acStack_800,0x800,"ERROR : CPIO file corrupted : %s",pcVar6);
  }
  else {
    pcVar6 = strerror(*piVar5);
    snprintf(acStack_800,0x800,"ERROR %s : %s : %d : CPIO file corrupted : %s","core/cpio_utils.c",
             "cpio_scan",0x323,pcVar6);
  }
LAB_00409ca0:
  FUN_0040a164(4,0,1,acStack_800);
  return 0xffffffff;
}

