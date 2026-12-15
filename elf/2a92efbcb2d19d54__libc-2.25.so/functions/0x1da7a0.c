// 功能：功能未能确认；可见对 __nss_hostname_digits_dots、__nss_hosts_lookup2 的调用。
// rea decompile_all
// name: gethostbyname2_r
// address: 0x1da7a0
// body: available
// range: 0x1da7a0-0x1dacb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int gethostbyname2_r(char *__name,int __af,hostent *__result_buf,char *__buf,size_t __buflen,
                    hostent **__result,int *__h_errnop)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  long lVar6;
  void *local_40;
  char *local_28 [2];
  uint local_14;
  ulong local_10;
  code *local_8;
  
  local_14 = 0xffffffff;
  local_28[0] = __buf;
  iVar3 = __nss_hostname_digits_dots
                    (__name,__result_buf,local_28,0,__buflen,__result,&local_14,__af,__h_errnop);
  if (iVar3 == -1) {
    puVar5 = PTR_00246e40;
    lVar6 = tpidr_el0;
    return *(int *)(puVar5 + lVar6);
  }
  if (iVar3 == 1) {
    lVar6 = tpidr_el0;
    puVar5 = PTR_00246e40;
    if (local_14 == 1) goto LAB_001daaac;
    *__result = (hostent *)0x0;
    if (local_14 == 0xffffffff) {
      puVar5 = PTR_00246e40;
      lVar6 = tpidr_el0;
      if (*(int *)(puVar5 + lVar6) != 0x22) {
        return *(int *)(puVar5 + lVar6);
      }
      iVar3 = 0x16;
      goto LAB_001da850;
    }
    lVar6 = tpidr_el0;
    puVar5 = PTR_00246e40;
    uVar4 = local_14;
  }
  else {
    if (DAT_0024c230 < 1) {
      if (DAT_0024c230 == 0) goto LAB_001dab28;
    }
    else {
      DAT_0024c230 = DAT_0024c230 + 1;
      if (100 < DAT_0024c230) {
        DAT_0024c230 = 0;
LAB_001dab28:
        if ((DAT_0024c0bc == '\0') &&
           (iVar3 = FUN_001f9ca8(__name,__af,__result_buf,local_28[0],__buflen,__result,__h_errnop),
           -1 < iVar3)) {
          return iVar3;
        }
      }
    }
    if (DAT_0024ad70 == '\0') {
      uVar4 = __nss_hosts_lookup2(&local_10,"gethostbyname2_r",0,&local_8);
      if (uVar4 == 0) {
        FUN_001e7730();
        DAT_0024ad80 = (ulong)local_8 ^ ___pointer_chk_guard;
        DAT_0024ad78 = local_10 ^ ___pointer_chk_guard;
      }
      else {
        DAT_0024ad78 = ~___pointer_chk_guard;
      }
      DataMemoryBarrier(2,3);
      DAT_0024ad70 = '\x01';
    }
    else {
      local_10 = DAT_0024ad78 ^ ___pointer_chk_guard;
      local_8 = (code *)(DAT_0024ad80 ^ ___pointer_chk_guard);
      uVar4 = (uint)(local_10 == 0xffffffffffffffff);
    }
    if (uVar4 == 0) {
      lVar6 = tpidr_el0;
      puVar5 = PTR_00246e40;
      local_40 = (void *)0x0;
      bVar2 = false;
      do {
        while( true ) {
          piVar1 = (int *)(puVar5 + lVar6);
          _dl_mcount_wrapper_check(local_8);
          uVar4 = (*local_8)(__name,__af,__result_buf,local_28[0],__buflen,piVar1,__h_errnop);
          local_14 = uVar4;
          if (uVar4 != 0xfffffffe) break;
          if ((*__h_errnop == -1) && (*piVar1 == 0x22)) {
            free(local_40);
            *__result = (hostent *)0x0;
            goto LAB_001daac8;
          }
          if (bVar2) {
LAB_001da990:
            *(undefined4 *)(puVar5 + lVar6) = 0x16;
            local_14 = 1;
            bVar2 = true;
            if (*(int *)(local_10 + 0x14) == 2) goto LAB_001da9c4;
          }
LAB_001da920:
          iVar3 = __nss_next2(&local_10,"gethostbyname2_r",0,&local_8,local_14,0);
          if (iVar3 != 0) goto LAB_001daa08;
        }
        if (bVar2) {
          if (uVar4 != 1) goto LAB_001da990;
          bVar2 = false;
          *piVar1 = 0x16;
          local_14 = 0xffffffff;
          goto LAB_001da920;
        }
        if (!(uVar4 == 1 && *(int *)(local_10 + (long)(int)(uVar4 + 2) * 4 + 8) == 2))
        goto LAB_001da920;
LAB_001da9c4:
        if ((local_40 == (void *)0x0) && (local_40 = malloc(__buflen), local_40 == (void *)0x0)) {
          *(undefined4 *)(puVar5 + lVar6) = 0xc;
          *__result = (hostent *)0x0;
          iVar3 = *(int *)(puVar5 + lVar6);
          goto joined_r0x001daa5c;
        }
        local_14 = 0xffffffff;
        bVar2 = true;
        *(undefined4 *)(puVar5 + lVar6) = 0x16;
        iVar3 = __nss_next2(&local_10,"gethostbyname2_r",0,&local_8,0xffffffff,0);
      } while (iVar3 == 0);
LAB_001daa08:
      bVar2 = true;
    }
    else {
      puVar5 = PTR_00246e40;
      lVar6 = tpidr_el0;
      bVar2 = false;
      local_40 = (void *)0x0;
    }
    uVar4 = local_14;
    free(local_40);
    if (uVar4 == 1) {
LAB_001daaac:
      *__result = __result_buf;
      FUN_001e77a0(__result_buf);
      uVar4 = local_14;
    }
    else {
      *__result = (hostent *)0x0;
      if (uVar4 == 0xffffffff) {
        iVar3 = *(int *)(puVar5 + lVar6);
        if (!bVar2) {
          if (iVar3 == 2) {
            *__h_errnop = 3;
            iVar3 = *(int *)(puVar5 + lVar6);
          }
          else {
            *__h_errnop = -1;
            iVar3 = *(int *)(puVar5 + lVar6);
          }
        }
joined_r0x001daa5c:
        if (iVar3 != 0x22) {
          return iVar3;
        }
        iVar3 = 0x16;
        goto LAB_001da850;
      }
      if (!bVar2) {
        *__h_errnop = 3;
      }
    }
  }
  if (uVar4 < 2) {
    iVar3 = 0;
  }
  else {
LAB_001daac8:
    iVar3 = *(int *)(puVar5 + lVar6);
    if (iVar3 == 0x22) {
      if (uVar4 != 0xfffffffe) {
        iVar3 = 0x16;
        goto LAB_001da850;
      }
    }
    else if (uVar4 != 0xfffffffe) {
      return iVar3;
    }
    if (*__h_errnop == -1) {
      return iVar3;
    }
    iVar3 = 0xb;
  }
LAB_001da850:
  *(int *)(puVar5 + lVar6) = iVar3;
  return iVar3;
}

