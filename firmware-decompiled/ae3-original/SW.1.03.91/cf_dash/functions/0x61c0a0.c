// 功能：功能未能确认；可见对 QVariant 的调用。
// rea decompile_all
// name: FUN_0061c0a0
// address: 0x61c0a0
// body: available
// range: 0x61c0a0-0x61c293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0061c0a0(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  undefined8 uVar12;
  byte bVar13;
  undefined8 *puVar14;
  long *plVar15;
  long *plVar16;
  long *local_20;
  undefined4 local_18;
  long *local_10;
  undefined4 local_8;
  
  plVar8 = (long *)*param_1;
  if (plVar8 == (long *)*param_2) {
    return;
  }
  plVar15 = plVar8 + 1;
  if ((long *)*param_2 != plVar15) {
    plVar16 = plVar8 + 2;
    cVar4 = FUN_0061bb10(*plVar15,*plVar8);
    if (cVar4 == '\0') goto LAB_0061c260;
    while( true ) {
      puVar9 = (undefined8 *)plVar16[-1];
      puVar14 = (undefined8 *)*param_1;
      uVar1 = *(undefined4 *)(puVar9 + 1);
      uVar6 = *puVar9;
      local_18._3_1_ = (byte)((uint)uVar1 >> 0x18) & 0x3f;
      lVar7 = ((long)plVar15 - (long)puVar14) * 0x20000000 >> 0x20;
      bVar2 = *(byte *)((long)puVar9 + 0xb);
      bVar3 = *(byte *)((long)puVar9 + 0xb);
      *puVar9 = 0;
      *(undefined4 *)(puVar9 + 1) = 0x80000000;
      if (0 < lVar7) {
        bVar5 = 1;
        bVar13 = 0;
        uVar11 = 0;
        while( true ) {
          uVar12 = *puVar9;
          lVar7 = lVar7 + -1;
          plVar15 = plVar15 + -1;
          puVar10 = (undefined8 *)*plVar15;
          *puVar9 = *puVar10;
          *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar10 + 1);
          local_8._0_3_ = (undefined3)uVar11;
          local_8 = CONCAT13((byte)(uVar11 >> 0x18) | bVar13 << 6 | bVar5 << 7,(undefined3)local_8);
          *puVar10 = uVar12;
          *(undefined4 *)(puVar10 + 1) = local_8;
          if (lVar7 == 0) break;
          puVar9 = (undefined8 *)*plVar15;
          bVar13 = *(byte *)((long)puVar9 + 0xb) >> 6 & 1;
          bVar5 = *(byte *)((long)puVar9 + 0xb) >> 7;
          uVar11 = *(uint *)(puVar9 + 1) & 0x3fffffff;
        }
      }
      puVar14 = (undefined8 *)*puVar14;
      local_20 = (long *)*puVar14;
      uVar11 = *(uint *)(puVar14 + 1);
      *puVar14 = uVar6;
      *(uint *)(puVar14 + 1) =
           CONCAT13(local_18._3_1_ | (bVar2 >> 6 & 1) << 6 | bVar3 & 0x80,(int3)uVar1);
      local_8._0_3_ = (undefined3)(uVar11 & 0x3fffffff);
      local_8 = CONCAT13((byte)((uVar11 & 0x3fffffff) >> 0x18) |
                         (*(byte *)((long)puVar14 + 0xb) >> 6 & 1) << 6 |
                         *(byte *)((long)puVar14 + 0xb) & 0x80,(undefined3)local_8);
      local_18 = local_8;
      local_10 = local_20;
      QVariant::~QVariant((QVariant *)&local_20);
      plVar15 = plVar16;
      if ((long *)*param_2 == plVar16) break;
      while( true ) {
        plVar16 = plVar15 + 1;
        cVar4 = FUN_0061bb10(*plVar15,*(undefined8 *)*param_1);
        if (cVar4 != '\0') break;
LAB_0061c260:
        local_10 = plVar15;
        FUN_0061bf50(&local_10);
        plVar15 = plVar16;
        if ((long *)*param_2 == plVar16) {
          return;
        }
      }
    }
  }
  return;
}

