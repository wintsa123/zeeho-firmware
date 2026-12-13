// 功能：功能未能确认；可见对 _mcount、__netdev_alloc_skb 的调用。
// rea decompile_all
// name: cdc_ncm_rx_fixup
// address: 0x101ac8
// body: available
// range: 0x101ac8-0x101be3 inclusive
// range: 0x101be8-0x101c2b inclusive
// range: 0x101c30-0x101d0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5df9227568d7aae2a251dd4e943a09390f4ec4215872a06b598943f876c3fa3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 cdc_ncm_rx_fixup(long param_1,long param_2)

{
  ushort *puVar1;
  long lVar2;
  ushort uVar3;
  ushort uVar4;
  int *piVar5;
  ulong uVar6;
  void *__dest;
  long lVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  ushort *puVar13;
  int local_4;
  
  _mcount();
  lVar12 = *(long *)(param_1 + 0xd8);
  if ((((lVar12 != 0) && (0x13 < *(uint *)(param_2 + 0x78))) &&
      (piVar5 = *(int **)(param_2 + 200), *piVar5 == 0x484d434e)) &&
     ((uint)*(ushort *)(piVar5 + 2) <= *(uint *)(lVar12 + 0xf0))) {
    iVar10 = 0;
    *(undefined2 *)(lVar12 + 0x106) = *(undefined2 *)((long)piVar5 + 6);
    local_4 = 0x33;
    uVar3 = *(ushort *)((long)piVar5 + 10);
    uVar9 = *(uint *)(param_2 + 0x78);
    while( true ) {
      uVar6 = (ulong)uVar3;
      if ((ulong)uVar9 < uVar6 + 8) break;
      lVar2 = *(long *)(param_2 + 200) + uVar6;
      if (*(ushort *)(lVar2 + 4) < 0x10) {
        return 0;
      }
      iVar8 = (int)((ulong)*(ushort *)(lVar2 + 4) - 8 >> 2);
      if ((ulong)uVar9 < (ulong)(((long)(iVar8 + -1) + 2) * 4)) {
        return 0;
      }
      if (*(int *)(*(long *)(param_2 + 200) + uVar6) == 0x304d434e) {
        uVar4 = *(ushort *)(lVar2 + 10);
        uVar3 = *(ushort *)(lVar2 + 8);
        uVar11 = (uint)uVar3;
        if (((uVar4 != 0 && uVar3 != 0) && ((uint)uVar4 + (uint)uVar3 <= uVar9)) &&
           ((uint)uVar4 <= *(uint *)(lVar12 + 0xf0) && 0xd < uVar4)) {
          puVar13 = (ushort *)(lVar2 + 8);
          do {
            uVar9 = (uint)uVar4;
            puVar1 = puVar13 + 2;
            iVar10 = iVar10 + uVar9;
            lVar7 = __netdev_alloc_skb(*(undefined8 *)(param_1 + 200),uVar9 + 2,0x2080020);
            if (lVar7 == 0) {
              return 0;
            }
            *(int *)(lVar7 + 0xb8) = *(int *)(lVar7 + 0xb8) + 2;
            *(long *)(lVar7 + 200) = *(long *)(lVar7 + 200) + 2;
            __dest = (void *)skb_put(lVar7,uVar9);
            memcpy(__dest,(void *)(*(long *)(param_2 + 200) + (ulong)(ushort)uVar11),(ulong)uVar4);
            usbnet_skb_return(param_1,lVar7);
            if (puVar1 == (ushort *)(lVar2 + 8) + ((ulong)(iVar8 - 2) + 1) * 2) {
              uVar3 = *(ushort *)(lVar2 + 6);
              uVar9 = *(uint *)(param_2 + 0x78);
              goto joined_r0x00101cd8;
            }
            uVar11 = (uint)*puVar1;
            uVar4 = puVar13[3];
            uVar9 = *(uint *)(param_2 + 0x78);
          } while (((uVar11 != 0 && uVar4 != 0) && (uVar11 + uVar4 <= uVar9)) &&
                  (puVar13 = puVar1, (uint)uVar4 <= *(uint *)(lVar12 + 0xf0) && 0xd < uVar4));
        }
      }
      uVar3 = *(ushort *)(lVar2 + 6);
joined_r0x00101cd8:
      if ((uVar3 == 0) || (local_4 = local_4 + -1, local_4 == 0)) {
        *(ulong *)(lVar12 + 0x130) = *(long *)(lVar12 + 0x130) + (ulong)(uVar9 - iVar10);
        *(long *)(lVar12 + 0x138) = *(long *)(lVar12 + 0x138) + 1;
        return 1;
      }
    }
  }
  return 0;
}

