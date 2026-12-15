// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_001018d8
// address: 0x1018d8
// body: available
// range: 0x1018d8-0x101a93 inclusive
// range: 0x101a98-0x101ac3 inclusive
// range: 0x101ac8-0x101b1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001018d8(long *param_1)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  char *pcVar5;
  long lVar6;
  
  _mcount();
  *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) | 0x10;
  if ((*(byte *)((long)param_1 + 0x4dd) >> 5 & 1) == 0) {
    DataSynchronizationBarrier(3,2,0);
    *(int *)(param_1[0x5d] + 0x14) = (int)param_1[0x6c];
    if ((*(byte *)((long)param_1 + 0x4dd) >> 5 & 1) == 0) {
      DataSynchronizationBarrier(3,2,0);
      *(int *)(param_1[0x5d] + 0x18) = (int)*(undefined8 *)(param_1[0x62] + 8);
    }
  }
  DataSynchronizationBarrier(3,1,0);
  if ((*(uint *)(param_1[0x5c] + 8) & 1) == 0) goto LAB_00101984;
  if ((*(byte *)((long)param_1 + 0x4dd) >> 5 & 1) == 0) {
    DataSynchronizationBarrier(3,2,0);
    *(int *)(param_1[0x5d] + 0x10) = (int)((ulong)param_1[0x6c] >> 0x20);
    lVar6 = *param_1;
    if (lVar6 != 0) goto LAB_00101964;
LAB_00101b10:
    puVar3 = &dummy_dma_ops;
  }
  else {
    lVar6 = *param_1;
    if (lVar6 == 0) goto LAB_00101b10;
LAB_00101964:
    puVar3 = *(undefined **)(lVar6 + 0x218);
    if (puVar3 == (undefined *)0x0) goto LAB_00101b10;
  }
  if (*(code **)(puVar3 + 0x80) == (code *)0x0) {
    puVar4 = *(undefined8 **)(lVar6 + 0x1d8);
    if (puVar4 == (undefined8 *)0x0) goto LAB_00101984;
    if ((lVar6 == 0) || (puVar3 = *(undefined **)(lVar6 + 0x218), puVar3 == (undefined *)0x0)) {
      puVar3 = &dummy_dma_ops;
    }
    if (*(code **)(puVar3 + 0x78) != (code *)0x0) {
      iVar2 = (**(code **)(puVar3 + 0x78))(lVar6,0xffffffffffffffff);
      if (iVar2 == 0) goto LAB_00101984;
      puVar4 = *(undefined8 **)(lVar6 + 0x1d8);
    }
    *puVar4 = 0xffffffffffffffff;
  }
  else {
    iVar2 = (**(code **)(puVar3 + 0x80))(lVar6,0xffffffffffffffff);
    if (iVar2 != 0) goto LAB_00101984;
  }
  _dev_info(*param_1,"enabled 64bit DMA\n");
LAB_00101984:
  uVar1 = *(uint *)(param_1 + 0x9b) & 0xffffff0d | 1;
  *(uint *)(param_1 + 0x9b) = uVar1;
  if ((*(byte *)((long)param_1 + 0x4dd) >> 5 & 1) == 0) {
    DataSynchronizationBarrier(3,2,0);
    *(uint *)param_1[0x5d] = uVar1;
  }
  down_write(&ehci_cf_port_reset_rwsem);
  *(undefined4 *)(param_1 + 0x60) = 2;
  if ((*(byte *)((long)param_1 + 0x4dd) >> 5 & 1) == 0) {
    DataSynchronizationBarrier(3,2,0);
    *(undefined4 *)(param_1[0x5d] + 0x40) = 1;
  }
  DataSynchronizationBarrier(3,1,0);
  msleep(5);
  up_write(&ehci_cf_port_reset_rwsem);
  lVar6 = ktime_get_with_offset(0);
  param_1[0x9a] = lVar6;
  DataSynchronizationBarrier(3,1,0);
  if (DAT_0010cd80 == '\0') {
    pcVar5 = "";
  }
  else {
    pcVar5 = ", overcurrent ignored";
  }
  _dev_info(*param_1,"USB %x.%x started, EHCI %x.%02x%s\n",*(byte *)((long)param_1 + 0x4e9) >> 4,
            *(byte *)((long)param_1 + 0x4e9) & 0xf,*(uint *)param_1[0x5c] >> 0x18,
            *(uint *)param_1[0x5c] >> 0x10 & 0xff,pcVar5);
  if ((*(byte *)((long)param_1 + 0x4dd) >> 5 & 1) == 0) {
    DataSynchronizationBarrier(3,2,0);
    *(undefined4 *)(param_1[0x5d] + 8) = 0x37;
  }
  lVar6 = *param_1;
  iVar2 = device_create_file(lVar6,&PTR_s_companion_0010c8b8);
  if (iVar2 == 0) {
    device_create_file(lVar6,&PTR_s_uframe_periodic_max_0010c8d8);
  }
  return 0;
}

