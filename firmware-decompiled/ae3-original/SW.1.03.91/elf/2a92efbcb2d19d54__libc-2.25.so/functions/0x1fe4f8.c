// 功能：功能未能确认；可见对 memchr、realloc 的调用。
// rea decompile_all
// name: grantpt
// address: 0x1fe4f8
// body: available
// range: 0x1fe4f8-0x1fe74f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int grantpt(int __fd)

{
  int iVar1;
  int iVar2;
  __uid_t __owner;
  __gid_t _Var3;
  char *__file;
  void *pvVar4;
  __mode_t __mode;
  size_t sVar5;
  long lVar6;
  char *__ptr;
  int iVar7;
  undefined *puVar8;
  char acStack_1170 [128];
  group *local_10a8;
  group gStack_10a0;
  undefined1 auStack_1080 [16];
  uint local_1070;
  __uid_t local_1068;
  __gid_t local_1064;
  char acStack_1000 [4096];
  
  sVar5 = 0x1000;
  __file = acStack_1000;
LAB_001fe554:
  iVar1 = FUN_001fe7b8(__fd,__file,sVar5,auStack_1080);
  if (iVar1 == 0) {
    pvVar4 = memchr(__file,0,sVar5);
    if (pvVar4 == (void *)0x0) {
      sVar5 = sVar5 << 1;
      __ptr = __file;
      if (__file != acStack_1000) goto LAB_001fe53c;
      while( true ) {
        __file = malloc(sVar5);
        if (__file == (char *)0x0) break;
        while( true ) {
          if (sVar5 != 0) goto LAB_001fe554;
          sVar5 = 0x80;
          __ptr = __file;
          if (__file == acStack_1000) break;
LAB_001fe53c:
          __file = realloc(__ptr,sVar5);
          if (__file == (char *)0x0) goto LAB_001fe59c;
        }
      }
LAB_001fe59c:
      __file = __ptr;
      puVar8 = PTR_00246e40;
      lVar6 = tpidr_el0;
      iVar1 = 0xc;
      *(undefined4 *)(puVar8 + lVar6) = 0xc;
      iVar7 = 0xc;
      if (__file != acStack_1000) goto LAB_001fe5bc;
      goto LAB_001fe6b4;
    }
    __owner = getuid();
    if ((local_1068 == __owner) || (iVar1 = chown(__file,__owner,local_1064), -1 < iVar1)) {
      _Var3 = DAT_00247224;
      if (DAT_00247224 == 0xffffffff) {
        sVar5 = sysconf(0x45);
        if (sVar5 == 0xffffffffffffffff) {
          sVar5 = 0x400;
        }
        getgrnam_r("tty",&gStack_10a0,acStack_1170 + (0x80 - (sVar5 + 0x1e & 0xfffffffffffffff0)),
                   sVar5,&local_10a8);
        if (local_10a8 != (group *)0x0) {
          DAT_00247224 = local_10a8->gr_gid;
        }
        _Var3 = DAT_00247224;
        if (DAT_00247224 == 0xffffffff) {
          _Var3 = getgid();
        }
      }
      __mode = local_1070 & 0x10 | 0x180;
      if (local_1064 != _Var3) {
        __mode = 0x180;
      }
      iVar1 = 0;
      if ((local_1070 & 0x1ff) != __mode) {
        iVar1 = chmod(__file,__mode);
        iVar1 = iVar1 >> 0x1f;
      }
    }
    else {
      iVar1 = -1;
    }
    if (__file != acStack_1000) {
      free(__file);
    }
  }
  else {
    puVar8 = PTR_00246e40;
    lVar6 = tpidr_el0;
    if (iVar1 == 0x19) {
      *(undefined4 *)(puVar8 + lVar6) = 0x16;
      iVar1 = 0x16;
    }
    else {
      *(int *)(puVar8 + lVar6) = iVar1;
    }
    iVar7 = iVar1;
    if (__file == acStack_1000) {
LAB_001fe6b4:
      iVar2 = fcntl(__fd,1);
      iVar7 = iVar1;
    }
    else {
LAB_001fe5bc:
      free(__file);
      iVar2 = fcntl(__fd,1);
    }
    if ((iVar2 == -1) && (*(int *)(puVar8 + lVar6) == 9)) {
      iVar1 = -1;
    }
    else {
      *(int *)(puVar8 + lVar6) = iVar7;
      iVar1 = -1;
    }
  }
  return iVar1;
}

