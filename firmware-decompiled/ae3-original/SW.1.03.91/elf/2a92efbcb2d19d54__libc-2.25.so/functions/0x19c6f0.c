// 功能：功能未能确认；可见对 __nss_passwd_lookup2、DataMemoryBarrier 的调用。
// rea decompile_all
// name: getpwnam_r
// address: 0x19c6f0
// body: available
// range: 0x19c6f0-0x19cacf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int getpwnam_r(char *__name,passwd *__resultbuf,char *__buffer,size_t __buflen,passwd **__result)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined *puVar5;
  uint local_24;
  void *local_20;
  ulong local_10;
  code *local_8;
  
  if (DAT_0024c210 < 1) {
    if (DAT_0024c210 != 0) goto joined_r0x0019c8e0;
  }
  else {
    DAT_0024c210 = DAT_0024c210 + 1;
    if (DAT_0024c210 < 0x65) goto joined_r0x0019c8e0;
    DAT_0024c210 = 0;
  }
  if ((DAT_0024c0c0 == '\0') &&
     (iVar3 = FUN_001f8d70(__name,__resultbuf,__buffer,__buflen,__result), -1 < iVar3)) {
    return iVar3;
  }
joined_r0x0019c8e0:
  if (DAT_00249af8 == '\0') {
    local_24 = __nss_passwd_lookup2(&local_10,"getpwnam_r",0,&local_8);
    if (local_24 == 0) {
      DAT_00249b08 = (ulong)local_8 ^ ___pointer_chk_guard;
      DAT_00249b00 = local_10 ^ ___pointer_chk_guard;
    }
    else {
      DAT_00249b00 = ~___pointer_chk_guard;
    }
    DataMemoryBarrier(2,3);
    DAT_00249af8 = '\x01';
  }
  else {
    local_10 = DAT_00249b00 ^ ___pointer_chk_guard;
    local_8 = (code *)(DAT_00249b08 ^ ___pointer_chk_guard);
    local_24 = (uint)(local_10 == 0xffffffffffffffff);
  }
  if (local_24 == 0) {
    puVar5 = PTR_00246e40;
    lVar4 = tpidr_el0;
    bVar1 = false;
    local_20 = (void *)0x0;
    do {
      while( true ) {
        _dl_mcount_wrapper_check(local_8);
        uVar2 = (*local_8)(__name,__resultbuf,__buffer,__buflen,puVar5 + lVar4);
        if (uVar2 == 0xfffffffe) break;
        if (bVar1) {
          if (uVar2 != 1) goto LAB_0019c828;
          bVar1 = false;
          uVar2 = 0xffffffff;
          *(undefined4 *)(puVar5 + lVar4) = 0x16;
        }
        else if (*(int *)(local_10 + (long)(int)(uVar2 + 2) * 4 + 8) == 2 && uVar2 == 1)
        goto LAB_0019c950;
LAB_0019c7c4:
        iVar3 = __nss_next2(&local_10,"getpwnam_r",0,&local_8,uVar2,0);
        if (iVar3 != 0) goto LAB_0019c868;
      }
      if (*(int *)(puVar5 + lVar4) == 0x22) {
        free(local_20);
        *__result = (passwd *)0x0;
        return 0x22;
      }
      if (!bVar1) goto LAB_0019c7c4;
LAB_0019c828:
      *(undefined4 *)(puVar5 + lVar4) = 0x16;
      if (*(int *)(local_10 + 0x14) == 2) {
LAB_0019c950:
        if ((local_20 == (void *)0x0) && (local_20 = malloc(__buflen), local_20 == (void *)0x0)) {
          *(undefined4 *)(puVar5 + lVar4) = 0xc;
          *__result = (passwd *)0x0;
          return 0xc;
        }
        uVar2 = 0xffffffff;
        *(undefined4 *)(puVar5 + lVar4) = 0x16;
        bVar1 = true;
        goto LAB_0019c7c4;
      }
      uVar2 = 1;
      bVar1 = true;
      iVar3 = __nss_next2(&local_10,"getpwnam_r",0,&local_8,1,0);
    } while (iVar3 == 0);
LAB_0019c868:
    free(local_20);
    if (uVar2 == 1) {
      *__result = __resultbuf;
    }
    else {
      *__result = (passwd *)0x0;
      if (1 < uVar2) {
        if ((*(int *)(puVar5 + lVar4) != 0x22) || (uVar2 == 0xfffffffe)) {
          return *(int *)(puVar5 + lVar4);
        }
        local_24 = 0x16;
      }
    }
  }
  else {
    puVar5 = PTR_00246e40;
    lVar4 = tpidr_el0;
    *__result = (passwd *)0x0;
    if (*(int *)(puVar5 + lVar4) != 0x22) {
      return *(int *)(puVar5 + lVar4);
    }
    local_24 = 0x16;
  }
  *(uint *)(puVar5 + lVar4) = local_24;
  return local_24;
}

