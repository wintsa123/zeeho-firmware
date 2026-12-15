// 功能：功能未能确认；可见对 QVariant 的调用。
// rea decompile_all
// name: FUN_0061bc38
// address: 0x61bc38
// body: available
// range: 0x61bc38-0x61bf33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0061bc38(long *param_1,long param_2,ulong param_3,undefined8 *param_4)

{
  uint uVar1;
  long lVar2;
  char cVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  byte bVar6;
  undefined8 uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  lVar10 = *param_1;
  lVar11 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar11) {
    lVar14 = param_2;
    do {
      lVar12 = (lVar14 + 1) * 2;
      lVar13 = (lVar14 + 1) * 0x10;
      lVar9 = lVar12 + -1;
      cVar3 = FUN_0061bb10(*(undefined8 *)(lVar10 + lVar13),*(undefined8 *)(lVar10 + lVar9 * 8));
      lVar2 = lVar9 * 8;
      if (cVar3 == '\0') {
        lVar9 = lVar12;
        lVar2 = lVar13;
      }
      lVar10 = *param_1;
      puVar4 = *(undefined8 **)(lVar10 + lVar14 * 8);
      puVar5 = *(undefined8 **)(lVar10 + lVar2);
      uVar8 = *(uint *)(puVar4 + 1);
      local_10 = *puVar4;
      *puVar4 = *puVar5;
      *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar5 + 1);
      local_8._0_3_ = (undefined3)(uVar8 & 0x3fffffff);
      local_8 = CONCAT13((byte)((uVar8 & 0x3fffffff) >> 0x18) |
                         (*(byte *)((long)puVar4 + 0xb) >> 6 & 1) << 6 |
                         *(byte *)((long)puVar4 + 0xb) & 0x80,(undefined3)local_8);
      *puVar5 = local_10;
      *(uint *)(puVar5 + 1) = local_8;
      lVar14 = lVar9;
    } while (lVar9 < lVar11);
  }
  else {
    lVar9 = param_2;
  }
  if (((param_3 & 1) == 0) && (lVar11 = (long)(param_3 - 2) / 2, lVar11 == lVar9)) {
    puVar4 = *(undefined8 **)(lVar10 + lVar11 * 8);
    lVar9 = lVar9 * 2 + 1;
    uVar8 = *(uint *)(puVar4 + 1);
    puVar5 = *(undefined8 **)(lVar10 + lVar9 * 8);
    local_10 = *puVar4;
    *puVar4 = *puVar5;
    *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar5 + 1);
    local_8._0_3_ = (undefined3)(uVar8 & 0x3fffffff);
    local_8 = CONCAT13((byte)((uVar8 & 0x3fffffff) >> 0x18) |
                       (*(byte *)((long)puVar4 + 0xb) >> 6 & 1) << 6 |
                       *(byte *)((long)puVar4 + 0xb) & 0x80,(undefined3)local_8);
    *puVar5 = local_10;
    *(uint *)(puVar5 + 1) = local_8;
  }
  uVar8 = *(uint *)(param_4 + 1);
  local_20 = *param_4;
  *param_4 = 0;
  *(undefined4 *)(param_4 + 1) = 0x80000000;
  local_18 = CONCAT13((byte)((uVar8 & 0x3fffffff) >> 0x18) |
                      (*(byte *)((long)param_4 + 0xb) >> 6 & 1) << 6 |
                      *(byte *)((long)param_4 + 0xb) & 0x80,(int3)(uVar8 & 0x3fffffff));
  if (param_2 < lVar9) {
    do {
      lVar11 = (lVar9 + -1) / 2;
                    /* try { // try from 0061be10 to 0061be13 has its CatchHandler @ 0061bf34 */
      cVar3 = FUN_0061bb10(*(undefined8 *)(lVar10 + lVar11 * 8),&local_20);
      puVar5 = *(undefined8 **)(lVar10 + lVar9 * 8);
      local_8 = *(uint *)(puVar5 + 1) & 0x3fffffff;
      uVar1 = (uint)(*(byte *)((long)puVar5 + 0xb) >> 6);
      uVar8 = uVar1 & 1;
      bVar6 = *(byte *)((long)puVar5 + 0xb) >> 7;
      puVar4 = puVar5;
      if (cVar3 == '\0') goto LAB_0061be34;
      puVar4 = *(undefined8 **)(lVar10 + lVar11 * 8);
      local_10 = *puVar5;
      *puVar5 = *puVar4;
      *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(puVar4 + 1);
      local_8 = CONCAT13((byte)(local_8 >> 0x18) | (byte)((uVar1 & 1) << 6) | bVar6 << 7,
                         (undefined3)local_8);
      *puVar4 = local_10;
      *(uint *)(puVar4 + 1) = local_8;
      lVar9 = lVar11;
    } while (param_2 < lVar11);
    local_8 = local_8 & 0x3fffffff;
    uVar8 = *(byte *)((long)puVar4 + 0xb) >> 6 & 1;
    bVar6 = *(byte *)((long)puVar4 + 0xb) >> 7;
  }
  else {
    puVar4 = *(undefined8 **)(lVar10 + lVar9 * 8);
    uVar8 = *(byte *)((long)puVar4 + 0xb) >> 6 & 1;
    bVar6 = *(byte *)((long)puVar4 + 0xb) >> 7;
    local_8 = *(uint *)(puVar4 + 1) & 0x3fffffff;
  }
LAB_0061be34:
  uVar7 = *puVar4;
  *puVar4 = local_20;
  *(undefined4 *)(puVar4 + 1) = local_18;
  local_8 = CONCAT13((byte)(local_8 >> 0x18) | (byte)(uVar8 << 6) | bVar6 << 7,(undefined3)local_8);
  local_18 = local_8;
  local_20 = uVar7;
  QVariant::~QVariant((QVariant *)&local_20);
  return;
}

