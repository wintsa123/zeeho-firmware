// 功能：功能未能确认；可见对 __fxstat、__xstat 的调用。
// rea decompile_all
// name: FUN_0019e9d8
// address: 0x19e9d8
// body: available
// range: 0x19e9d8-0x19ec13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0019e9d8(char *param_1,int param_2)

{
  int iVar1;
  ulong uVar2;
  uint *puVar3;
  long lVar4;
  char *pcVar5;
  size_t sVar6;
  undefined8 uVar7;
  undefined1 auStack_1640 [128];
  undefined1 auStack_1568 [8];
  char *local_1560;
  char *local_1558;
  char acStack_1540 [64];
  undefined1 local_1500 [256];
  undefined1 auStack_1400 [1024];
  char acStack_1000 [4096];
  
  if (param_1 == (char *)0x0) {
    iVar1 = __fxstat(0,param_2,(stat *)local_1500);
  }
  else {
    iVar1 = __xstat(0,param_1,(stat64 *)local_1500);
  }
  if (iVar1 == 0) {
    snprintf(acStack_1540,0x40,"/sys/dev/block/%u:%u",
             local_1500._4_4_ & 0xfffff000 | local_1500._0_4_ >> 8 & 0xfff,
             (uint)((ulong)local_1500._0_8_ >> 0xc) & 0xffffff00 | local_1500._0_4_ & 0xff);
    uVar2 = readlink(acStack_1540,acStack_1000,0x1000);
    if (uVar2 < 0x1000) {
      acStack_1000[uVar2] = '\0';
      pcVar5 = basename(acStack_1000);
      sVar6 = strlen(pcVar5);
      pcVar5 = memcpy(auStack_1640 + (0x80 - (sVar6 + 0x1f & 0xfffffffffffffff0)),pcVar5,sVar6 + 1);
      snprintf(acStack_1000,0x1000,"/sys/fs/ext4/%s",pcVar5);
      iVar1 = access(acStack_1000,0);
      if (iVar1 == 0) {
        return 65000;
      }
    }
    else {
      puVar3 = (uint *)setmntent("/proc/mounts","r");
      if ((puVar3 != (uint *)0x0) ||
         (puVar3 = (uint *)setmntent("/etc/mtab","r"), puVar3 != (uint *)0x0)) {
        *puVar3 = *puVar3 | 0x8000;
        do {
          lVar4 = getmntent_r(puVar3,auStack_1568,auStack_1400,0x400);
          pcVar5 = local_1558;
          if (lVar4 == 0) {
            uVar7 = 32000;
            goto LAB_0019eb4c;
          }
          iVar1 = strcmp(local_1558,"ext2");
        } while ((((iVar1 != 0) && (iVar1 = strcmp(pcVar5,"ext3"), iVar1 != 0)) &&
                 (iVar1 = strcmp(pcVar5,"ext4"), iVar1 != 0)) ||
                ((iVar1 = __xstat(0,local_1560,(stat64 *)(local_1500 + 0x80)), iVar1 < 0 ||
                 (local_1500._0_8_ != local_1500._128_8_))));
        iVar1 = strcmp(local_1558,"ext4");
        uVar7 = 32000;
        if (iVar1 == 0) {
          uVar7 = 65000;
        }
LAB_0019eb4c:
        endmntent(puVar3);
        return uVar7;
      }
    }
  }
  return 32000;
}

