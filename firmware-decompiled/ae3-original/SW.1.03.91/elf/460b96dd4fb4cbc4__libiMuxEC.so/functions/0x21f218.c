// 功能：功能未能确认；可见对 CRYPTO_is_mem_check_on、CRYPTO_mem_ctrl 的调用。
// rea decompile_all
// name: CRYPTO_dbg_malloc
// address: 0x21f218
// body: available
// range: 0x21f218-0x21f3b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CRYPTO_dbg_malloc(void *addr,int num,char *file,int line,int before_p)

{
  int iVar1;
  undefined8 *ptr;
  void *pvVar2;
  time_t tVar3;
  ulong uVar4;
  long lVar5;
  CRYPTO_THREADID aCStack_38 [3];
  
  if (((before_p & 0x7fU) != 1) || (addr == (void *)0x0)) {
    return;
  }
  iVar1 = CRYPTO_is_mem_check_on();
  if (iVar1 == 0) {
    return;
  }
  CRYPTO_mem_ctrl(3);
  ptr = CRYPTO_malloc(0x48,"mem_dbg.c",0x1e1);
  if (ptr == (undefined8 *)0x0) {
    CRYPTO_free(addr);
    CRYPTO_mem_ctrl(2);
    return;
  }
  if ((DAT_0035e958 == (_LHASH *)0x0) &&
     (DAT_0035e958 = lh_new((LHASH_HASH_FN_TYPE)&LAB_0021e948,(LHASH_COMP_FN_TYPE)&LAB_0021e938),
     DAT_0035e958 == (_LHASH *)0x0)) {
    CRYPTO_free(addr);
    CRYPTO_free(ptr);
  }
  else {
    uVar4 = DAT_0035e930;
    *ptr = addr;
    *(int *)(ptr + 1) = num;
    ptr[2] = file;
    *(int *)(ptr + 3) = line;
    if (((uint)uVar4 >> 1 & 1) == 0) {
      ptr[4] = 0;
      ptr[5] = 0;
    }
    else {
      CRYPTO_THREADID_current((CRYPTO_THREADID *)(ptr + 4));
      uVar4 = DAT_0035e930;
    }
    ptr[6] = DAT_0035e960;
    DAT_0035e960 = DAT_0035e960 + 1;
    if ((uVar4 & 1) == 0) {
      ptr[7] = 0;
    }
    else {
      tVar3 = time((time_t *)0x0);
      ptr[7] = tVar3;
    }
    CRYPTO_THREADID_current(aCStack_38);
    ptr[8] = 0;
    if ((DAT_0035e950 != (_LHASH *)0x0) &&
       (pvVar2 = lh_retrieve(DAT_0035e950,aCStack_38), pvVar2 != (void *)0x0)) {
      iVar1 = *(int *)((long)pvVar2 + 0x30);
      ptr[8] = pvVar2;
      *(int *)((long)pvVar2 + 0x30) = iVar1 + 1;
    }
    pvVar2 = lh_insert(DAT_0035e958,ptr);
    if (pvVar2 != (void *)0x0) {
      lVar5 = *(long *)((long)pvVar2 + 0x40);
      if (lVar5 != 0) {
        *(int *)(lVar5 + 0x30) = *(int *)(lVar5 + 0x30) + -1;
      }
      CRYPTO_free(pvVar2);
    }
  }
  CRYPTO_mem_ctrl(2);
  return;
}

