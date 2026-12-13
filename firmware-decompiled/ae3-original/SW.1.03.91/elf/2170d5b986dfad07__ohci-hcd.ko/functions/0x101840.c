// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00101840
// address: 0x101840
// body: available
// range: 0x101840-0x1019fb inclusive
// range: 0x101a00-0x101a8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00101840(undefined8 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  uint *puVar6;
  
  _mcount();
  if (param_1 == (undefined8 *)0x0) {
    uVar5 = 0xffffffff;
    printk(&DAT_00108170);
  }
  else {
    iVar2 = usb_disabled();
    if (iVar2 == 0) {
      puVar6 = (uint *)param_1[0x15];
      if (puVar6 == (uint *)0x0) {
        uVar5 = 0xfffffff4;
        printk(&DAT_001080b8);
      }
      else {
        uVar1 = *puVar6;
        *(undefined8 **)(puVar6 + 0x3a) = param_1;
        uVar5 = *param_1;
        *(uint **)(&DAT_00109300 + (ulong)uVar1 * 8) = puVar6;
        printk("[%s%d]: probe, pdev->name: %s, sunxi_ohci: 0x%p\n","sunxi-ohci",uVar1,uVar5,puVar6);
        puVar6[0x18] = 0x58;
        *(long *)(puVar6 + 0x16) = *(long *)(puVar6 + 0xe) + 0x400;
        if (((*puVar6 == 0) && (puVar6[0x6e] != 1)) && (DAT_00108eb8 != 0)) {
          DAT_00108eb8 = 0;
          printk("[%s%d]: Not init ohci0\n","sunxi-ohci",0);
          uVar5 = 0;
        }
        else {
          puVar3 = (undefined8 *)usb_create_hcd(&PTR_s_ohci_hcd_00107258,param_1 + 2,"sunxi-ohci");
          if (puVar3 == (undefined8 *)0x0) {
            printk(&DAT_00108208);
          }
          else {
            puVar3[0x27] = **(undefined8 **)(puVar6 + 10);
            puVar3[0x28] = 0x58;
            puVar3[0x26] = *(undefined8 *)(puVar6 + 0x16);
            *(undefined8 **)(puVar6 + 0x3c) = puVar3;
            uVar4 = regulator_get(param_1 + 2,"drvvbus");
            *(ulong *)(puVar6 + 0x6a) = uVar4;
            if (uVar4 < 0xfffffffffffff001) {
              (**(code **)(puVar6 + 0x92))(puVar6,1);
              (**(code **)(puVar6 + 0x9a))(puVar6,1);
              (**(code **)(puVar6 + 0x96))(puVar6,1);
              *(undefined2 *)(puVar3 + 0x45) = 0;
              *(undefined2 *)((long)puVar3 + 0x22a) = 0;
              uVar5 = _jiffies;
              puVar3[0xb1] = puVar3 + 0xb1;
              puVar3[199] = uVar5;
              puVar3[0xb2] = puVar3 + 0xb1;
              puVar3[0xb3] = puVar3 + 0xb3;
              puVar3[0xb4] = puVar3 + 0xb3;
              iVar2 = usb_add_hcd(puVar3,puVar6[1],0x80);
              if (iVar2 == 0) {
                device_wakeup_enable(*puVar3);
                param_1[0x16] = puVar3;
                if ((*(byte *)((long)param_1 + 0xbc) >> 2 & 1) == 0) {
                  *(byte *)((long)param_1 + 0xbc) = *(byte *)((long)param_1 + 0xbc) | 2;
                }
                *(undefined1 *)(puVar6 + 0x6d) = 1;
                if (puVar6[0x6f] == 0) {
                  puVar6[0xcc] = 0xffffffe0;
                  puVar6[0xcd] = 0xf;
                  *(uint **)(puVar6 + 0xce) = puVar6 + 0xce;
                  *(uint **)(puVar6 + 0xd0) = puVar6 + 0xce;
                  *(code **)(puVar6 + 0xd2) = FUN_00101ba0;
                  return 0;
                }
                return 0;
              }
              printk(&DAT_00108260);
              FUN_001005a8(puVar6);
            }
            else {
              printk(&DAT_00108238,"sunxi_insmod_ohci",0x123);
              puVar6[0x6a] = 0;
              puVar6[0x6b] = 0;
            }
            usb_put_hcd(puVar3);
          }
          uVar5 = 0xfffffff4;
          puVar6[0x3c] = 0;
          puVar6[0x3d] = 0;
        }
      }
    }
    else {
      uVar5 = 0xffffffed;
      printk(&DAT_00108190);
    }
  }
  return uVar5;
}

