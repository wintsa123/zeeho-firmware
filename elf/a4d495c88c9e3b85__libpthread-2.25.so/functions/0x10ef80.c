// 功能：功能未能确认；可见对 __shm_directory、strlen 的调用。
// rea decompile_all
// name: sem_open
// address: 0x10ef80
// body: available
// range: 0x10ef80-0x10f37f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x126f88 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


sem_t * sem_open(char *__name,int __oflag,...)

{
  ulong __n;
  undefined4 uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  char *pcVar6;
  int __fd;
  int iVar7;
  void *__src;
  size_t sVar8;
  char *pcVar9;
  void *pvVar10;
  long lVar11;
  ssize_t sVar12;
  ulong in_x2;
  ulong in_x3;
  undefined *puVar13;
  sem_t *psVar14;
  long lVar15;
  char acStack_150 [128];
  int local_5c;
  size_t local_58;
  ulong local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  ulong local_10;
  ulong local_8;
  
  local_10 = in_x2;
  local_8 = in_x3;
  __src = (void *)__shm_directory(&local_58);
  if (__src == (void *)0x0) {
    puVar13 = PTR_00126f88;
    lVar3 = tpidr_el0;
    psVar14 = (sem_t *)0x0;
    *(undefined4 *)(puVar13 + lVar3) = 0x26;
  }
  else {
    cVar2 = *__name;
    while (cVar2 == '/') {
      __name = __name + 1;
      cVar2 = *__name;
    }
    sVar8 = strlen(__name);
    __n = sVar8 + 1;
    if (__n < 0xff && __n != 1) {
      pcVar9 = strchr(__name,0x2f);
      sVar8 = local_58;
      if (pcVar9 == (char *)0x0) {
        lVar3 = -(local_58 + __n + 0x22 & 0xfffffffffffffff0);
        pcVar6 = acStack_150 + lVar3 + 0x80;
        pvVar10 = memcpy(acStack_150 + lVar3 + 0x80,__src,local_58);
        *(undefined4 *)((long)pvVar10 + sVar8) = 0x2e6d6573;
        memcpy((void *)((long)pvVar10 + sVar8 + 4),__name,__n);
        pthread_setcancelstate(1,&local_5c);
        pcVar9 = acStack_150 + lVar3 + 0x80;
        if ((__oflag & 0xc0U) == 0xc0) goto LAB_0010f0b8;
        while (__fd = open(acStack_150 + lVar3 + 0x80,__oflag & 0xffff7fbcU | 0x8002), __fd == -1) {
          psVar14 = (sem_t *)0x0;
          if (((uint)__oflag >> 6 & 1) == 0) goto LAB_0010f0a8;
          puVar13 = PTR_00126f88;
          lVar15 = tpidr_el0;
          pcVar9 = pcVar6;
          if (*(int *)(puVar13 + lVar15) != 2) goto LAB_0010f0a8;
LAB_0010f0b8:
          uVar5 = local_10;
          sVar8 = local_58;
          if ((int)local_8 < 0) {
            puVar13 = PTR_00126f88;
            lVar3 = tpidr_el0;
            *(undefined4 *)(puVar13 + lVar3) = 0x16;
LAB_0010f0f4:
            psVar14 = (sem_t *)0x0;
            goto LAB_0010f0a8;
          }
          local_30 = local_8 & 0xffffffff;
          local_28 = 0x80;
          lVar4 = -(local_58 + 0x29 & 0xfffffffffffffff0);
          pcVar6 = pcVar9 + lVar4;
          local_20 = 0;
          uStack_18 = 0;
          pvVar10 = memcpy(pcVar9 + lVar4,__src,local_58);
          lVar15 = tpidr_el0;
          iVar7 = 0x32;
          while( true ) {
            *(undefined4 *)((long)pvVar10 + sVar8) = 0x58585858;
            *(undefined4 *)((long)((long)pvVar10 + sVar8) + 3) = 0x585858;
            puVar13 = PTR_00126f88;
            lVar11 = __mktemp((long)pcVar9 + lVar4);
            if (lVar11 == 0) {
              psVar14 = (sem_t *)0x0;
              goto LAB_0010f0a8;
            }
            __fd = open(pcVar9 + lVar4,0xc2,uVar5 & 0xffffffff);
            if (__fd != -1) break;
            if (*(int *)(puVar13 + lVar15) != 0x11) goto LAB_0010f0f4;
            iVar7 = iVar7 + -1;
            if (iVar7 == 0) {
              psVar14 = (sem_t *)0x0;
              *(undefined4 *)(puVar13 + lVar15) = 0xb;
              goto LAB_0010f0a8;
            }
          }
          lVar15 = tpidr_el0;
          while (sVar12 = write(__fd,&local_30,0x20), sVar12 == -1) {
            if (*(int *)(puVar13 + lVar15) != 4) goto LAB_0010f314;
          }
          if ((sVar12 != 0x20) ||
             (pvVar10 = mmap((void *)0x0,0x20,3,1,__fd,0), pvVar10 == (void *)0xffffffffffffffff)) {
LAB_0010f314:
            unlink(pcVar9 + lVar4);
            psVar14 = (sem_t *)0x0;
            goto LAB_0010f16c;
          }
          iVar7 = link(pcVar9 + lVar4,acStack_150 + lVar3 + 0x80);
          if (iVar7 == 0) {
            psVar14 = (sem_t *)check_add_mapping(__name,__n,__fd,pvVar10);
            unlink(pcVar9 + lVar4);
            goto LAB_0010f164;
          }
          munmap(pvVar10,0x20);
          if ((((uint)__oflag >> 7 & 1) != 0) || (*(int *)(puVar13 + lVar15) != 0x11))
          goto LAB_0010f314;
          unlink(pcVar9 + lVar4);
          close(__fd);
        }
        psVar14 = (sem_t *)check_add_mapping(__name,__n,__fd,0);
        puVar13 = PTR_00126f88;
        lVar15 = tpidr_el0;
LAB_0010f164:
        if (psVar14 == (sem_t *)0xffffffffffffffff) {
          psVar14 = (sem_t *)0x0;
        }
LAB_0010f16c:
        uVar1 = *(undefined4 *)(puVar13 + lVar15);
        close(__fd);
        *(undefined4 *)(puVar13 + lVar15) = uVar1;
LAB_0010f0a8:
        pthread_setcancelstate(local_5c,(int *)0x0);
        goto LAB_0010f114;
      }
    }
    puVar13 = PTR_00126f88;
    lVar3 = tpidr_el0;
    psVar14 = (sem_t *)0x0;
    *(undefined4 *)(puVar13 + lVar3) = 0x16;
  }
LAB_0010f114:
  return psVar14;
}

