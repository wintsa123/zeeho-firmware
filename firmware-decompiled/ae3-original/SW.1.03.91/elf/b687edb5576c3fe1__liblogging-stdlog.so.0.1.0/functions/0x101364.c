// 功能：功能未能确认；可见对 time、getpid 的调用。
// rea decompile_all
// name: FUN_00101364
// address: 0x101364
// body: available
// range: 0x101364-0x1015af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9fe9810ba67f86570d540f89cb1beb4ea51d2c05ebc610d0f2f3a76fe7570349
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00101364(long param_1,uint param_2,undefined8 param_3,undefined8 *param_4,void *param_5,
            long param_6)

{
  int iVar1;
  __pid_t _Var2;
  size_t sVar3;
  int *piVar4;
  int iVar5;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  int local_64;
  time_t local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [56];
  
  if (*(int *)(param_1 + 0x50) < 0) {
    FUN_001012e8();
  }
  if (-1 < *(int *)(param_1 + 0x50)) {
    local_58 = *param_4;
    uStack_50 = param_4[1];
    local_48 = param_4[2];
    uStack_40 = param_4[3];
    local_64 = 0;
    local_60 = time((time_t *)0x0);
    iVar1 = *(int *)(param_1 + 0x14);
    FUN_00102238(&local_60,0,auStack_38);
    iVar5 = (int)param_6;
    if (local_64 < iVar5) {
      *(undefined1 *)((long)param_5 + (long)local_64) = 0x3c;
      local_64 = local_64 + 1;
    }
    FUN_00101a34(param_5,param_6,&local_64,(long)(int)(param_2 & 7 | iVar1 << 3));
    if (local_64 < iVar5) {
      *(undefined1 *)((long)param_5 + (long)local_64) = 0x3e;
      local_64 = local_64 + 1;
    }
    iVar1 = FUN_00102148(auStack_38,(long)param_5 + (long)local_64);
    iVar1 = iVar1 + local_64;
    if (iVar1 < iVar5) {
      local_64 = iVar1 + 1;
      *(undefined1 *)((long)param_5 + (long)iVar1) = 0x20;
    }
    else {
      local_64 = iVar1;
    }
    FUN_00101b3c(param_5,param_6,&local_64,*(undefined8 *)(param_1 + 8));
    if ((*(uint *)(param_1 + 0x10) >> 1 & 1) != 0) {
      if (local_64 < iVar5) {
        *(undefined1 *)((long)param_5 + (long)local_64) = 0x5b;
        local_64 = local_64 + 1;
      }
      _Var2 = getpid();
      FUN_00101a34(param_5,param_6,&local_64,(long)_Var2);
      if (local_64 < iVar5) {
        *(undefined1 *)((long)param_5 + (long)local_64) = 0x5d;
        local_64 = local_64 + 1;
      }
    }
    if (local_64 < iVar5) {
      *(undefined1 *)((long)param_5 + (long)local_64) = 0x3a;
      local_64 = local_64 + 1;
    }
    if (local_64 < iVar5) {
      *(undefined1 *)((long)param_5 + (long)local_64) = 0x20;
      local_64 = local_64 + 1;
    }
    local_90 = local_58;
    uStack_88 = uStack_50;
    local_80 = local_48;
    uStack_78 = uStack_40;
    iVar1 = (**(code **)(param_1 + 0x20))
                      ((long)param_5 + (long)local_64,param_6 - local_64,param_3,&local_90);
    iVar1 = iVar1 + local_64;
    sVar3 = sendto(*(int *)(param_1 + 0x50),param_5,(long)iVar1,0,(sockaddr *)(param_1 + 0x54),0x6e)
    ;
    if (sVar3 != 0xffffffffffffffff) {
      if ((long)iVar1 == sVar3) {
        return 0;
      }
      piVar4 = __errno_location();
      *piVar4 = 0xb;
    }
  }
  return 0xffffffff;
}

