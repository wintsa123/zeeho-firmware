// 功能：功能未能确认；可见对 _mcount、CARRY8 的调用。
// rea decompile_all
// name: FUN_00118c78
// address: 0x118c78
// body: available
// range: 0x118c78-0x118e5b inclusive
// range: 0x118e60-0x118e9b inclusive
// range: 0x118ea0-0x118f1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00118c78(long param_1,int *param_2,int *param_3,uint *param_4,long *param_5,
                 undefined8 *param_6)

{
  byte *pbVar1;
  uint *puVar2;
  ulong uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  long lVar8;
  bool bVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  byte *pbVar15;
  long lVar16;
  long *plVar17;
  
  _mcount();
  lVar12 = sp_el0;
  bVar9 = (int *)0xfffffffffffffffb < param_2;
  piVar4 = param_2 + 1;
  uVar3 = 0;
  if (!bVar9 || piVar4 == (int *)0x0) {
    uVar3 = *(ulong *)(lVar12 + 8);
  }
  if (bVar9) {
    piVar4 = (int *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)piVar4,~uVar3) && !CARRY8((long)piVar4 + ~uVar3,(ulong)bVar9) ||
      piVar4 == (int *)(uVar3 + !bVar9)) {
    piVar4 = param_2;
    if (((ulong)param_2 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
      piVar4 = (int *)0x0;
    }
    iVar5 = *piVar4;
    puVar2 = (uint *)(param_2 + 1);
    bVar9 = (uint *)0xfffffffffffffffb < puVar2;
    piVar4 = param_2 + 2;
    uVar3 = 0;
    if (!bVar9 || piVar4 == (int *)0x0) {
      uVar3 = *(ulong *)(lVar12 + 8);
    }
    if (bVar9) {
      piVar4 = (int *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)piVar4,~uVar3) && !CARRY8((long)piVar4 + ~uVar3,(ulong)bVar9) ||
        piVar4 == (int *)(uVar3 + !bVar9)) {
      if (((ulong)puVar2 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar2 = (uint *)0x0;
      }
      uVar6 = *puVar2;
      if ((0x1d < uVar6 - 1) || ((param_3 != (int *)0x0 && (0xfffe < iVar5 - 2U)))) {
        return 0xffffffea;
      }
      lVar12 = __kmalloc((ulong)uVar6 << 3,0x24000c0);
      if (lVar12 == 0) {
        return 0xfffffff4;
      }
      pbVar15 = (byte *)(param_2 + 2);
      lVar16 = 0;
      plVar17 = (long *)0x0;
      lVar8 = sp_el0;
      while( true ) {
        bVar9 = (byte *)0xfffffffffffffffe < pbVar15;
        pbVar1 = pbVar15 + 1;
        uVar3 = 0;
        if (!bVar9 || pbVar1 == (byte *)0x0) {
          uVar3 = *(ulong *)(lVar8 + 8);
        }
        if (bVar9) {
          pbVar1 = (byte *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)pbVar1,~uVar3) || CARRY8((ulong)(pbVar1 + ~uVar3),(ulong)bVar9)) &&
            pbVar1 != (byte *)(uVar3 + !bVar9)) {
          uVar11 = 0xfffffff2;
          goto LAB_00118e34;
        }
        pbVar1 = pbVar15;
        if (((ulong)pbVar15 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
          pbVar1 = (byte *)0x0;
        }
        bVar7 = *pbVar1;
        lVar13 = *(long *)(param_1 + 0x10);
        if ((char)bVar7 < '\0') break;
        lVar14 = *(long *)(lVar13 + ((ulong)bVar7 & 0xf) * 8 + 0x3f8);
        *(long *)(lVar12 + lVar16 * 8) = lVar14;
        if (lVar14 == 0) goto LAB_00118e94;
LAB_00118dd8:
        uVar10 = FUN_00118a18(lVar13 + 0x370);
        uVar11 = uVar10;
        if ((int)uVar10 < 0) goto LAB_00118e34;
        if (lVar16 == 0) {
          uVar11 = FUN_001183a8(param_1,uVar10);
          if ((int)uVar11 < 0) goto LAB_00118e34;
          plVar17 = (long *)usb_ifnum_to_if(*(undefined8 *)(param_1 + 0x10),uVar10);
        }
        else if (uVar10 != *(byte *)(*plVar17 + 2)) goto LAB_00118e94;
        lVar16 = lVar16 + 1;
        pbVar15 = pbVar15 + 1;
        if (uVar6 <= (uint)lVar16) {
          if (param_3 != (int *)0x0) {
            *param_3 = iVar5;
          }
          *param_4 = uVar6;
          *param_5 = lVar12;
          *param_6 = plVar17;
          return 0;
        }
      }
      lVar14 = *(long *)(lVar13 + ((ulong)bVar7 & 0xf) * 8 + 0x378);
      *(long *)(lVar12 + lVar16 * 8) = lVar14;
      if (lVar14 != 0) goto LAB_00118dd8;
LAB_00118e94:
      uVar11 = 0xffffffea;
LAB_00118e34:
      kfree(lVar12);
      return uVar11;
    }
  }
  return 0xfffffff2;
}

