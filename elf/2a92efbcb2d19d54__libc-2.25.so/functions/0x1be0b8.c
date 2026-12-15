// 功能：功能未能确认；可见对 tcgetattr、__fxstat 的调用。
// rea decompile_all
// name: ttyname
// address: 0x1be0b8
// body: available
// range: 0x1be0b8-0x1be3bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

char * ttyname(int __fd)

{
  undefined4 uVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  undefined1 *puVar5;
  ulong __n;
  char *pcVar6;
  long *__filename;
  size_t __len;
  int local_164;
  undefined7 local_160;
  undefined1 uStack_159;
  undefined1 auStack_158 [24];
  termios tStack_140;
  stat sStack_100;
  uint local_70;
  long local_60;
  
  lVar2 = tpidr_el0;
  puVar3 = PTR_00246e40;
  local_164 = 0;
  uVar1 = *(undefined4 *)(puVar3 + lVar2);
  iVar4 = tcgetattr(__fd,&tStack_140);
  if ((-1 < iVar4) && (iVar4 = __fxstat(0,__fd,&sStack_100), -1 < iVar4)) {
    local_160 = 0x732f636f72702f;
    uStack_159 = 0x65;
    auStack_158._0_7_ = 0x2f64662f666c;
    puVar5 = (undefined1 *)FUN_001425e0((long)__fd,auStack_158 + 6,10,0);
    *puVar5 = 0;
    __len = DAT_00249c08;
    if (DAT_00249c08 == 0) {
      DAT_00249c08 = 0xfff;
      DAT_00248600 = malloc(0x1000);
      __len = 0xfff;
      if (DAT_00248600 == (long *)0x0) {
        DAT_00249c08 = 0;
        return (char *)0x0;
      }
    }
    __n = readlink((char *)&local_160,(char *)DAT_00248600,__len);
    if (__n != 0xffffffffffffffff) {
      if (DAT_00249c08 <= __n) {
        return (char *)0x0;
      }
      __filename = DAT_00248600;
      if ((((0xd < __n) && (*DAT_00248600 == 0x68636165726e7528)) &&
          ((int)DAT_00248600[1] == 0x656c6261)) && (*(char *)((long)DAT_00248600 + 0xc) == ')')) {
        __n = __n - 0xd;
        __filename = memmove(DAT_00248600,(char *)((long)DAT_00248600 + 0xd),__n);
      }
      *(undefined1 *)((long)__filename + __n) = 0;
      if ((((char)*__filename == '/') &&
          (iVar4 = __xstat(0,(char *)__filename,(stat64 *)(sStack_100.__unused + 1)), iVar4 == 0))
         && (((local_70 & 0xf000) == 0x2000 && (local_60 == sStack_100._32_8_)))) {
        return (char *)DAT_00248600;
      }
    }
    iVar4 = __xstat(0,"/dev/pts",(stat64 *)(sStack_100.__unused + 1));
    if ((iVar4 == 0) && ((local_70 & 0xf000) == 0x4000)) {
      pcVar6 = (char *)FUN_00200bb0("/dev/pts",sStack_100._32_8_,sStack_100.st_ino,uVar1,&local_164)
      ;
      if (pcVar6 != (char *)0x0) {
        return pcVar6;
      }
    }
    else {
      *(undefined4 *)(puVar3 + lVar2) = uVar1;
    }
    if (local_164 != -1) {
      pcVar6 = (char *)FUN_00200bb0(&DAT_0021f4a8,sStack_100._32_8_,sStack_100.st_ino,uVar1,
                                    &local_164);
      if (pcVar6 != (char *)0x0) {
        return pcVar6;
      }
      if (local_164 != -1) {
        local_164 = 1;
        pcVar6 = (char *)FUN_00200bb0(&DAT_0021f4a8,sStack_100._32_8_,sStack_100.st_ino,uVar1,
                                      &local_164);
        return pcVar6;
      }
    }
  }
  return (char *)0x0;
}

