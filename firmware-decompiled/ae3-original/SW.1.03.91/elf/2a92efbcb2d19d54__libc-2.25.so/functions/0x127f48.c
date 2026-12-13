// 功能：功能未能确认；可见对 tfind、strlen 的调用。
// rea decompile_all
// name: FUN_00127f48
// address: 0x127f48
// body: available
// range: 0x127f48-0x128127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x128124 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_00127f48(char *param_1)

{
  int iVar1;
  ulong uVar2;
  char *__src;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  size_t sVar7;
  void *pvVar8;
  char *local_8;
  
  local_8 = param_1;
  puVar3 = tfind(&local_8,(void **)&DAT_00248758,(__compar_fn_t)&LAB_00127e68);
  __src = local_8;
  if (puVar3 == (undefined8 *)0x0) {
    sVar7 = strlen(local_8);
    puVar3 = malloc(sVar7 + 0x31);
    if (puVar3 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    pvVar8 = memcpy(puVar3 + 6,__src,sVar7 + 1);
    *puVar3 = pvVar8;
    *(undefined4 *)(puVar3 + 1) = 0xfffffffd;
    puVar3[2] = 0;
    pvVar8 = tsearch(puVar3,(void **)&DAT_00248758,(__compar_fn_t)&LAB_00127e68);
    if (pvVar8 == (void *)0x0) {
      free(puVar3);
      return (undefined8 *)0x0;
    }
  }
  else {
    puVar3 = (undefined8 *)*puVar3;
    if (puVar3 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
  }
  iVar1 = *(int *)(puVar3 + 1);
  if (iVar1 < -2) {
    if (puVar3[2] != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("found->handle == NULL","gconv_dl.c",0x73,"__gconv_find_shlib");
    }
    lVar4 = __libc_dlopen_mode(*puVar3,0x80000001);
    puVar3[2] = lVar4;
    if (lVar4 == 0) {
      return (undefined8 *)0x0;
    }
    lVar4 = __libc_dlsym(lVar4,"gconv");
    puVar3[3] = lVar4;
    if (lVar4 != 0) {
      uVar5 = __libc_dlsym(puVar3[2],"gconv_init");
      puVar3[4] = uVar5;
      uVar6 = __libc_dlsym(puVar3[2],"gconv_end");
      puVar3[5] = uVar6;
      uVar2 = ___pointer_chk_guard;
      puVar3[3] = puVar3[3] ^ ___pointer_chk_guard;
      if (puVar3[4] != 0) {
        puVar3[4] = puVar3[4] ^ uVar2;
      }
      if (uVar6 != 0) {
        puVar3[5] = uVar6 ^ uVar2;
      }
      *(undefined4 *)(puVar3 + 1) = 1;
      return puVar3;
    }
    FUN_00127f28(puVar3);
    puVar3 = (undefined8 *)0x0;
  }
  else if (puVar3[2] != 0) {
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    *(int *)(puVar3 + 1) = iVar1 + 1;
  }
  return puVar3;
}

