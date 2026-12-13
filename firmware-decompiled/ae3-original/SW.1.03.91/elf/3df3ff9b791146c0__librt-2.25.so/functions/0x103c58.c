// 功能：功能未能确认；可见对 __shm_directory、strlen 的调用。
// rea decompile_all
// name: shm_open
// address: 0x103c58
// body: available
// range: 0x103c58-0x103dcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a64b02825ea64ce625ada609c518fa827545952b269e1c1fe72bbee202d02b17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x115fb0 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int shm_open(char *__name,int __oflag,mode_t __mode)

{
  ulong __n;
  char cVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  void *pvVar5;
  size_t sVar6;
  char *pcVar7;
  char acStack_d0 [128];
  int local_c;
  size_t local_8;
  
  pvVar5 = (void *)__shm_directory(&local_8,__oflag,(ulong)__mode);
  if (pvVar5 == (void *)0x0) {
    puVar3 = PTR_00115fb0;
    lVar2 = tpidr_el0;
    *(undefined4 *)(puVar3 + lVar2) = 0x26;
    return -1;
  }
  cVar1 = *__name;
  while (cVar1 == '/') {
    __name = __name + 1;
    cVar1 = *__name;
  }
  sVar6 = strlen(__name);
  __n = sVar6 + 1;
  if ((__n < 0xff && __n != 1) && (pcVar7 = strchr(__name,0x2f), pcVar7 == (char *)0x0)) {
    lVar2 = -(local_8 + __n + 0x1e & 0xfffffffffffffff0);
    pvVar5 = memcpy(acStack_d0 + lVar2 + 0x80,pvVar5,local_8);
    memcpy((void *)((long)pvVar5 + local_8),__name,__n);
    pthread_setcancelstate(1,&local_c);
    iVar4 = open(acStack_d0 + lVar2 + 0x80,__oflag | 0x88000,(ulong)__mode);
    if (iVar4 == -1) {
      puVar3 = PTR_00115fb0;
      lVar2 = tpidr_el0;
      if (*(int *)(puVar3 + lVar2) == 0x15) {
        *(undefined4 *)(puVar3 + lVar2) = 0x16;
      }
    }
    pthread_setcancelstate(local_c,(int *)0x0);
  }
  else {
    puVar3 = PTR_00115fb0;
    lVar2 = tpidr_el0;
    iVar4 = -1;
    *(undefined4 *)(puVar3 + lVar2) = 0x16;
  }
  return iVar4;
}

