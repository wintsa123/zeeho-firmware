// 功能：功能未能确认；可见对 gpg_err_code_from_syserror、memcpy 的调用。
// rea decompile_all
// name: FUN_0014d208
// address: 0x14d208
// body: available
// range: 0x14d208-0x14d45f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014d208(long param_1,long param_2,undefined8 *param_3,undefined8 *param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  char *__src;
  byte *__dest;
  ulong uVar3;
  byte bVar4;
  uint local_14;
  undefined8 local_10;
  undefined8 local_8;
  
  if ((param_1 == 0) || ((*(uint *)(param_1 + 0xc) >> 2 & 1) == 0)) {
    __dest = (byte *)FUN_00165794(param_1,*(uint *)(param_2 + 0xc) >> 3,&local_14,0);
    if (__dest == (byte *)0x0) goto LAB_0014d380;
  }
  else {
    __src = (char *)FUN_0016807c(param_1,&local_14);
    if (__src == (char *)0x0) {
      return 0x41;
    }
    local_14 = local_14 + 7 >> 3;
    if ((1 < local_14) && ((local_14 & 1) != 0)) {
      if (*__src == '\x04') {
        iVar2 = FUN_00165974(&local_10,1,__src + 1,local_14 - 1 >> 1,0);
        if (iVar2 != 0) {
          return iVar2;
        }
        uVar3 = (ulong)(local_14 - 1 >> 1);
        iVar2 = FUN_00165974(&local_8,1,__src + uVar3 + 1,uVar3,0);
        if (iVar2 != 0) {
          FUN_00167ed8(local_10);
          return iVar2;
        }
        if ((param_4 != (undefined8 *)0x0) &&
           (iVar2 = FUN_0014cc2c(local_10,local_8,*(uint *)(param_2 + 0xc) >> 3,0,param_4,param_5),
           iVar2 != 0)) {
          FUN_00167ed8(local_10);
          FUN_00167ed8(local_8);
          return iVar2;
        }
        FUN_00168314(*param_3,local_10);
        FUN_00168314(param_3[1],local_8);
        iVar2 = 0;
        goto LAB_0014d344;
      }
      if (*__src == '@') {
        __src = __src + 1;
        local_14 = local_14 - 1;
      }
    }
    uVar1 = local_14;
    if (local_14 == 0) {
      uVar1 = 1;
    }
    __dest = (byte *)FUN_0010ef94(uVar1);
    uVar1 = local_14;
    if (__dest == (byte *)0x0) {
LAB_0014d380:
      iVar2 = gpg_err_code_from_syserror();
      return iVar2;
    }
    memcpy(__dest,__src,(ulong)local_14);
    FUN_0014cbf0(__dest,uVar1);
  }
  if (local_14 == 0) {
    bVar4 = 0;
  }
  else {
    bVar4 = *__dest >> 7;
    *__dest = *__dest & 0x7f;
  }
  FUN_001657c4(param_3[1],__dest,local_14,0);
  if (param_4 == (undefined8 *)0x0) {
    FUN_0010f0e4(__dest);
  }
  else {
    if ((bVar4 != 0) && (local_14 != 0)) {
      *__dest = *__dest | 0x80;
    }
    FUN_0014cbf0(__dest,local_14);
    *param_4 = __dest;
    if (param_5 != (uint *)0x0) {
      *param_5 = local_14;
    }
  }
  iVar2 = FUN_0014cf60(*param_3,param_3[1],bVar4,param_2);
LAB_0014d344:
  FUN_001684f8(param_3[2],1);
  return iVar2;
}

