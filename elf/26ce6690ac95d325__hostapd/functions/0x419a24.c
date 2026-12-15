// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00419a24
// address: 0x419a24
// body: available
// range: 0x419a24-0x419ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x419e1c to 0x404b70 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00419a24(long *param_1,long *param_2)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  
  FUN_00418f3c(param_1,param_2,0);
  if ((*(uint *)((long)param_2 + 0x34) >> 0xe & 1) != 0) {
    FUN_00413e00(param_1,0,param_2 + 2,(short)param_2[6],0);
  }
  if ((int)param_2[3] != 0) {
    FUN_00418444(param_1,param_2 + 3);
  }
  FUN_00468990(param_1,param_2);
  if (((*(byte *)(*param_1 + 0x48) >> 2 & 1) == 0) &&
     ((*(uint *)((long)param_2 + 0x34) >> 8 & 1) == 0)) {
    FUN_0041841c(param_1,param_2 + 2);
    *(byte *)((long)param_2 + 0x62) = *(byte *)((long)param_2 + 0x62) & 0xbf;
  }
  bVar1 = *(byte *)((long)param_2 + 0x15);
  lVar6 = param_1[(ulong)bVar1 + 6];
  if (lVar6 != 0) {
    iVar4 = memcmp((void *)(lVar6 + 0x10),param_2 + 2,6);
    if (iVar4 == 0) {
      param_1[(ulong)bVar1 + 6] = *(long *)(lVar6 + 8);
    }
    else {
      while (lVar7 = *(long *)(lVar6 + 8), lVar7 != 0) {
        iVar4 = memcmp((void *)(lVar7 + 0x10),param_2 + 2,6);
        if (iVar4 == 0) {
          *(undefined8 *)(lVar6 + 8) = *(undefined8 *)(lVar7 + 8);
          goto LAB_00419ae8;
        }
        lVar6 = lVar7;
      }
      FUN_00427ff0(2,"AP: could not remove STA %02x:%02x:%02x:%02x:%02x:%02x from hash table",
                   (char)param_2[2],*(undefined1 *)((long)param_2 + 0x11),
                   *(undefined1 *)((long)param_2 + 0x12),*(undefined1 *)((long)param_2 + 0x13),
                   *(undefined1 *)((long)param_2 + 0x14),bVar1);
    }
  }
LAB_00419ae8:
  plVar5 = (long *)param_1[5];
  if (param_2 == (long *)param_1[5]) {
    param_1[5] = *param_2;
  }
  else {
    while (plVar5 != (long *)0x0) {
      if (param_2 == (long *)*plVar5) {
        *plVar5 = *param_2;
        goto LAB_00419afc;
      }
      plVar5 = (long *)*plVar5;
    }
    FUN_00427ff0(2,"Could not remove STA %02x:%02x:%02x:%02x:%02x:%02x from list.",(char)param_2[2],
                 *(undefined1 *)((long)param_2 + 0x11),*(undefined1 *)((long)param_2 + 0x12),
                 *(undefined1 *)((long)param_2 + 0x13),*(undefined1 *)((long)param_2 + 0x14),
                 *(undefined1 *)((long)param_2 + 0x15));
  }
LAB_00419afc:
  if (*(ushort *)(param_2 + 6) != 0) {
    uVar2 = *(ushort *)(param_2 + 6) - 1;
    iVar4 = (int)uVar2 >> 5;
    *(uint *)((long)param_1 + (long)iVar4 * 4 + 0x830) =
         *(uint *)((long)param_1 + (long)iVar4 * 4 + 0x830) &
         (1 << (ulong)(uVar2 & 0x1f) ^ 0xffffffffU);
  }
  bVar1 = *(byte *)((long)param_2 + 0x61);
  *(int *)((long)param_1 + 0x24) = *(int *)((long)param_1 + 0x24) + -1;
  lVar6 = *param_1;
  if ((bVar1 & 1) == 0) {
    cVar3 = false;
  }
  else {
    *(byte *)((long)param_2 + 0x61) = bVar1 & 0xfe;
    iVar4 = *(int *)(lVar6 + 0x8b8) + -1;
    *(int *)(lVar6 + 0x8b8) = iVar4;
    cVar3 = iVar4 == 0;
  }
  if ((*(byte *)((long)param_2 + 0x61) >> 1 & 1) != 0) {
    *(byte *)((long)param_2 + 0x61) = *(byte *)((long)param_2 + 0x61) & 0xfd;
    iVar4 = *(int *)(lVar6 + 0x8bc) + -1;
    *(int *)(lVar6 + 0x8bc) = iVar4;
    if (((*(int **)(lVar6 + 0x890) != (int *)0x0) && (**(int **)(lVar6 + 0x890) == 1)) &&
       (iVar4 == 0)) {
      cVar3 = cVar3 + '\x01';
    }
  }
  if ((*(byte *)((long)param_2 + 0x61) >> 2 & 1) != 0) {
    *(byte *)((long)param_2 + 0x61) = *(byte *)((long)param_2 + 0x61) & 0xfb;
    iVar4 = *(int *)(lVar6 + 0x8c0) + -1;
    *(int *)(lVar6 + 0x8c0) = iVar4;
    if (((*(int **)(lVar6 + 0x890) != (int *)0x0) && (**(int **)(lVar6 + 0x890) == 1)) &&
       (iVar4 == 0)) {
      cVar3 = cVar3 + '\x01';
    }
  }
  if ((*(byte *)((long)param_2 + 0x61) >> 3 & 1) != 0) {
    *(byte *)((long)param_2 + 0x61) = *(byte *)((long)param_2 + 0x61) & 0xf7;
    *(int *)(lVar6 + 0x8c8) = *(int *)(lVar6 + 0x8c8) + -1;
  }
  if ((*(byte *)((long)param_2 + 0x61) >> 4 & 1) != 0) {
    *(byte *)((long)param_2 + 0x61) = *(byte *)((long)param_2 + 0x61) & 0xef;
    *(int *)(lVar6 + 0x8cc) = *(int *)(lVar6 + 0x8cc) + -1;
  }
  if ((*(byte *)((long)param_2 + 0x61) >> 6 & 1) != 0) {
    *(byte *)((long)param_2 + 0x61) = *(byte *)((long)param_2 + 0x61) & 0xbf;
    *(int *)(lVar6 + 0x8d0) = *(int *)(lVar6 + 0x8d0) + -1;
  }
  FUN_004644c4(lVar6,param_2);
  iVar4 = FUN_00463da4(*param_1);
  if ((0 < iVar4) || (cVar3 != '\0')) {
    FUN_004244e0(*param_1);
  }
  FUN_00427ff0(2,"%s: cancel ap_handle_timer for %02x:%02x:%02x:%02x:%02x:%02x","ap_free_sta",
               (char)param_2[2],*(undefined1 *)((long)param_2 + 0x11),
               *(undefined1 *)((long)param_2 + 0x12),*(undefined1 *)((long)param_2 + 0x13),
               *(undefined1 *)((long)param_2 + 0x14),*(undefined1 *)((long)param_2 + 0x15));
  FUN_00426024(&LAB_0041a050,param_1,param_2);
  FUN_00426024(&LAB_00419ecc,param_1,param_2);
  FUN_00426024(&DAT_00418440,param_1,param_2);
  FUN_00419918(param_1,param_2);
  FUN_00415fa8(param_1,param_2);
  FUN_0041c3e0(param_2[0x18]);
  FUN_004212cc(param_1,param_2);
  if ((int)param_2[0x1a] != 0) {
    FUN_00431d94(param_1);
  }
  if ((int)param_2[0x1c] != 0) {
    if (((*(byte *)(*param_1 + 0x48) >> 2 & 1) != 0) &&
       ((*(uint *)((long)param_2 + 0x34) >> 8 & 1) == 0)) {
      FUN_0041841c(param_1,param_2 + 2);
      *(byte *)((long)param_2 + 0x62) = *(byte *)((long)param_2 + 0x62) & 0xbf;
    }
    FUN_00431d94(param_1,(int)param_2[0x1c]);
  }
  free((void *)param_2[0x17]);
  free((void *)param_2[0x24]);
  FUN_00426024(FUN_00418d84,param_1,param_2);
  if (param_2[0x27] != 0) {
    lVar6 = 0;
    do {
      lVar7 = param_2[0x27] + lVar6;
      lVar6 = lVar6 + 0x30;
      FUN_00465f10(lVar7);
    } while (lVar6 != 0x180);
    free((void *)param_2[0x27]);
  }
  FUN_00428e10(param_2[0x29]);
  FUN_00428e10(param_2[0x2a]);
  FUN_00428e10(param_2[0x2b]);
  FUN_00428e10(param_2[0x2c]);
  free((void *)param_2[0x20]);
  free((void *)param_2[0x21]);
  FUN_004183d8(param_2[0x1d]);
  free((void *)param_2[0x1e]);
  free((void *)param_2[0x1f]);
  free((void *)param_2[0x2e]);
  free((void *)param_2[0x2f]);
  FUN_00428e10(param_2[0x30]);
  free((void *)param_2[0x31]);
  free((void *)param_2[0x38]);
  free((void *)param_2[0x3a]);
  free((void *)param_2[0x3b]);
  free(param_2);
  return;
}

