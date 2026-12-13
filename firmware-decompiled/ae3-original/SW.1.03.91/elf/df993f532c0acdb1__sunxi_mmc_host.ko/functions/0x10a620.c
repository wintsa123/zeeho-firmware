// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_0010a620
// address: 0x10a620
// body: available
// range: 0x10a620-0x10a7f3 inclusive
// range: 0x10a7f8-0x10a87b inclusive
// range: 0x10a880-0x10a9db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010a620(long *param_1,undefined8 param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined1 auVar14 [16];
  uint local_48 [18];
  
  _mcount();
  lVar10 = *param_1;
  local_48[0] = 0xffffffff;
  local_48[1] = 0xffffffff;
  local_48[2] = 1;
  local_48[3] = 1;
  local_48[4] = 0;
  local_48[5] = 0;
  local_48[6] = 1;
  local_48[7] = 0;
  local_48[8] = 0;
  local_48[9] = 1;
  local_48[10] = 1;
  local_48[0xb] = 2;
  local_48[0xc] = 0;
  local_48[0xd] = 2;
  local_48[0xe] = 1;
  local_48[0xf] = 3;
  local_48[0x10] = 0;
  local_48[0x11] = 3;
  if ((int)param_1[0x3c] == 2) {
    bVar5 = *(char *)(lVar10 + 0x34a) == '\n';
    uVar6 = 0x18;
    if (bVar5) {
      uVar6 = 0x1b0;
    }
    uVar9 = 0x10;
    if (!bVar5) {
      uVar9 = 1;
    }
  }
  else {
    uVar6 = 0x18;
    uVar9 = 1;
  }
  if (uVar6 <= param_3) {
    uVar4 = *(undefined4 *)(param_1[2] + 0x140);
    DataSynchronizationBarrier(3,1,0);
    lVar13 = param_1[4];
    puVar12 = (undefined8 *)*param_1;
    clk_disable(lVar13);
    clk_unprepare(lVar13);
    DataSynchronizationBarrier(3,2,0);
    *(undefined4 *)(param_1[2] + 0x140) = uVar4;
    lVar13 = param_1[4];
    auVar14 = clk_prepare(lVar13);
    uVar8 = auVar14._0_8_ & 0xffffffff;
    if (auVar14._0_4_ == 0) {
      uVar7 = clk_enable(lVar13,auVar14._8_8_,uVar8);
      uVar8 = uVar7 & 0xffffffff;
      if ((int)uVar7 == 0) goto LAB_0010a8d8;
      clk_unprepare(lVar13);
    }
    dev_err(*puVar12,"Enable mmc clk err %d\n",uVar8);
LAB_0010a8d8:
    uVar9 = *(uint *)(param_1[2] + 0x5c);
    DataSynchronizationBarrier(3,1,0);
    uVar6 = uVar9 & 0x7fffffff;
    DataSynchronizationBarrier(3,2,0);
    *(uint *)(param_1[2] + 0x5c) = uVar6;
    DataSynchronizationBarrier(3,2,0);
    lVar13 = param_1[2];
    *(uint *)(lVar13 + 0x5c) = uVar6 | 0x80000000;
    if ((*(char *)(lVar10 + 0x34a) == '\n') && ((uVar9 & 1) != 0)) {
      puVar1 = (uint *)(lVar13 + 0x800);
      DataSynchronizationBarrier(3,1,0);
      DataSynchronizationBarrier(3,2,0);
      lVar13 = param_1[2];
      *(uint *)(lVar13 + 0x800) = *puVar1 & 0xfffffff0 | 0x80;
    }
    DataSynchronizationBarrier(3,1,0);
    _dev_info(*(undefined8 *)*param_1,"REG_DRV_DL: 0x%08x\n",*(undefined4 *)(lVar13 + 0x140));
    DataSynchronizationBarrier(3,1,0);
    _dev_info(*(undefined8 *)*param_1,"REG_SD_NTSR: 0x%08x\n",*(undefined4 *)(param_1[2] + 0x5c));
    DataSynchronizationBarrier(3,1,0);
    _dev_info(*(undefined8 *)*param_1,"REG_NTDL_HS400: 0x%08x\n",*(undefined4 *)(param_1[2] + 0x800)
             );
    _dev_info(*(undefined8 *)*param_1,"sunxi v5p3x retry give up\n");
    return 0xffffffff;
  }
  uVar6 = 0;
  if (uVar9 * 3 != 0) {
    uVar6 = param_3 / (uVar9 * 3);
  }
  uVar2 = local_48[(ulong)uVar6 * 2 + 1];
  uVar3 = *(uint *)(param_1[2] + 0x140);
  DataSynchronizationBarrier(3,1,0);
  if ((int)local_48[(ulong)uVar6 * 2] < 1) {
    uVar11 = uVar3 & 0xfffcffff;
    if (local_48[(ulong)uVar6 * 2] != 0) {
      uVar11 = uVar3;
    }
  }
  else {
    uVar11 = uVar3 | 0x30000;
  }
  lVar13 = param_1[4];
  puVar12 = (undefined8 *)*param_1;
  clk_disable(lVar13);
  clk_unprepare(lVar13);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(param_1[2] + 0x140) = uVar11;
  lVar13 = param_1[4];
  auVar14 = clk_prepare(lVar13);
  uVar8 = auVar14._0_8_ & 0xffffffff;
  if (auVar14._0_4_ == 0) {
    uVar7 = clk_enable(lVar13,auVar14._8_8_,uVar8);
    uVar8 = uVar7 & 0xffffffff;
    if ((int)uVar7 == 0) goto LAB_0010a71c;
    clk_unprepare(lVar13);
  }
  dev_err(*puVar12,"Enable mmc clk err %d\n",uVar8);
LAB_0010a71c:
  uVar6 = *(uint *)(param_1[2] + 0x5c);
  DataSynchronizationBarrier(3,1,0);
  if (-1 < (int)uVar2) {
    uVar6 = (uVar2 & 3) << 8 | (uVar2 & 3) << 4 | uVar6 & 0xfffffccf;
  }
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(param_1[2] + 0x5c) = uVar6 & 0x7fffffff;
  DataSynchronizationBarrier(3,2,0);
  lVar13 = param_1[2];
  *(uint *)(lVar13 + 0x5c) = uVar6 & 0x7fffffff | 0x80000000;
  if ((*(char *)(lVar10 + 0x34a) == '\n') && ((uVar6 & 1) != 0)) {
    puVar1 = (uint *)(lVar13 + 0x800);
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    uVar6 = 0;
    if (uVar9 != 0) {
      uVar6 = param_3 / uVar9;
    }
    lVar13 = param_1[2];
    *(uint *)(lVar13 + 0x800) = param_3 - uVar6 * uVar9 | 0x80 | *puVar1 & 0xfffffff0;
  }
  DataSynchronizationBarrier(3,1,0);
  _dev_info(*(undefined8 *)*param_1,"REG_DRV_DL: 0x%08x\n",*(undefined4 *)(lVar13 + 0x140));
  DataSynchronizationBarrier(3,1,0);
  _dev_info(*(undefined8 *)*param_1,"REG_SD_NTSR: 0x%08x\n",*(undefined4 *)(param_1[2] + 0x5c));
  DataSynchronizationBarrier(3,1,0);
  _dev_info(*(undefined8 *)*param_1,"REG_NTDL_HS400: 0x%08x\n",*(undefined4 *)(param_1[2] + 0x800));
  return 0;
}

