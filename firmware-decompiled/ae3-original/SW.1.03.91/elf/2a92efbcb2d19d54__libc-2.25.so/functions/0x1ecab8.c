// 功能：功能未能确认；可见对 dcgettext、asprintf 的调用。
// rea decompile_all
// name: registerrpc
// address: 0x1ecab8
// body: available
// range: 0x1ecab8-0x1ecc83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
registerrpc(u_long param_1,u_long param_2,long param_3,undefined8 param_4,undefined8 param_5,
           undefined8 param_6)

{
  bool_t bVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  SVCXPRT *pSVar5;
  undefined8 uVar6;
  char *pcVar7;
  char *local_8;
  
  if (param_3 == 0) {
    pcVar7 = (char *)dcgettext(&_libc_intl_domainname,"can\'t reassign procedure number %ld\n",5);
    iVar2 = asprintf(&local_8,pcVar7,0);
joined_r0x001ecc54:
    if (iVar2 < 0) {
      return 0xffffffff;
    }
  }
  else {
    lVar3 = FUN_001f4bb8();
    if (*(long *)(lVar3 + 0x100) == 0) {
      pSVar5 = svcudp_create(-1);
      *(SVCXPRT **)(lVar3 + 0x100) = pSVar5;
      pcVar7 = "couldn\'t create an rpc server\n";
      if (pSVar5 != (SVCXPRT *)0x0) goto LAB_001ecafc;
    }
    else {
LAB_001ecafc:
      pmap_unset(param_1,param_2);
      bVar1 = svc_register(*(SVCXPRT **)(lVar3 + 0x100),param_1,param_2,
                           (__dispatch_fn_t)&LAB_001ec8d0,0x11);
      if (bVar1 == 0) {
        pcVar7 = (char *)dcgettext(&_libc_intl_domainname,"couldn\'t register prog %ld vers %ld\n",5
                                  );
        iVar2 = asprintf(&local_8,pcVar7,param_1,param_2);
        goto joined_r0x001ecc54;
      }
      puVar4 = malloc(0x28);
      if (puVar4 != (undefined8 *)0x0) {
        uVar6 = *(undefined8 *)(lVar3 + 0xf8);
        *puVar4 = param_4;
        *(int *)(puVar4 + 1) = (int)param_1;
        *(int *)((long)puVar4 + 0xc) = (int)param_3;
        puVar4[2] = param_5;
        puVar4[3] = param_6;
        puVar4[4] = uVar6;
        *(undefined8 **)(lVar3 + 0xf8) = puVar4;
        return 0;
      }
      pcVar7 = "registerrpc: out of memory\n";
    }
    pcVar7 = (char *)dcgettext(&_libc_intl_domainname,pcVar7,5);
    local_8 = strdup(pcVar7);
  }
  if (local_8 == (char *)0x0) {
    return 0xffffffff;
  }
  FUN_0015f0b8(0,&DAT_0021aae0);
  free(local_8);
  return 0xffffffff;
}

