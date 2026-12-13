// 功能：功能未能确认；可见对 __res_maybe_init、DataMemoryBarrier 的调用。
// rea decompile_all
// name: getnetbyaddr_r
// address: 0x1db718
// body: available
// range: 0x1db718-0x1dbadf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246fe0 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int getnetbyaddr_r(uint32_t __net,int __type,netent *__result_buf,char *__buf,size_t __buflen,
                  netent **__result,int *__h_errnop)

{
  int *piVar1;
  undefined *puVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  void *local_30;
  uint local_18;
  ulong local_10;
  code *local_8;
  
  if (DAT_0024ae18 == '\0') {
    local_18 = FUN_001e9e38(&local_10,"getnetbyaddr_r",0,&local_8);
    if (local_18 == 0) {
      puVar2 = PTR_00246fe0;
      lVar6 = tpidr_el0;
      iVar5 = __res_maybe_init(*(undefined8 *)(puVar2 + lVar6),0);
      if (iVar5 == -1) {
        puVar2 = PTR_00246e40;
        *__h_errnop = -1;
        *__result = (netent *)0x0;
        return *(int *)(puVar2 + lVar6);
      }
      DAT_0024ae28 = (ulong)local_8 ^ ___pointer_chk_guard;
      DAT_0024ae20 = local_10 ^ ___pointer_chk_guard;
    }
    else {
      lVar6 = tpidr_el0;
      DAT_0024ae20 = ~___pointer_chk_guard;
    }
    DataMemoryBarrier(2,3);
    DAT_0024ae18 = '\x01';
  }
  else {
    lVar6 = tpidr_el0;
    local_10 = DAT_0024ae20 ^ ___pointer_chk_guard;
    local_8 = (code *)(DAT_0024ae28 ^ ___pointer_chk_guard);
    local_18 = (uint)(local_10 == 0xffffffffffffffff);
  }
  bVar3 = false;
  local_30 = (void *)0x0;
  puVar2 = PTR_00246e40;
  if (local_18 == 0) {
    do {
      while( true ) {
        piVar1 = (int *)(puVar2 + lVar6);
        _dl_mcount_wrapper_check(local_8);
        uVar4 = (*local_8)(__net,__type,__result_buf,__buf,__buflen,piVar1,__h_errnop);
        if (uVar4 == 0xfffffffe) break;
        if (bVar3) {
          if (uVar4 != 1) goto LAB_001db844;
          bVar3 = false;
          uVar4 = 0xffffffff;
          *piVar1 = 0x16;
        }
        else if (*(int *)(local_10 + (long)(int)(uVar4 + 2) * 4 + 8) == 2 && uVar4 == 1)
        goto LAB_001db920;
LAB_001db7dc:
        iVar5 = __nss_next2(&local_10,"getnetbyaddr_r",0,&local_8,uVar4,0);
        if (iVar5 != 0) goto LAB_001db880;
      }
      if ((*__h_errnop == -1) && (*piVar1 == 0x22)) {
        free(local_30);
        *__result = (netent *)0x0;
        local_18 = 0x22;
        goto LAB_001db8e8;
      }
      if (!bVar3) goto LAB_001db7dc;
LAB_001db844:
      *(undefined4 *)(puVar2 + lVar6) = 0x16;
      if (*(int *)(local_10 + 0x14) == 2) {
LAB_001db920:
        if ((local_30 == (void *)0x0) && (local_30 = malloc(__buflen), local_30 == (void *)0x0)) {
          *(undefined4 *)(puVar2 + lVar6) = 0xc;
          *__result = (netent *)0x0;
          return 0xc;
        }
        uVar4 = 0xffffffff;
        *(undefined4 *)(puVar2 + lVar6) = 0x16;
        bVar3 = true;
        goto LAB_001db7dc;
      }
      uVar4 = 1;
      bVar3 = true;
      iVar5 = __nss_next2(&local_10,"getnetbyaddr_r",0,&local_8,1,0);
    } while (iVar5 == 0);
LAB_001db880:
    free(local_30);
    if (uVar4 == 1) {
      *__result = __result_buf;
    }
    else {
      *__result = (netent *)0x0;
      if (1 < uVar4) {
        local_18 = *(uint *)(puVar2 + lVar6);
        if (local_18 == 0x22) {
          if (uVar4 != 0xfffffffe) {
            local_18 = 0x16;
            goto LAB_001db89c;
          }
        }
        else if (uVar4 != 0xfffffffe) {
          return local_18;
        }
LAB_001db8e8:
        if (*__h_errnop == -1) {
          return local_18;
        }
        local_18 = 0xb;
      }
    }
  }
  else {
    iVar5 = *(int *)(puVar2 + lVar6);
    *__result = (netent *)0x0;
    if (iVar5 == 2) {
      *__h_errnop = 3;
      iVar5 = *(int *)(puVar2 + lVar6);
    }
    else {
      *__h_errnop = -1;
      iVar5 = *(int *)(puVar2 + lVar6);
    }
    if (iVar5 != 0x22) {
      return iVar5;
    }
    local_18 = 0x16;
  }
LAB_001db89c:
  *(uint *)(puVar2 + lVar6) = local_18;
  return local_18;
}

