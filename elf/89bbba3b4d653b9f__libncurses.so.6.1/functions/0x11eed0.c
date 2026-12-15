// 功能：功能未能确认；可见对 _nc_screen_of、calloc 的调用。
// rea decompile_all
// name: _nc_slk_initialize
// address: 0x11eed0
// body: available
// range: 0x11eed0-0x11f13b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11f00c to 0x11ed34 FUN_0011ed34 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 _nc_slk_initialize(long param_1,undefined4 param_2)

{
  size_t __n;
  uint uVar1;
  int iVar2;
  long lVar3;
  void *pvVar4;
  undefined8 uVar5;
  void *pvVar6;
  short sVar7;
  short sVar8;
  long lVar9;
  short sVar10;
  size_t __n_00;
  long lVar11;
  long lVar12;
  
  lVar3 = _nc_screen_of();
  if (lVar3 != 0) {
    if (*(long *)(lVar3 + 0x318) != 0) {
      return 0;
    }
    lVar11 = *(long *)(cur_term + 0x18);
    sVar10 = *(short *)(lVar11 + 0x10);
    pvVar4 = calloc(1,0x28);
    *(void **)(lVar3 + 0x318) = pvVar4;
    if (pvVar4 != (void *)0x0) {
      if (*(int *)(lVar3 + 800) == 0) {
        *(undefined4 *)(lVar3 + 800) = _DAT_0014b204;
      }
      uVar1 = *(byte *)((long)pvVar4 + 0x20) | 0x10000;
      if ((*(ushort *)(lVar11 + 0x1e) & 1) != 0) {
        uVar1 = *(byte *)((long)pvVar4 + 0x20) | 0x40000;
      }
      *(uint *)((long)pvVar4 + 0x20) = uVar1;
      iVar2 = *(int *)(lVar3 + 800);
      sVar8 = sVar10;
      if ((sVar10 < 1) && (sVar8 = 8, 2 < iVar2)) {
        sVar8 = 0xc;
      }
      *(short *)((long)pvVar4 + 0x18) = sVar8;
      if (sVar10 < 1) {
        sVar10 = 8;
        if (2 < iVar2) {
          sVar10 = 5;
        }
      }
      else {
        sVar10 = *(short *)(lVar11 + 0x14) * *(short *)(lVar11 + 0x12);
      }
      *(short *)((long)pvVar4 + 0x1c) = sVar10;
      sVar7 = 0xc;
      if (iVar2 < 3) {
        sVar7 = 8;
      }
      if (sVar8 < sVar7) {
        sVar8 = sVar7;
      }
      *(short *)((long)pvVar4 + 0x1a) = sVar8;
      if ((0 < sVar10) && (0 < sVar8)) {
        pvVar6 = calloc((long)sVar8,0x18);
        *(void **)((long)pvVar4 + 0x10) = pvVar6;
        if (pvVar6 != (void *)0x0) {
          __n_00 = (size_t)sVar10;
          lVar11 = 0;
          __n = __n_00 + 1;
          while( true ) {
            iVar2 = (int)lVar11;
            if (*(short *)(*(long *)(lVar3 + 0x318) + 0x1a) <= iVar2) break;
            lVar9 = lVar11 * 0x18;
            lVar12 = *(long *)(*(long *)(lVar3 + 0x318) + 0x10);
            uVar5 = _nc_doalloc(0,__n);
            *(undefined8 *)(lVar12 + lVar9) = uVar5;
            pvVar4 = *(void **)(*(long *)(*(long *)(lVar3 + 0x318) + 0x10) + lVar9);
            if (pvVar4 == (void *)0x0) goto LAB_0011eff0;
            memset(pvVar4,0,__n);
            lVar11 = lVar11 + 1;
            lVar12 = *(long *)(*(long *)(lVar3 + 0x318) + 0x10);
            uVar5 = _nc_doalloc(0,__n);
            *(undefined8 *)(lVar12 + lVar9 + 8) = uVar5;
            pvVar4 = *(void **)(*(long *)(*(long *)(lVar3 + 0x318) + 0x10) + lVar9 + 8);
            if (pvVar4 == (void *)0x0) goto LAB_0011eff0;
            memset(pvVar4,0x20,__n_00);
            *(undefined1 *)
             (*(long *)(*(long *)(*(long *)(lVar3 + 0x318) + 0x10) + lVar9 + 8) + __n_00) = 0;
            *(bool *)(*(long *)(*(long *)(lVar3 + 0x318) + 0x10) + lVar9 + 0x15) =
                 iVar2 < *(short *)(*(long *)(lVar3 + 0x318) + 0x18);
          }
          uVar5 = _nc_format_slks(lVar3,param_2);
          *(long *)(*(long *)(lVar3 + 0x318) + 8) = param_1;
          if (param_1 != 0) {
            _DAT_0014b204 = 0;
            return uVar5;
          }
        }
      }
LAB_0011eff0:
      uVar5 = FUN_0011ed34(lVar3);
      return uVar5;
    }
  }
  return 0xffffffff;
}

