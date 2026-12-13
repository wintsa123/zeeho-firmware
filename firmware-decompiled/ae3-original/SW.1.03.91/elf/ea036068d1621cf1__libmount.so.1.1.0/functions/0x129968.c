// 功能：功能未能确认；可见对 opendir、getpid 的调用。
// rea decompile_all
// name: FUN_00129968
// address: 0x129968
// body: available
// range: 0x129968-0x129cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00129968(char *param_1)

{
  uint uVar1;
  FILE *pFVar2;
  __pid_t _Var3;
  int iVar4;
  DIR *__dirp;
  int *piVar5;
  undefined8 uVar6;
  undefined8 local_1000;
  undefined8 uStack_ff8;
  undefined8 local_ff0;
  undefined8 local_fe0;
  undefined8 local_fd0;
  undefined4 local_fc8;
  undefined4 uStack_fc4;
  int local_fc0;
  int local_f80;
  undefined8 local_f78;
  ushort local_f5d;
  char acStack_f5a [3930];
  
  __dirp = opendir(param_1);
  pFVar2 = _stderr;
  if (__dirp == (DIR *)0x0) {
    if ((DAT_00154eac >> 0xc & 1) != 0) {
      _Var3 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
      piVar5 = __errno_location();
      FUN_001298cc("opendir() failed for \"%s\" [errno=%d %m]",param_1,*piVar5);
    }
    return 0xffffffffffffffff;
  }
  iVar4 = dirfd(__dirp);
  pFVar2 = _stderr;
  if (iVar4 < 0) {
    if ((DAT_00154eac >> 0xc & 1) != 0) {
      _Var3 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
      piVar5 = __errno_location();
      FUN_001298cc("dirfd(opendir()) failed for \"%s\" [errno=%d %m]",param_1,*piVar5);
    }
  }
  else {
    memset(&local_1000,0,0x1000);
    local_1000 = 1;
    uStack_ff8 = 6;
    local_ff0 = 6;
    local_fe0 = 0xffffffffffffffff;
    local_fd0 = 0xffffffffffffffff;
    local_fc8 = 0x54;
    uStack_fc4 = 0x54;
    local_fc0 = 1;
    iVar4 = ioctl(iVar4,0xd0009411,&local_1000);
    pFVar2 = _stderr;
    uVar6 = 0xffffffffffffffff;
    if (iVar4 < 0) {
      if ((DAT_00154eac >> 0xc & 1) != 0) {
        _Var3 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
        piVar5 = __errno_location();
        FUN_001298cc("ioctl() failed for \"%s\" [errno=%d %m]",param_1,*piVar5);
        goto LAB_00129b14;
      }
    }
    else if (local_fc0 == 0) {
      if ((DAT_00154eac & 0x1000) != 0) {
        _Var3 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
        FUN_001298cc("root tree dir object id not found");
        goto LAB_00129b14;
      }
    }
    else {
      if ((DAT_00154eac & 0x1000) != 0) {
        _Var3 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
        FUN_001298cc("found %d root tree dir object id items",local_fc0);
      }
      pFVar2 = _stderr;
      uVar1 = DAT_00154eac & 0x1000;
      if (local_f80 == 0x54) {
        iVar4 = strncmp("default",acStack_f5a,(ulong)local_f5d);
        pFVar2 = _stderr;
        if (iVar4 == 0) {
          uVar6 = local_f78;
          if (uVar1 != 0) {
            _Var3 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
            FUN_001298cc("\"default\" id is %llu",local_f78);
          }
          goto LAB_00129b14;
        }
        if (uVar1 != 0) {
          _Var3 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
          FUN_001298cc("\"default\" id not found in tree root");
        }
      }
      else if (uVar1 != 0) {
        _Var3 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
        FUN_001298cc("unexpected type found: %d",local_f80);
      }
    }
  }
  uVar6 = 0xffffffffffffffff;
LAB_00129b14:
  closedir(__dirp);
  return uVar6;
}

