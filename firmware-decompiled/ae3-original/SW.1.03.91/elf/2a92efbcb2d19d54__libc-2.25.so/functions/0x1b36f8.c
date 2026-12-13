// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: confstr
// address: 0x1b36f8
// body: available
// range: 0x1b36f8-0x1b38af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t confstr(int __name,char *__buf,size_t __len)

{
  long lVar1;
  undefined *puVar2;
  void *pvVar3;
  char *pcVar4;
  size_t __n;
  undefined7 local_58;
  undefined1 uStack_51;
  undefined7 uStack_50;
  uint local_49;
  undefined1 local_45;
  
  if (__name < 0x3ec) {
    if (__name < 1000) {
      if (__name == 2) {
        __n = 0xb;
        pcVar4 = "glibc 2.25";
        goto LAB_001b37c8;
      }
      if (__name < 3) {
        if (__name == 0) {
          __n = 0xe;
          pcVar4 = "/bin:/usr/bin";
          goto LAB_001b37c8;
        }
        pcVar4 = "POSIX_V6_LP64_OFF64";
        if (__name != 1) goto LAB_001b373c;
      }
      else {
        if (__name == 4) {
          local_49 = local_49 & 0xffffff00;
          __n = 0x10;
          pcVar4 = (char *)&local_58;
          local_58 = 0x504c5f35534258;
          uStack_51 = 0x36;
          uStack_50 = 0x343646464f5f34;
          goto LAB_001b37c8;
        }
        if (__name < 4) {
          __n = 10;
          pcVar4 = "NPTL 2.25";
          goto LAB_001b37c8;
        }
        pcVar4 = "POSIX_V7_LP64_OFF64";
        if (__name != 5) goto LAB_001b373c;
      }
      local_58 = (undefined7)*(undefined8 *)pcVar4;
      uStack_51 = (undefined1)((ulong)*(undefined8 *)pcVar4 >> 0x38);
      uStack_50 = (undefined7)*(undefined8 *)(pcVar4 + 8);
      local_49 = *(uint *)(pcVar4 + 0xf);
      __n = 0x14;
      local_45 = 0;
      pcVar4 = (char *)&local_58;
      goto LAB_001b37c8;
    }
  }
  else {
    if (__name == 0x3ef) {
LAB_001b3868:
      __n = 0x16;
      pcVar4 = "-D_LARGEFILE64_SOURCE";
      goto LAB_001b37c8;
    }
    if (__name < 0x3f0) {
      if (__name == 0x3ec) goto LAB_001b3868;
    }
    else {
      if (__name < 0x44c) {
LAB_001b373c:
        puVar2 = PTR_00246e40;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x16;
        return 0;
      }
      if (0x47b < __name) {
        if (__name < 0x47e) {
          pcVar4 = "POSIXLY_CORRECT=1";
          __n = 0x12;
          goto LAB_001b37c8;
        }
        goto LAB_001b373c;
      }
    }
  }
  __n = 1;
  pcVar4 = "";
LAB_001b37c8:
  if (__len != 0 && __buf != (char *)0x0) {
    if (__n <= __len) {
      memcpy(__buf,pcVar4,__n);
      return __n;
    }
    pvVar3 = memcpy(__buf,pcVar4,__len - 1);
    *(undefined1 *)((long)pvVar3 + (__len - 1)) = 0;
  }
  return __n;
}

