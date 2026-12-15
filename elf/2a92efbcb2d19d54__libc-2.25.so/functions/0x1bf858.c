// 功能：功能未能确认；可见对 __lxstat64、__xstat 的调用。
// rea decompile_all
// name: FUN_001bf858
// address: 0x1bf858
// body: available
// range: 0x1bf858-0x1bfa03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001bf858(uint param_1,long *param_2,int param_3)

{
  uint uVar1;
  __dev_t _Var2;
  __ino64_t _Var3;
  short sVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  stat64 *__stat_buf;
  undefined1 auStack_80 [128];
  
  __stat_buf = (stat64 *)auStack_80;
  if ((param_1 >> 3 & 1) == 0) {
    __stat_buf = (stat64 *)param_2[0xd];
  }
  if ((param_1 & 2) == 0 && param_3 == 0) {
    iVar6 = __lxstat64(0,(char *)param_2[5],(stat *)__stat_buf);
    if (iVar6 != 0) {
      puVar5 = PTR_00246e40;
      lVar8 = tpidr_el0;
      *(undefined4 *)(param_2 + 7) = *(undefined4 *)(puVar5 + lVar8);
      goto LAB_001bf8ec;
    }
  }
  else {
    iVar6 = __xstat(0,(char *)param_2[5],__stat_buf);
    if (iVar6 != 0) {
      lVar8 = tpidr_el0;
      puVar5 = PTR_00246e40;
      uVar7 = *(undefined4 *)(puVar5 + lVar8);
      iVar6 = __lxstat64(0,(char *)param_2[5],(stat *)__stat_buf);
      if (iVar6 == 0) {
        *(undefined4 *)(puVar5 + lVar8) = 0;
        return 0xd;
      }
      *(undefined4 *)(param_2 + 7) = uVar7;
LAB_001bf8ec:
      __stat_buf->st_dev = 0;
      __stat_buf->st_ino = 0;
      __stat_buf->st_nlink = 0;
      __stat_buf->st_mode = 0;
      __stat_buf->st_uid = 0;
      __stat_buf->st_gid = 0;
      __stat_buf->__pad0 = 0;
      __stat_buf->st_rdev = 0;
      __stat_buf->st_size = 0;
      __stat_buf->st_blksize = 0;
      __stat_buf->st_blocks = 0;
      (__stat_buf->st_atim).tv_sec = 0;
      (__stat_buf->st_atim).tv_nsec = 0;
      (__stat_buf->st_mtim).tv_sec = 0;
      (__stat_buf->st_mtim).tv_nsec = 0;
      (__stat_buf->st_ctim).tv_sec = 0;
      (__stat_buf->st_ctim).tv_nsec = 0;
      __stat_buf->__unused[0] = 0;
      return 10;
    }
  }
  uVar1 = (uint)__stat_buf->st_nlink & 0xf000;
  if (uVar1 == 0x4000) {
    uVar7 = *(undefined4 *)((long)&__stat_buf->st_nlink + 4);
    _Var2 = __stat_buf->st_dev;
    _Var3 = __stat_buf->st_ino;
    param_2[9] = _Var3;
    param_2[10] = _Var2;
    *(undefined4 *)(param_2 + 0xb) = uVar7;
    if (((char)param_2[0xe] != '.') ||
       ((uVar7 = 5, *(char *)((long)param_2 + 0x71) != '\0' &&
        ((*(uint *)(param_2 + 0xe) & 0xffff00) != 0x2e00)))) {
      lVar8 = param_2[1];
      sVar4 = *(short *)(lVar8 + 0x5c);
      while( true ) {
        if (sVar4 < 0) {
          return 1;
        }
        if ((_Var3 == *(__ino64_t *)(lVar8 + 0x48)) && (_Var2 == *(__dev_t *)(lVar8 + 0x50))) break;
        lVar8 = *(long *)(lVar8 + 8);
        sVar4 = *(short *)(lVar8 + 0x5c);
      }
      *param_2 = lVar8;
      uVar7 = 2;
    }
  }
  else if (uVar1 == 0xa000) {
    uVar7 = 0xc;
  }
  else {
    uVar7 = 3;
    if (uVar1 == 0x8000) {
      uVar7 = 8;
    }
  }
  return uVar7;
}

