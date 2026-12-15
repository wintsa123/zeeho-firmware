// 功能：功能未能确认；可见对 __nss_services_lookup2、DataMemoryBarrier 的调用。
// rea decompile_all
// name: getservbyname_r
// address: 0x1dd288
// body: available
// range: 0x1dd288-0x1dd677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int getservbyname_r(char *__name,char *__proto,servent *__result_buf,char *__buf,size_t __buflen,
                   servent **__result)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined *puVar5;
  uint local_2c;
  void *local_28;
  ulong local_10;
  code *local_8;
  
  if (DAT_0024c258 < 1) {
    if (DAT_0024c258 != 0) goto joined_r0x001dd480;
  }
  else {
    DAT_0024c258 = DAT_0024c258 + 1;
    if (DAT_0024c258 < 0x65) goto joined_r0x001dd480;
    DAT_0024c258 = 0;
  }
  if ((DAT_0024c0c4 == '\0') &&
     (iVar3 = FUN_001fada0(__name,__proto,__result_buf,__buf,__buflen,__result), -1 < iVar3)) {
    return iVar3;
  }
joined_r0x001dd480:
  if (DAT_0024afb0 == '\0') {
    local_2c = __nss_services_lookup2(&local_10,"getservbyname_r",0,&local_8);
    if (local_2c == 0) {
      DAT_0024afc0 = (ulong)local_8 ^ ___pointer_chk_guard;
      DAT_0024afb8 = local_10 ^ ___pointer_chk_guard;
    }
    else {
      DAT_0024afb8 = ~___pointer_chk_guard;
    }
    DataMemoryBarrier(2,3);
    DAT_0024afb0 = '\x01';
  }
  else {
    local_10 = DAT_0024afb8 ^ ___pointer_chk_guard;
    local_8 = (code *)(DAT_0024afc0 ^ ___pointer_chk_guard);
    local_2c = (uint)(local_10 == 0xffffffffffffffff);
  }
  if (local_2c == 0) {
    puVar5 = PTR_00246e40;
    lVar4 = tpidr_el0;
    bVar1 = false;
    local_28 = (void *)0x0;
    do {
      while( true ) {
        _dl_mcount_wrapper_check(local_8);
        uVar2 = (*local_8)(__name,__proto,__result_buf,__buf,__buflen,puVar5 + lVar4);
        if (uVar2 == 0xfffffffe) break;
        if (bVar1) {
          if (uVar2 != 1) goto LAB_001dd3cc;
          bVar1 = false;
          uVar2 = 0xffffffff;
          *(undefined4 *)(puVar5 + lVar4) = 0x16;
        }
        else if (*(int *)(local_10 + (long)(int)(uVar2 + 2) * 4 + 8) == 2 && uVar2 == 1)
        goto LAB_001dd4f0;
LAB_001dd368:
        iVar3 = __nss_next2(&local_10,"getservbyname_r",0,&local_8,uVar2,0);
        if (iVar3 != 0) goto LAB_001dd408;
      }
      if (*(int *)(puVar5 + lVar4) == 0x22) {
        free(local_28);
        *__result = (servent *)0x0;
        return 0x22;
      }
      if (!bVar1) goto LAB_001dd368;
LAB_001dd3cc:
      *(undefined4 *)(puVar5 + lVar4) = 0x16;
      if (*(int *)(local_10 + 0x14) == 2) {
LAB_001dd4f0:
        if ((local_28 == (void *)0x0) && (local_28 = malloc(__buflen), local_28 == (void *)0x0)) {
          *(undefined4 *)(puVar5 + lVar4) = 0xc;
          *__result = (servent *)0x0;
          return 0xc;
        }
        uVar2 = 0xffffffff;
        *(undefined4 *)(puVar5 + lVar4) = 0x16;
        bVar1 = true;
        goto LAB_001dd368;
      }
      uVar2 = 1;
      bVar1 = true;
      iVar3 = __nss_next2(&local_10,"getservbyname_r",0,&local_8,1,0);
    } while (iVar3 == 0);
LAB_001dd408:
    free(local_28);
    if (uVar2 == 1) {
      *__result = __result_buf;
    }
    else {
      *__result = (servent *)0x0;
      if (1 < uVar2) {
        if ((*(int *)(puVar5 + lVar4) != 0x22) || (uVar2 == 0xfffffffe)) {
          return *(int *)(puVar5 + lVar4);
        }
        local_2c = 0x16;
      }
    }
  }
  else {
    puVar5 = PTR_00246e40;
    lVar4 = tpidr_el0;
    *__result = (servent *)0x0;
    if (*(int *)(puVar5 + lVar4) != 0x22) {
      return *(int *)(puVar5 + lVar4);
    }
    local_2c = 0x16;
  }
  *(uint *)(puVar5 + lVar4) = local_2c;
  return local_2c;
}

