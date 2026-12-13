// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00102128
// address: 0x102128
// body: available
// range: 0x102128-0x102473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00102128(long param_1,undefined8 param_2,char *param_3,undefined8 param_4)

{
  long lVar1;
  uint *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  
  _mcount();
  if (param_1 == 0) {
    printk(&DAT_0010bb80);
    param_4 = 0;
  }
  else {
    lVar5 = *(long *)(param_1 + 0xa0);
    if (lVar5 == 0) {
      printk(&DAT_0010bd28);
      param_4 = 0;
    }
    else {
      param_1 = param_1 + 0x60;
      mutex_lock(param_1);
      printk("ehci_ed_test:%s\n",param_3);
      iVar3 = strncmp(param_3,"test_not_operating",0x12);
      if (iVar3 == 0) {
        uVar6 = 0;
        printk("test_mode:0x%x\n",0);
      }
      else {
        iVar3 = strncmp(param_3,"test_j_state",0xc);
        if (iVar3 == 0) {
          uVar6 = 0x10000;
          printk("test_mode:0x%x\n");
        }
        else {
          iVar3 = strncmp(param_3,"test_k_state",0xc);
          if (iVar3 == 0) {
            uVar6 = 0x20000;
            printk("test_mode:0x%x\n");
          }
          else {
            iVar3 = strncmp(param_3,"test_se0_nak",0xc);
            if (iVar3 == 0) {
              uVar6 = 0x30000;
              printk("test_mode:0x%x\n");
            }
            else {
              iVar3 = strncmp(param_3,"test_pack",9);
              if (iVar3 == 0) {
                uVar6 = 0x40000;
                printk("test_mode:0x%x\n");
              }
              else {
                iVar3 = strncmp(param_3,"test_force_enable",0x11);
                if (iVar3 == 0) {
                  uVar6 = 0x50000;
                  printk("test_mode:0x%x\n");
                }
                else {
                  iVar3 = strncmp(param_3,"test_mask",9);
                  if (iVar3 != 0) {
                    printk(&DAT_0010bdf0);
                    mutex_unlock(param_1);
                    return param_4;
                  }
                  uVar6 = 0xf0000;
                  printk("test_mode:0x%x\n");
                }
              }
            }
          }
        }
      }
      lVar1 = lVar5 + 0x228;
      printk("regs: 0x%p\n",*(undefined8 *)(lVar5 + 0x130));
      lVar4 = *(long *)(lVar5 + 0x130);
      if ((*(byte *)(lVar5 + 0x4dd) >> 5 & 1) == 0) {
        DataSynchronizationBarrier(3,2,0);
        *(undefined4 *)(lVar4 + 0x18) = 0;
      }
      FUN_001003f8(lVar1,lVar4);
      FUN_00100440(lVar1,lVar4);
      if ((*(byte *)(lVar5 + 0x4dd) >> 5 & 1) == 0) {
        DataSynchronizationBarrier(3,2,0);
        *(undefined4 *)(lVar4 + 0x50) = 1;
      }
      puVar2 = (uint *)(lVar4 + 0x10);
      FUN_00100488(lVar1,lVar4);
      DataSynchronizationBarrier(3,1,0);
      if ((*(byte *)(lVar5 + 0x4dd) >> 5 & 1) == 0) {
        DataSynchronizationBarrier(3,2,0);
        *puVar2 = *puVar2 | 2;
      }
      do {
        DataSynchronizationBarrier(3,1,0);
      } while ((*puVar2 >> 1 & 1) != 0);
      iVar3 = FUN_001020f0(lVar4);
      if (iVar3 == 0) {
        printk(&DAT_0010be30,"__ehci_ed_test",0xbe);
      }
      DataSynchronizationBarrier(3,1,0);
      if ((*(byte *)(lVar5 + 0x4dd) >> 5 & 1) == 0) {
        DataSynchronizationBarrier(3,2,0);
        *puVar2 = *puVar2 | 1;
      }
      do {
        iVar3 = FUN_001020f0(lVar4);
      } while (iVar3 != 0);
      if ((*(byte *)(lVar5 + 0x4dd) >> 5 & 1) == 0) {
        DataSynchronizationBarrier(3,2,0);
        *(undefined4 *)(lVar4 + 0x50) = 1;
        if ((*(byte *)(lVar5 + 0x4dd) >> 5 & 1) == 0) {
          DataSynchronizationBarrier(3,2,0);
          *puVar2 = 0x1000;
        }
      }
      puVar2 = (uint *)(lVar4 + 0x54);
      FUN_001003f8(lVar1,lVar4);
      FUN_00100440(lVar1,lVar4);
      DataSynchronizationBarrier(3,1,0);
      if ((*(byte *)(lVar5 + 0x4dd) >> 5 & 1) == 0) {
        DataSynchronizationBarrier(3,2,0);
        *puVar2 = *puVar2 | 0x80;
      }
      FUN_00100488(lVar1,lVar4);
      do {
        iVar3 = FUN_001020f0(lVar4);
      } while (iVar3 == 0);
      printk("Start Host Test,mode:0x%x!\n",uVar6);
      DataSynchronizationBarrier(3,1,0);
      if ((*(byte *)(lVar5 + 0x4dd) >> 5 & 1) == 0) {
        DataSynchronizationBarrier(3,2,0);
        *puVar2 = uVar6 | *puVar2 & 0xfff0ffff;
      }
      printk("End Host Test,mode:0x%x!\n",uVar6);
      mutex_unlock(param_1);
    }
  }
  return param_4;
}

