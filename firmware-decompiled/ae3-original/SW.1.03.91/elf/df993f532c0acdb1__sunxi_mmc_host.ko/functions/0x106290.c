// 功能：功能未能确认；可见对 _mcount、sunxi_mmc_res_start_addr 的调用。
// rea decompile_all
// name: sunxi_dump_reg
// address: 0x106290
// body: available
// range: 0x106290-0x1062cf inclusive
// range: 0x1062e0-0x10637b inclusive
// range: 0x1063ac-0x10666b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sunxi_dump_reg(long param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  undefined4 *puVar9;
  long local_10;
  undefined8 local_8;
  
  _mcount();
  iVar3 = sunxi_mmc_res_start_addr("clocks",&local_10,0);
  if (-1 < iVar3) {
    uVar1 = 0xe8000000000f07;
    if ((_cpu_hwcaps & 0x10000) == 0) {
      uVar1 = 0xe8000000000707;
    }
    lVar5 = __ioremap(local_10,0x900,uVar1);
    if (lVar5 == 0) {
      printk(&DAT_0010f068);
    }
    else {
      iVar3 = sunxi_mmc_res_start_addr(&DAT_0010f118,&local_8,0);
      if (-1 < iVar3) {
        uVar1 = 0xe8000000000f07;
        if ((_cpu_hwcaps & 0x10000) == 0) {
          uVar1 = 0xe8000000000707;
        }
        puVar4 = (undefined4 *)__ioremap(local_8,0x1100,uVar1);
        if (puVar4 == (undefined4 *)0x0) {
          printk(&DAT_0010f120);
        }
        else {
          lVar6 = *(long *)(param_1 + 0x58);
          if (lVar6 == 0) {
            lVar6 = *(long *)(param_1 + 0x18);
          }
          uVar8 = 0;
          printk(&DAT_0010f170,lVar6,*(undefined4 *)(param_1 + 0x8e0));
          do {
            if ((uVar8 & 0xf) == 0) {
              printk(&DAT_0010efe0,*(long *)(param_1 + 0x710) + uVar8);
            }
            puVar9 = (undefined4 *)(*(long *)(param_1 + 0x710) + uVar8);
            DataSynchronizationBarrier(3,1,0);
            uVar8 = uVar8 + 4;
            printk(&DAT_0010f188,*puVar9);
          } while (uVar8 != 0x150);
          uVar7 = 0;
          printk(&DAT_0010efd8);
          printk(&DAT_0010f190);
          puVar9 = puVar4;
          do {
            if ((uVar7 & 0xf) == 0) {
              printk(&DAT_0010efe0,puVar9);
            }
            uVar2 = *puVar9;
            DataSynchronizationBarrier(3,1,0);
            uVar7 = uVar7 + 4;
            puVar9 = puVar9 + 1;
            printk(&DAT_0010f188,uVar2);
          } while (uVar7 != 0x120);
          puVar9 = puVar4 + 0x80;
          uVar7 = 0x200;
          printk(&DAT_0010efd8);
          printk(&DAT_0010f1a8);
          do {
            if ((uVar7 & 0xf) == 0) {
              printk(&DAT_0010efe0,puVar9);
            }
            uVar2 = *puVar9;
            DataSynchronizationBarrier(3,1,0);
            uVar7 = uVar7 + 4;
            puVar9 = puVar9 + 1;
            printk(&DAT_0010f188,uVar2);
          } while (uVar7 != 0x380);
          printk(&DAT_0010efd8);
          if (local_10 == 0x1c20000) {
            puVar9 = (undefined4 *)(lVar5 + 0x60);
            uVar7 = 0x60;
            printk(&DAT_0010f1c0);
            do {
              if ((uVar7 & 0xf) == 0) {
                printk(&DAT_0010efe0,puVar9);
              }
              uVar2 = *puVar9;
              DataSynchronizationBarrier(3,1,0);
              uVar7 = uVar7 + 4;
              puVar9 = puVar9 + 1;
              printk(&DAT_0010f188,uVar2);
            } while (uVar7 != 0x80);
            puVar9 = (undefined4 *)(lVar5 + 0x80);
            printk(&DAT_0010efd8);
            printk(&DAT_0010f1e0);
            uVar7 = 0x80;
            do {
              if ((uVar7 & 0xf) == 0) {
                printk(&DAT_0010efe0,puVar9);
              }
              uVar2 = *puVar9;
              DataSynchronizationBarrier(3,1,0);
              uVar7 = uVar7 + 4;
              puVar9 = puVar9 + 1;
              printk(&DAT_0010f188,uVar2);
            } while (uVar7 != 0xa0);
            puVar9 = (undefined4 *)(lVar5 + 0x2c0);
            uVar7 = 0x2c0;
            printk(&DAT_0010efd8);
            printk(&DAT_0010f200);
            do {
              if ((uVar7 & 0xf) == 0) {
                printk(&DAT_0010efe0,puVar9);
              }
              uVar2 = *puVar9;
              DataSynchronizationBarrier(3,1,0);
              uVar7 = uVar7 + 4;
              puVar9 = puVar9 + 1;
              printk(&DAT_0010f188,uVar2);
            } while (uVar7 != 0x2dc);
          }
          else {
            puVar9 = (undefined4 *)(lVar5 + 0x20);
            uVar7 = 0x20;
            printk(&DAT_0010f218);
            do {
              if ((uVar7 & 0xf) == 0) {
                printk(&DAT_0010efe0,puVar9);
              }
              uVar2 = *puVar9;
              DataSynchronizationBarrier(3,1,0);
              uVar7 = uVar7 + 4;
              puVar9 = puVar9 + 1;
              printk(&DAT_0010f188,uVar2);
            } while (uVar7 != 0x2c);
            puVar9 = (undefined4 *)(lVar5 + 0x830);
            uVar7 = 0x830;
            printk(&DAT_0010efd8);
            do {
              if ((uVar7 & 0xf) == 0) {
                printk(&DAT_0010efe0,puVar9);
              }
              uVar2 = *puVar9;
              DataSynchronizationBarrier(3,1,0);
              uVar7 = uVar7 + 4;
              puVar9 = puVar9 + 1;
              printk(&DAT_0010f188,uVar2);
            } while (uVar7 != 0x850);
          }
          printk(&DAT_0010efd8);
          __iounmap(puVar4);
          __iounmap(lVar5);
        }
      }
    }
  }
  return;
}

