// 功能：功能未能确认；可见对 QQuickGradientStop::position、QQuickGradientStop::color 的调用。
// rea decompile_all
// name: QQuickGradient::gradientStops
// address: 0x2c205c
// body: available
// range: 0x2c205c-0x2c221f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickGradient::gradientStops() const */

void QQuickGradient::gradientStops(void)

{
  void *__src;
  int iVar1;
  char cVar2;
  long in_x0;
  long lVar3;
  long lVar4;
  long *in_x8;
  long lVar5;
  long lVar6;
  long lVar7;
  double dVar8;
  undefined8 uVar9;
  double dVar10;
  undefined4 local_28;
  undefined8 local_24;
  undefined2 local_1c;
  
  lVar5 = 0;
  *in_x8 = (long)&QArrayData::shared_null;
  do {
    if (*(int *)(*(long *)(in_x0 + 0x10) + 0xc) - *(int *)(*(long *)(in_x0 + 0x10) + 8) <=
        (int)lVar5) {
      return;
    }
    lVar7 = 0;
    do {
      lVar6 = lVar7 * 0x18;
      lVar3 = *in_x8;
      if (*(int *)(lVar3 + 4) <= (int)lVar7) break;
      lVar7 = lVar7 + 1;
      dVar10 = *(double *)(lVar3 + lVar6 + *(long *)(lVar3 + 0x10));
      dVar8 = (double)QQuickGradientStop::position
                                (*(QQuickGradientStop **)
                                  (*(long *)(in_x0 + 0x10) +
                                   (*(int *)(*(long *)(in_x0 + 0x10) + 8) + lVar5) * 8 + 0x10));
    } while (dVar10 < dVar8);
    uVar9 = QQuickGradientStop::position
                      (*(QQuickGradientStop **)
                        (*(long *)(in_x0 + 0x10) +
                         (*(int *)(*(long *)(in_x0 + 0x10) + 8) + lVar5) * 8 + 0x10));
    QQuickGradientStop::color();
    FUN_002c3398();
    cVar2 = FUN_00229bf8(*in_x8);
    if ((cVar2 != '\0') || ((int)(*(uint *)(*in_x8 + 8) & 0x7fffffff) <= *(int *)(*in_x8 + 4))) {
      FUN_0029b958();
    }
    lVar4 = *in_x8;
    lVar5 = lVar5 + 1;
    lVar7 = lVar6 + *(long *)(lVar4 + 0x10);
    __src = (void *)(lVar4 + lVar7);
    memmove((void *)((long)__src + 0x18),__src,
            ((long)*(int *)(lVar4 + 4) + (lVar6 >> 3) * 0x5555555555555555) * 0x18);
    lVar3 = *in_x8;
    *(undefined8 *)(lVar4 + lVar7) = uVar9;
    *(undefined8 *)((long)__src + 0xc) = local_24;
    *(undefined2 *)((long)__src + 0x14) = local_1c;
    iVar1 = *(int *)(lVar3 + 4);
    *(undefined4 *)((long)__src + 8) = local_28;
    *(int *)(lVar3 + 4) = iVar1 + 1;
  } while( true );
}

