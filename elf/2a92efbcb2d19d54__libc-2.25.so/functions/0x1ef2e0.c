// 功能：功能未能确认；可见对 netname2user 的调用。
// rea decompile_all
// name: authdes_getucred
// address: 0x1ef2e0
// body: available
// range: 0x1ef2e0-0x1ef507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int authdes_getucred(authdes_cred *__adc,uid_t *__uid,gid_t *__gid,short *__grouplen,gid_t *__groups
                    )

{
  uid_t *puVar1;
  int iVar2;
  long lVar3;
  uid_t uVar4;
  uid_t *puVar5;
  long lVar6;
  uid_t local_c;
  uid_t uStack_8;
  uid_t local_4;
  
  if (0x3f < __adc->adc_nickname) {
    return 0;
  }
  lVar6 = (ulong)__adc->adc_nickname * 0x28;
  lVar3 = FUN_001f4bb8();
  puVar5 = *(uid_t **)(*(long *)(lVar3 + 0xd0) + lVar6 + 0x20);
  if (puVar5 == (uid_t *)0x0) {
    iVar2 = netname2user((__adc->adc_fullname).name,&local_c,&uStack_8,(int *)&local_4,__groups);
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    if (puVar5[2] != 0xffffffff) {
      if (puVar5[2] == 0xfffffffe) {
        return 0;
      }
      *__uid = *puVar5;
      *__gid = puVar5[1];
      uVar4 = puVar5[2];
      if (0x7fff < (int)uVar4) {
        uVar4 = 0x7fff;
      }
      *__grouplen = (short)uVar4;
      if (-1 < (int)(uVar4 - 1)) {
        lVar3 = (long)(int)(uVar4 - 1);
        puVar5 = puVar5 + lVar3;
        do {
          puVar1 = puVar5 + 4;
          puVar5 = puVar5 + -1;
          __groups[lVar3] = *puVar1;
          lVar3 = lVar3 + -1;
        } while (-1 < (int)lVar3);
      }
      return 1;
    }
    iVar2 = netname2user((__adc->adc_fullname).name,&local_c,&uStack_8,(int *)&local_4,__groups);
    if (iVar2 == 0) {
      puVar5[2] = 0xfffffffe;
      return 0;
    }
    if ((int)local_4 <= (int)puVar5[3]) goto LAB_001ef468;
    free(puVar5);
    *(undefined8 *)(*(long *)(lVar3 + 0xd0) + lVar6 + 0x20) = 0;
  }
  uVar4 = local_4;
  if ((int)local_4 < 0x10000) {
    uVar4 = 0x10000;
  }
  puVar5 = malloc(((long)(int)uVar4 + 4) * 4);
  if (puVar5 == (uid_t *)0x0) {
    return 0;
  }
  *(uid_t **)(*(long *)(lVar3 + 0xd0) + lVar6 + 0x20) = puVar5;
  puVar5[2] = 0xffffffff;
  puVar5[3] = uVar4;
LAB_001ef468:
  *puVar5 = local_c;
  *__uid = local_c;
  puVar5[1] = uStack_8;
  *__gid = uStack_8;
  puVar5[2] = local_4;
  if (-1 < (int)(local_4 - 1)) {
    lVar3 = (long)(int)(local_4 - 1);
    puVar5 = puVar5 + lVar3;
    do {
      puVar1 = __groups + lVar3;
      lVar3 = lVar3 + -1;
      puVar5[4] = *puVar1;
      puVar5 = puVar5 + -1;
    } while (-1 < (int)lVar3);
  }
  if (0x7fff < (int)local_4) {
    local_4 = 0x7fff;
  }
  *__grouplen = (short)local_4;
  return 1;
}

