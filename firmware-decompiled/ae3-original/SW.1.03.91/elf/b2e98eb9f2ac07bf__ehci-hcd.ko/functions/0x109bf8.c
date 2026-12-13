// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: sunxi_insmod_ehci
// address: 0x109bf8
// body: available
// range: 0x109bf8-0x109db3 inclusive
// range: 0x109db8-0x109e83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 sunxi_insmod_ehci(undefined8 *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  undefined8 uVar9;
  
  _mcount();
  puVar8 = (uint *)param_1[0x15];
  if (puVar8 == (uint *)0x0) {
    printk(&DAT_0010be80);
    uVar9 = 0xfffffff4;
  }
  else {
    uVar2 = *puVar8;
    uVar3 = puVar8[1];
    *(undefined8 **)(puVar8 + 0x3a) = param_1;
    *(uint **)(&DAT_0010cd90 + (ulong)uVar2 * 8) = puVar8;
    printk("[%s%d]: probe, pdev->name: %s, sunxi_ehci: 0x%p, 0x:%p, irq_no:%x\n","sunxi-ehci",
           (ulong)uVar2,*param_1,puVar8,*(undefined8 *)(puVar8 + 0xe),uVar3);
    *(undefined8 *)(puVar8 + 0x12) = *(undefined8 *)(puVar8 + 0xe);
    puVar8[0x14] = 0x58;
    if (((*puVar8 != 0) || (puVar8[0x6e] == 1)) || (DAT_0010c8f8 == 0)) {
      puVar1 = param_1 + 2;
      puVar5 = (undefined8 *)usb_create_hcd(&PTR_s_ehci_hcd_0010aef0,puVar1,"sunxi-ehci");
      if (puVar5 == (undefined8 *)0x0) {
        uVar9 = 0xfffffff4;
        printk(&DAT_0010c218);
      }
      else {
        puVar5[0x27] = **(undefined8 **)(puVar8 + 10);
        puVar5[0x28] = 0x58;
        puVar5[0x26] = *(undefined8 *)(puVar8 + 0x12);
        *(undefined8 **)(puVar8 + 0x3c) = puVar5;
        uVar6 = regulator_get(puVar1,"drvvbus");
        *(ulong *)(puVar8 + 0x6a) = uVar6;
        if (uVar6 < 0xfffffffffffff001) {
          (**(code **)(puVar8 + 0x92))(puVar8,0);
          (**(code **)(puVar8 + 0x9a))(puVar8,1);
          (**(code **)(puVar8 + 0x96))(puVar8,1);
          puVar7 = (undefined4 *)puVar5[0x26];
          puVar5[0x5c] = puVar7;
          DataSynchronizationBarrier(3,1,0);
          puVar5[0x5d] = (long)puVar7 + (ulong)(byte)*puVar7;
          DataSynchronizationBarrier(3,1,0);
          *(undefined4 *)(puVar5 + 0x5f) = *(undefined4 *)(puVar5[0x5c] + 4);
          iVar4 = usb_add_hcd(puVar5,puVar8[1],0x80);
          if (iVar4 == 0) {
            device_wakeup_enable(*puVar5);
            param_1[0x16] = puVar5;
            device_create_file(puVar1,&PTR_s_ed_test_0010c908);
            device_create_file(puVar1,&PTR_s_phy_threshold_0010c928);
            device_create_file(puVar1,&PTR_s_phy_range_0010c948);
            if ((*(byte *)((long)param_1 + 0xbc) >> 2 & 1) == 0) {
              *(byte *)((long)param_1 + 0xbc) = *(byte *)((long)param_1 + 0xbc) | 2;
            }
            *(undefined1 *)(puVar8 + 0x6d) = 1;
            if (puVar8[0x6f] == 0) {
              *(uint **)(puVar8 + 0xce) = puVar8 + 0xce;
              puVar8[0xcc] = 0xffffffe0;
              puVar8[0xcd] = 0xf;
              *(uint **)(puVar8 + 0xd0) = puVar8 + 0xce;
              *(code **)(puVar8 + 0xd2) = FUN_00101b60;
              return 0;
            }
            return 0;
          }
          uVar9 = 0xfffffff4;
          printk(&DAT_0010c270);
          FUN_001004d0(puVar8);
        }
        else {
          uVar9 = 0;
          printk(&DAT_0010c248,"sunxi_insmod_ehci",0x26e);
          puVar8[0x6a] = 0;
          puVar8[0x6b] = 0;
        }
        usb_put_hcd(puVar5);
      }
      puVar8[0x3c] = 0;
      puVar8[0x3d] = 0;
      *(undefined8 *)(&DAT_0010cd90 + (ulong)*puVar8 * 8) = 0;
      return uVar9;
    }
    DAT_0010c8f8 = 0;
    printk("[%s%d]: Not init ehci0\n","sunxi-ehci",0);
    uVar9 = 0;
  }
  return uVar9;
}

