// 功能：功能未能确认；可见调用方 BtConnectData::onBluetoothConnected。
// rea decompile_all
// name: FUN_0060e828
// address: 0x60e828
// body: available
// range: 0x60e828-0x60ea17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0060e828(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  
  lVar3 = *param_1;
  uVar4 = param_1[1] - lVar3 >> 5;
  if (uVar4 == 0) {
    uVar8 = 1;
LAB_0060e9e0:
    uVar13 = uVar8 << 5;
LAB_0060e878:
    puVar5 = operator_new(uVar13);
    lVar14 = (long)puVar5 + uVar13;
    puVar15 = puVar5 + 4;
  }
  else {
    uVar8 = uVar4 * 2;
    uVar13 = 0xffffffffffffffe0;
    if ((uVar8 < uVar4) || (0x7ffffffffffffff < uVar8)) goto LAB_0060e878;
    if (uVar8 != 0) goto LAB_0060e9e0;
    puVar15 = (undefined8 *)0x20;
    lVar14 = 0;
    puVar5 = (undefined8 *)0x0;
  }
  puVar11 = (undefined8 *)((long)puVar5 + ((long)param_2 - lVar3));
  uVar12 = *param_3;
  uVar1 = param_3[1];
  uVar6 = puVar11[1];
  *param_3 = *puVar11;
  param_3[1] = uVar6;
  uVar10 = puVar11[3];
  uVar6 = param_3[2];
  uVar2 = param_3[3];
  *puVar11 = uVar12;
  puVar11[1] = uVar1;
  puVar11[2] = uVar6;
  puVar11[3] = uVar2;
  puVar11 = (undefined8 *)*param_1;
  param_3[2] = 0;
  param_3[3] = uVar10;
  if (puVar11 == param_2) {
    puVar7 = (undefined8 *)param_1[1];
    if (param_2 == puVar7) goto LAB_0060e9b0;
LAB_0060e928:
    puVar11 = param_2;
    puVar9 = puVar15;
    do {
      uVar12 = *puVar11;
      uVar1 = puVar11[1];
      uVar6 = puVar9[1];
      *puVar11 = *puVar9;
      puVar11[1] = uVar6;
      uVar6 = puVar11[2];
      uVar2 = puVar11[3];
      *puVar9 = uVar12;
      puVar9[1] = uVar1;
      uVar12 = puVar9[3];
      puVar11[2] = 0;
      puVar11[3] = uVar12;
      puVar11 = puVar11 + 4;
      puVar9[2] = uVar6;
      puVar9[3] = uVar2;
      puVar9 = puVar9 + 4;
    } while (puVar7 != puVar11);
    puVar11 = param_2 + 4;
    param_2 = (undefined8 *)param_1[1];
    puVar15 = (undefined8 *)
              ((long)puVar15 + ((long)puVar7 - (long)puVar11 & 0xffffffffffffffe0U) + 0x20);
  }
  else {
    puVar15 = puVar5;
    puVar7 = puVar11;
    do {
      puVar9 = puVar7 + 4;
      puVar15[2] = 0;
      uVar6 = puVar15[1];
      uVar12 = *puVar7;
      uVar1 = puVar7[1];
      *puVar7 = *puVar15;
      puVar7[1] = uVar6;
      *puVar15 = uVar12;
      puVar15[1] = uVar1;
      uVar12 = puVar15[3];
      uVar6 = puVar7[2];
      puVar7[2] = puVar15[2];
      puVar15[2] = uVar6;
      uVar6 = puVar7[3];
      puVar7[3] = uVar12;
      puVar15[3] = uVar6;
      puVar15 = puVar15 + 4;
      puVar7 = puVar9;
    } while (param_2 != puVar9);
    puVar7 = (undefined8 *)param_1[1];
    puVar15 = (undefined8 *)
              ((long)puVar5 + ((long)param_2 - (long)(puVar11 + 4) & 0xffffffffffffffe0U) + 0x40);
    if (puVar7 != param_2) goto LAB_0060e928;
  }
  puVar11 = (undefined8 *)*param_1;
  if (puVar11 != param_2) {
    do {
      if ((code *)puVar11[2] != (code *)0x0) {
        (*(code *)puVar11[2])(puVar11,puVar11,3);
      }
      puVar11 = puVar11 + 4;
    } while (puVar11 != param_2);
    param_2 = (undefined8 *)*param_1;
  }
LAB_0060e9b0:
  if (param_2 != (undefined8 *)0x0) {
    operator_delete(param_2);
  }
  *param_1 = (long)puVar5;
  param_1[1] = (long)puVar15;
  param_1[2] = lVar14;
  return;
}

