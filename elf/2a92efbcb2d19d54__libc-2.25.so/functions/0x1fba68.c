// 功能：功能未能确认；可见对 strlen、recvmsg 的调用。
// rea decompile_all
// name: FUN_001fba68
// address: 0x1fba68
// body: available
// range: 0x1fba68-0x1fbd3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001fba68(undefined4 param_1,char *param_2,long *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  size_t sVar11;
  undefined8 uVar12;
  long lVar13;
  size_t sVar14;
  int *piVar15;
  ulong uVar16;
  ulong uVar17;
  size_t sVar18;
  undefined8 *puVar19;
  char acStack_1f0 [128];
  size_t local_f8 [3];
  int local_e0;
  iovec local_d8;
  size_t *local_c8;
  undefined8 uStack_c0;
  msghdr local_b8;
  undefined1 auStack_80 [48];
  ulong local_50;
  
  sVar11 = strlen(param_2);
  puVar7 = PTR_00246e40;
  lVar6 = tpidr_el0;
  sVar18 = sVar11 + 1;
  lVar13 = -(sVar11 + 0x10 & 0xfffffffffffffff0);
  uVar2 = *(undefined4 *)(puVar7 + lVar6);
  puVar19 = (undefined8 *)0xffffffffffffffff;
  uVar12 = FUN_001fb590(param_1,param_2,sVar18);
  iVar8 = (int)uVar12;
  if (iVar8 < 0) goto LAB_001fbad4;
  local_c8 = local_f8;
  local_b8.msg_iov = &local_d8;
  local_b8.msg_control = local_f8 + 1;
  local_f8[1] = 0x14;
  local_e0 = -1;
  local_f8[2] = 0x100000001;
  uStack_c0 = 8;
  local_b8.msg_name = (void *)0x0;
  local_b8.msg_namelen = 0;
  local_b8._12_4_ = 0;
  local_b8.msg_iovlen = 2;
  local_b8.msg_controllen = 0x14;
  local_b8.msg_flags = 0;
  local_b8._52_4_ = 0;
  local_d8.iov_base = acStack_1f0 + lVar13 + 0x80;
  local_d8.iov_len = sVar18;
  iVar9 = FUN_001fb450(uVar12,5000);
  if (iVar9 < 1) {
LAB_001fbbfc:
    puVar19 = (undefined8 *)0xffffffffffffffff;
  }
  else {
    do {
      sVar14 = recvmsg(iVar8,&local_b8,0x40000000);
      iVar9 = local_e0;
      if (sVar14 != 0xffffffffffffffff) break;
    } while (*(int *)(puVar7 + lVar6) == 4);
    if (((local_b8.msg_controllen < 0x10) || (local_b8.msg_control == (size_t *)0x0)) ||
       (*(size_t *)local_b8.msg_control != 0x14)) goto LAB_001fbbfc;
    if (sVar14 == sVar18) {
      iVar10 = strcmp(acStack_1f0 + lVar13 + 0x80,param_2);
      if ((iVar10 != 0) ||
         ((iVar10 = __fxstat(0,iVar9,(stat *)auStack_80), iVar10 != 0 || (local_50 < 0x78))))
      goto LAB_001fbbec;
      local_f8[0] = local_50;
LAB_001fbc34:
      piVar15 = mmap((void *)0x0,local_f8[0],1,1,iVar9,0);
      if (piVar15 == (int *)0xffffffffffffffff) goto LAB_001fbbec;
      if (((*piVar15 == 2) && (piVar15[1] == 0x78)) && (uVar1 = piVar15[10], uVar1 != 0)) {
        if (piVar15[3] == 0) {
          lVar13 = *(long *)(piVar15 + 4);
          uVar16 = time((time_t *)0x0);
          if (lVar13 + 300U < uVar16) goto LAB_001fbd08;
          uVar1 = piVar15[10];
        }
        sVar18 = local_f8[0];
        iVar10 = piVar15[0xb];
        uVar17 = (-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2) + 0xf &
                 0xfffffffffffffff0;
        uVar16 = (long)iVar10 + 0x78 + uVar17;
        if ((local_f8[0] < uVar16) || (puVar19 = malloc(0x28), puVar19 == (undefined8 *)0x0))
        goto LAB_001fbd0c;
        iVar3 = piVar15[1];
        *puVar19 = piVar15;
        puVar19[2] = uVar16;
        puVar19[1] = (long)piVar15 + (long)iVar3 + uVar17;
        *(undefined4 *)(puVar19 + 3) = 1;
        puVar19[4] = (long)iVar10;
      }
      else {
LAB_001fbd08:
        sVar18 = local_f8[0];
LAB_001fbd0c:
        puVar19 = (undefined8 *)0xffffffffffffffff;
        munmap(piVar15,sVar18);
      }
    }
    else {
      if ((sVar14 == sVar11 + 9) &&
         (iVar10 = strcmp(acStack_1f0 + lVar13 + 0x80,param_2), iVar10 == 0)) goto LAB_001fbc34;
LAB_001fbbec:
      puVar19 = (undefined8 *)0xffffffffffffffff;
    }
    close(iVar9);
  }
  close(iVar8);
LAB_001fbad4:
  lVar13 = *param_3;
  *(undefined4 *)(puVar7 + lVar6) = uVar2;
  *param_3 = (long)puVar19;
  if (lVar13 != 0) {
    piVar15 = (int *)(lVar13 + 0x18);
    do {
      iVar8 = *piVar15;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar15,0x10);
      if (bVar5) {
        *piVar15 = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar8 == 1) {
      FUN_001fba10();
    }
  }
  return puVar19;
}

