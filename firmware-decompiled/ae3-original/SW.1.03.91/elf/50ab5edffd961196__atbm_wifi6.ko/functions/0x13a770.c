// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: FUN_0013a770
// address: 0x13a770
// body: available
// range: 0x13a770-0x13a8b3 inclusive
// range: 0x13a8b8-0x13aa83 inclusive
// range: 0x13aa88-0x13aa93 inclusive
// range: 0x13aa98-0x13ab97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_0013a770(long param_1,undefined8 param_2,ulong *param_3,void *param_4)

{
  ulong uVar1;
  char *pcVar2;
  ulong uVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  void *__src;
  ulong __n;
  char *pcVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  char cVar14;
  ulong uVar15;
  undefined8 uVar16;
  long *plVar17;
  long lVar18;
  undefined1 auStack_20 [8];
  undefined2 local_18;
  undefined2 local_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined4 uStack_10;
  undefined4 local_c;
  undefined2 *local_8;
  
  _mcount();
  lVar18 = *(long *)(param_1 + 0x9e0);
  if (((*(ulong *)(param_1 + 0x9f0) & 1) == 0) || (*(long *)(lVar18 + 0x13d8) == 0)) {
    return 0xffffff9c;
  }
  pcVar9 = (char *)atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar9 == (char *)0x0) {
    return 0xfffffff4;
  }
  __src = (void *)atbm_mem_zalloc(0x200,0x24000c0);
  if (__src == (void *)0x0) {
    atbm_mem_free(pcVar9);
    return 0xfffffff4;
  }
  uVar11 = *param_3;
  uVar15 = (ulong)(ushort)param_3[1];
  lVar12 = sp_el0;
  bVar5 = CARRY8(uVar11,uVar15);
  uVar1 = uVar11 + uVar15;
  uVar3 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar12 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  __n = uVar15;
  if (!CARRY8(uVar1,~uVar3) && !CARRY8(uVar1 + ~uVar3,(ulong)bVar5) || uVar1 == uVar3 + !bVar5) {
    __n = __arch_copy_from_user(pcVar9,uVar11,uVar15);
  }
  if (__n == 0) {
    cVar14 = '\0';
    iVar7 = 0;
    pcVar9[(ushort)param_3[1]] = ' ';
    uVar6 = 0;
    uVar13 = (uint)(ushort)param_3[1];
    if ((ushort)param_3[1] != 0) {
      do {
        while( true ) {
          cVar4 = pcVar9[iVar7];
          lVar12 = (long)iVar7;
          iVar7 = iVar7 + 1;
          if ((cVar4 != '\0' && cVar4 != ',') && (cVar4 != '\n' && cVar4 != '\r')) break;
          if (cVar4 == ',') {
            cVar14 = cVar14 + '\x01';
          }
          pcVar9[lVar12] = ' ';
          uVar13 = (uint)(ushort)param_3[1];
          if ((int)uVar13 <= iVar7) goto LAB_0013a89c;
        }
      } while (iVar7 < (int)uVar13);
LAB_0013a89c:
      uVar6 = uVar13;
      if (cVar14 != '\0') {
        uVar16 = 0xffffffea;
        goto LAB_0013ab24;
      }
    }
    pcVar10 = pcVar9;
    do {
      cVar14 = *pcVar10;
      if ((cVar14 != ' ' && cVar14 != '\n') && cVar14 != '\r') {
        if (pcVar9 + (int)(uVar6 + 1) != pcVar10) {
          uVar16 = 0xffffffea;
          if (pcVar10 == (char *)0x0) goto LAB_0013ab24;
          pcVar10 = pcVar10 + 0xd;
          lVar12 = (long)(int)(uVar6 + 1) - ((long)pcVar10 - (long)pcVar9);
          pcVar2 = pcVar10 + lVar12;
          if (lVar12 < 1 || pcVar10 == (char *)0x0) goto LAB_0013a904;
          goto LAB_0013aafc;
        }
        break;
      }
      pcVar10 = pcVar10 + 1;
    } while (pcVar9 + (int)(uVar6 + 1) != pcVar10);
  }
  else {
    memset(pcVar9 + (uVar15 - __n),0,__n);
  }
  uVar16 = 0xffffffea;
  atbm_mem_free(pcVar9);
  goto LAB_0013aac8;
  while (pcVar10 = pcVar10 + 1, pcVar2 != pcVar10) {
LAB_0013aafc:
    cVar14 = *pcVar10;
    if ((cVar14 != ' ' && cVar14 != '\n') && cVar14 != '\r') {
      uVar16 = 0xffffffea;
      if (pcVar2 != pcVar10 && pcVar10 != (char *)0x0) goto LAB_0013ab24;
      break;
    }
  }
LAB_0013a904:
  iVar7 = scnprintf(__src,0x200,"station show -->\n");
  mutex_lock(lVar18 + 0x310);
  for (plVar17 = *(long **)(lVar18 + 0x348); plVar17 != (long *)(lVar18 + 0x348);
      plVar17 = (long *)*plVar17) {
    while ((((plVar17[4] == param_1 + 0x880 && (*(char *)((long)plVar17 + 0xab) != '\0')) &&
            (*(char *)((long)plVar17 + 0xaa) == '\0')) && (((uint)plVar17[0x16] >> 3 & 1) != 0))) {
      local_18 = 1;
      local_8 = &local_18;
      local_16 = (undefined2)plVar17[0x201];
      uStack_14 = (undefined2)*(undefined4 *)((long)plVar17 + 0x100a);
      uStack_12 = (undefined2)((uint)*(undefined4 *)((long)plVar17 + 0x100a) >> 0x10);
      uStack_10 = 4;
      local_c = 8;
      wsm_generic_req(*(undefined8 *)(lVar18 + 0x50),&uStack_10,auStack_20,4,0);
      if ((char)plVar17[0x207] == '\0') {
        iVar8 = scnprintf((long)__src + (long)iVar7,(long)(0x200 - iVar7),
                          "mac[%pM],rssi[%d],bg[%x],11n[%x]\n",plVar17 + 0x201,
                          (int)(char)-(char)((ulong)plVar17[0x3c] >> (plVar17[0x3d] & 0x3fU)),
                          *(undefined4 *)
                           ((long)plVar17 + ((ulong)**(uint **)(lVar18 + 0x13d8) + 0x400) * 4),
                          *(undefined1 *)((long)plVar17 + 0x1015));
      }
      else {
        iVar8 = scnprintf((long)__src + (long)iVar7,(long)(0x200 - iVar7),
                          "mac[%pM],rssi[%d],bg[%x],11n[%x] ax[%x]\n",plVar17 + 0x201,
                          (int)(char)-(char)((ulong)plVar17[0x3c] >> (plVar17[0x3d] & 0x3fU)),
                          *(undefined4 *)
                           ((long)plVar17 + ((ulong)**(uint **)(lVar18 + 0x13d8) + 0x400) * 4),
                          *(undefined1 *)((long)plVar17 + 0x1015),
                          (1 << (ulong)((*(ushort *)((long)plVar17 + 0x104a) & 3) * 2 + 8)) + -1);
      }
      if (iVar8 < 1) goto LAB_0013aa58;
      plVar17 = (long *)*plVar17;
      iVar7 = iVar7 + iVar8;
      if (plVar17 == (long *)(lVar18 + 0x348)) goto LAB_0013aa58;
    }
  }
LAB_0013aa58:
  mutex_unlock(lVar18 + 0x310);
  if (param_4 == (void *)0x0) {
    uVar16 = 0;
  }
  else {
    uVar16 = 0;
    memcpy(param_4,__src,(long)iVar7);
    *(short *)(param_3 + 1) = (short)iVar7 + 1;
  }
LAB_0013ab24:
  atbm_mem_free(pcVar9);
LAB_0013aac8:
  atbm_mem_free(__src);
  return uVar16;
}

