// 功能：功能未能确认；可见对 ERR_set_mark、CRYPTO_lock 的调用。
// rea decompile_all
// name: engine_table_select
// address: 0x2b4e28
// body: available
// range: 0x2b4e28-0x2b4f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * engine_table_select(long *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  undefined4 local_20 [8];
  
  if (*param_1 == 0) {
    pvVar4 = (void *)0x0;
  }
  else {
    ERR_set_mark();
    CRYPTO_lock(9,0x1e,"eng_table.c",0x108);
    if (((_LHASH *)*param_1 == (_LHASH *)0x0) ||
       (local_20[0] = param_2, pvVar3 = lh_retrieve((_LHASH *)*param_1,local_20),
       pvVar3 == (void *)0x0)) {
      pvVar4 = (void *)0x0;
    }
    else {
      if (((*(long *)((long)pvVar3 + 0x10) == 0) || (iVar1 = engine_unlocked_init(), iVar1 == 0)) &&
         (*(int *)((long)pvVar3 + 0x18) == 0)) {
        iVar1 = 0;
        do {
          iVar2 = iVar1 + 1;
          pvVar4 = sk_value(*(_STACK **)((long)pvVar3 + 8),iVar1);
          if (pvVar4 == (void *)0x0) goto LAB_002b4e94;
          iVar1 = iVar2;
        } while (((*(int *)((long)pvVar4 + 0xb0) < 1) && ((DAT_00360580 & 1) != 0)) ||
                (iVar2 = engine_unlocked_init(), iVar2 == 0));
        if ((*(void **)((long)pvVar3 + 0x10) != pvVar4) &&
           (iVar1 = engine_unlocked_init(pvVar4), iVar1 != 0)) {
          if (*(long *)((long)pvVar3 + 0x10) != 0) {
            engine_unlocked_finish(*(long *)((long)pvVar3 + 0x10),0);
          }
          *(void **)((long)pvVar3 + 0x10) = pvVar4;
        }
      }
      else {
        pvVar4 = *(void **)((long)pvVar3 + 0x10);
      }
LAB_002b4e94:
      *(undefined4 *)((long)pvVar3 + 0x18) = 1;
    }
    CRYPTO_lock(10,0x1e,"eng_table.c",0x14f);
    ERR_pop_to_mark();
  }
  return pvVar4;
}

