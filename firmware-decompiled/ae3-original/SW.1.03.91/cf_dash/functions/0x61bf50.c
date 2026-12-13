// 功能：功能未能确认；可见对 QVariant 的调用。
// rea decompile_all
// name: FUN_0061bf50
// address: 0x61bf50
// body: available
// range: 0x61bf50-0x61c08b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0061bf50(undefined8 *param_1)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  uint uVar7;
  long *plVar8;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  plVar8 = (long *)*param_1;
  puVar4 = (undefined8 *)*plVar8;
  local_20 = *puVar4;
  local_18._3_1_ = (byte)((uint)*(undefined4 *)(puVar4 + 1) >> 0x18) & 0x3f;
  local_18 = CONCAT13(local_18._3_1_ | (*(byte *)((long)puVar4 + 0xb) >> 6 & 1) << 6 |
                      *(byte *)((long)puVar4 + 0xb) & 0x80,(int3)*(undefined4 *)(puVar4 + 1));
  *puVar4 = 0;
  *(undefined4 *)(puVar4 + 1) = 0x80000000;
  while( true ) {
    plVar8 = plVar8 + -1;
                    /* try { // try from 0061c010 to 0061c013 has its CatchHandler @ 0061c08c */
    cVar3 = FUN_0061bb10((QVariant *)&local_20,*plVar8);
    puVar4 = *(undefined8 **)*param_1;
    uVar7 = *(byte *)((long)puVar4 + 0xb) >> 6 & 1;
    bVar2 = *(byte *)((long)puVar4 + 0xb) >> 7;
    if (cVar3 == '\0') break;
    puVar5 = (undefined8 *)*plVar8;
    local_10 = *puVar4;
    uVar1 = *(uint *)(puVar4 + 1) & 0x3fffffff;
    *puVar4 = *puVar5;
    *param_1 = plVar8;
    *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar5 + 1);
    local_8._0_3_ = (undefined3)uVar1;
    local_8 = CONCAT13((byte)(uVar1 >> 0x18) | (byte)(uVar7 << 6) | bVar2 << 7,(undefined3)local_8);
    *puVar5 = local_10;
    *(undefined4 *)(puVar5 + 1) = local_8;
  }
  uVar6 = *puVar4;
  uVar1 = *(uint *)(puVar4 + 1) & 0x3fffffff;
  *puVar4 = local_20;
  *(undefined4 *)(puVar4 + 1) = local_18;
  local_8._0_3_ = (undefined3)uVar1;
  local_8 = CONCAT13((byte)(uVar1 >> 0x18) | (byte)(uVar7 << 6) | bVar2 << 7,(undefined3)local_8);
  local_18 = local_8;
  local_20 = uVar6;
  QVariant::~QVariant((QVariant *)&local_20);
  return;
}

