// 功能：功能未能确认；可见对 strcmp、_nc_err_abort 的调用。
// rea decompile_all
// name: _nc_align_termtype
// address: 0x1256e8
// body: available
// range: 0x1256e8-0x12593b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x125928 to 0x113910 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nc_align_termtype(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  void *__src;
  void *__dest;
  long lVar8;
  ulong __n;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  
  uVar9 = (uint)*(ushort *)(param_2 + 0x40) + (uint)*(ushort *)(param_2 + 0x3e);
  uVar10 = (ulong)uVar9;
  uVar3 = *(ushort *)(param_1 + 0x42);
  uVar11 = (uint)uVar3;
  uVar1 = *(ushort *)(param_2 + 0x42) + uVar9;
  uVar2 = (uint)*(ushort *)(param_1 + 0x40) + (uint)*(ushort *)(param_1 + 0x3e) + (uint)uVar3;
  if (uVar2 != 0 || uVar1 != 0) {
    if (((uVar2 == uVar1) &&
        ((uint)*(ushort *)(param_1 + 0x3e) == (uint)*(ushort *)(param_2 + 0x3e))) &&
       (*(int *)(param_1 + 0x40) == *(int *)(param_2 + 0x40))) {
      lVar8 = 0;
      do {
        if ((int)uVar2 <= (int)lVar8) {
          return;
        }
        lVar7 = lVar8 * 8;
        lVar8 = lVar8 + 1;
        iVar4 = strcmp(*(char **)(*(long *)(param_1 + 0x30) + lVar7),
                       *(char **)(*(long *)(param_2 + 0x30) + lVar7));
      } while (iVar4 == 0);
    }
    __src = malloc((ulong)(uVar2 + uVar1) << 3);
    uVar5 = (uint)uVar3;
    if (__src != (void *)0x0) goto LAB_001257c4;
    do {
      uVar11 = uVar5;
      uVar9 = (uint)uVar10;
      _nc_err_abort("Out of memory");
LAB_001257c4:
      if ((uVar11 != 0) && (uVar9 != 0)) {
        FUN_00125534(param_1,param_2);
      }
      if ((*(short *)(param_2 + 0x42) != 0) &&
         ((uint)*(ushort *)(param_1 + 0x40) + (uint)*(ushort *)(param_1 + 0x3e) != 0)) {
        FUN_00125534(param_2,param_1);
      }
      iVar4 = FUN_00124cc0(__src,*(undefined8 *)(param_1 + 0x30),*(undefined2 *)(param_1 + 0x3e),
                           *(undefined8 *)(param_2 + 0x30),*(undefined2 *)(param_2 + 0x3e));
      uVar10 = (ulong)iVar4;
      uVar5 = FUN_00124cc0((void *)((long)__src + uVar10 * 8),
                           *(long *)(param_1 + 0x30) + (ulong)*(ushort *)(param_1 + 0x3e) * 8,
                           *(undefined2 *)(param_1 + 0x40),
                           *(long *)(param_2 + 0x30) + (ulong)*(ushort *)(param_2 + 0x3e) * 8,
                           *(undefined2 *)(param_2 + 0x40));
      iVar6 = FUN_00124cc0((void *)((long)__src + (uVar10 + (long)(int)uVar5) * 8),
                           *(long *)(param_1 + 0x30) +
                           ((ulong)*(ushort *)(param_1 + 0x3e) + (ulong)*(ushort *)(param_1 + 0x40))
                           * 8,*(undefined2 *)(param_1 + 0x42),
                           *(long *)(param_2 + 0x30) +
                           ((ulong)*(ushort *)(param_2 + 0x3e) + (ulong)*(ushort *)(param_2 + 0x40))
                           * 8,*(undefined2 *)(param_2 + 0x42));
      uVar9 = iVar4 + uVar5 + iVar6;
      if (uVar9 == uVar2) {
        if (uVar2 == uVar1) goto LAB_0012590c;
        param_1 = 0;
      }
      else {
        FUN_00124e28(param_1,__src,iVar4,uVar5,iVar6);
        if (*(void **)(param_1 + 0x30) != (void *)0x0) {
          free(*(void **)(param_1 + 0x30));
        }
        *(void **)(param_1 + 0x30) = __src;
        if (uVar9 == uVar1) {
          return;
        }
        param_1 = 1;
      }
      FUN_00124e28(param_2,__src,iVar4,uVar5,iVar6);
      __n = -(ulong)(uVar9 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar9 << 3;
      __dest = (void *)_nc_doalloc(*(undefined8 *)(param_2 + 0x30),__n);
      *(void **)(param_2 + 0x30) = __dest;
    } while (__dest == (void *)0x0);
    memcpy(__dest,__src,__n);
    if ((int)param_1 == 0) {
LAB_0012590c:
      free(__src);
      return;
    }
  }
  return;
}

