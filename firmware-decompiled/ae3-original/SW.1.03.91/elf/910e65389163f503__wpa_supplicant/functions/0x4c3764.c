// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// rea decompile_all
// name: FUN_004c3764
// address: 0x4c3764
// body: available
// range: 0x4c3764-0x4c3963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_004c3764(undefined8 param_1,undefined8 param_2,uint param_3,undefined8 param_4,
                  undefined8 param_5,int param_6)

{
  uint __protocol;
  int iVar1;
  int *__ptr;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  sockaddr local_40;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  __ptr = (int *)FUN_0041b438(0x78);
  if (__ptr != (int *)0x0) {
    FUN_0041b444(__ptr + 1,param_1,0x11);
    *(undefined8 *)(__ptr + 10) = param_4;
    *(undefined8 *)(__ptr + 0xc) = param_5;
    __ptr[0xe] = param_6;
    __ptr[0xf] = -1;
    __protocol = (param_3 & 0xffff) >> 8 | (param_3 & 0xff) << 8;
    iVar1 = socket(0x11,(param_6 != 0) + 2,__protocol);
    *__ptr = iVar1;
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_004161dc(5,"%s: socket(PF_PACKET): %s","l2_packet_init",pcVar3);
    }
    else {
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      uStack_10 = 0;
      local_8 = 0;
      FUN_0041b444(&local_28,__ptr + 1,0x10);
      iVar1 = ioctl(*__ptr,0x8933,&local_28);
      if (iVar1 < 0) {
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        pcVar4 = "%s: ioctl[SIOCGIFINDEX]: %s";
      }
      else {
        __ptr[6] = (int)local_18;
        local_40.sa_data[6] = '\0';
        local_40.sa_data[7] = '\0';
        local_40.sa_data[8] = '\0';
        local_40.sa_data[9] = '\0';
        local_40.sa_data[10] = '\0';
        local_40.sa_data[0xb] = '\0';
        local_40.sa_data[0xc] = '\0';
        local_40.sa_data[0xd] = '\0';
        local_30 = 0;
        local_40.sa_data[2] = (undefined1)local_18;
        local_40.sa_data[3] = local_18._1_1_;
        local_40.sa_data[4] = local_18._2_1_;
        local_40.sa_data[5] = local_18._3_1_;
        local_40.sa_family = 0x11;
        local_40.sa_data._0_2_ = SUB42(__protocol,0);
        iVar1 = bind(*__ptr,&local_40,0x14);
        if (iVar1 < 0) {
          piVar2 = __errno_location();
          pcVar3 = strerror(*piVar2);
          pcVar4 = "%s: bind[PF_PACKET]: %s";
        }
        else {
          iVar1 = ioctl(*__ptr,0x8927,&local_28);
          if (-1 < iVar1) {
            __ptr[7] = local_18._2_4_;
            *(undefined4 *)((long)__ptr + 0x1e) = local_18._4_4_;
            FUN_0041bac0(*__ptr,&LAB_004c32f8,__ptr,0);
            return __ptr;
          }
          piVar2 = __errno_location();
          pcVar3 = strerror(*piVar2);
          pcVar4 = "%s: ioctl[SIOCGIFHWADDR]: %s";
        }
      }
      FUN_004161dc(5,pcVar4,"l2_packet_init",pcVar3);
      close(*__ptr);
    }
    free(__ptr);
  }
  return (int *)0x0;
}

