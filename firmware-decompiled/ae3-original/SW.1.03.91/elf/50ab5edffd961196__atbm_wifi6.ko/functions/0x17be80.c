// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_before_load_firmware
// address: 0x17be80
// body: available
// range: 0x17be80-0x17c00b inclusive
// range: 0x17c010-0x17c173 inclusive
// range: 0x17c178-0x17c1af inclusive
// range: 0x17c1b4-0x17c4bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_before_load_firmware(long param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24 [3];
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  _mcount();
  if (param_1 == 0) {
    printk(&DAT_002c70a8,atbm_log,"atbm_before_load_firmware",0x3dc);
    return 0xffffffff;
  }
LAB_0017bec4:
  iVar2 = atbm_reg_read(param_1,0,&local_30,4);
  if (iVar2 < 0) {
    printk(&DAT_002c6f70,atbm_log,"atbm_before_load_firmware");
  }
  else {
    iVar2 = atbm_reg_read(param_1,1,&local_4,4);
    if (iVar2 < 0) {
      printk(&DAT_002c70d0,atbm_log,"atbm_before_load_firmware");
    }
    else {
      local_4 = local_4 & 0xffff | 0x1000;
      iVar2 = atbm_reg_write(param_1,1,&local_4,4);
      if (iVar2 < 0) {
        printk(&DAT_002c7108,atbm_log,"atbm_before_load_firmware");
      }
      else {
        printk(&DAT_002c7140,atbm_log,"atbm_before_load_firmware");
        iVar2 = atbm_reg_read(param_1,1,&local_4,4);
        if (iVar2 < 0) {
          printk(&DAT_002c70d0,atbm_log,"atbm_before_load_firmware");
        }
        else {
          local_4 = local_4 & 0xffff | 0x1000;
          iVar2 = 0;
          iVar3 = atbm_reg_write(param_1,1,&local_4,4);
          if (iVar3 < 0) {
            printk(&DAT_002c7108,atbm_log,"atbm_before_load_firmware");
          }
          else {
            do {
              iVar3 = atbm_reg_read(param_1,1,&local_4,4);
              if (iVar3 < 0) {
                printk(&DAT_002c7168,atbm_log,"atbm_before_load_firmware");
                goto LAB_0017bfbc;
              }
              if (((ushort)local_4 >> 0xd & 1) != 0) goto LAB_0017c018;
              msleep(iVar2);
              iVar2 = iVar2 + (iVar2 >> 1) + 1;
            } while (iVar2 < 3000);
            printk(&DAT_002c7350,atbm_log,"atbm_before_load_firmware");
          }
        }
      }
    }
  }
  goto LAB_0017bfbc;
LAB_0017c018:
  do {
    atbm_direct_read_reg_32(param_1,0x16101028,&local_30);
  } while (local_30 != 5);
  atbm_reg_read(param_1,0,&local_2c,4);
  if ((local_2c >> 0x17 & 1) != 0) {
    local_2c = local_2c | 0x1000000;
    local_28 = local_2c;
    atbm_reg_write(param_1,0,&local_28,4);
  }
  iVar2 = atbm_reg_read(param_1,0,&local_30,4);
  if (-1 < iVar2) {
    local_30 = local_30 | 0x4400;
    local_24[0] = local_30;
    iVar2 = atbm_reg_write(param_1,0,local_24,4);
    if (iVar2 < 0) {
      printk(&DAT_002c7030,atbm_log,"atbm_before_load_firmware");
      goto LAB_0017bfbc;
    }
    iVar2 = atbm_reg_read(param_1,0,&local_30,4);
    if (-1 < iVar2) {
      if ((local_30 >> 10 & 1) == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0x17c1b0);
        (*pcVar1)();
      }
      local_24[1] = 0xb;
      lVar4 = 10;
      iVar2 = atbm_ahb_write(param_1,0x161010dc,local_24 + 1,4);
      do {
        __const_udelay(0x418958);
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
      if (iVar2 < 0) {
        printk(&DAT_002c71d8,atbm_log,"atbm_before_load_firmware");
      }
      else {
        iVar2 = atbm_reg_read(param_1,0,&local_30,4);
        if (iVar2 < 0) {
          printk(&DAT_002c7208,atbm_log,"atbm_before_load_firmware");
        }
        else {
          local_30 = local_30 | 0x400000;
          local_24[2] = local_30;
          iVar2 = atbm_reg_write(param_1,0,local_24 + 2,4);
          if (iVar2 < 0) {
            printk(&DAT_002c7238,atbm_log,"atbm_before_load_firmware");
          }
          else {
            local_30 = local_30 & 0xffbfffff;
            local_18 = local_30;
            iVar2 = atbm_reg_write(param_1,0,&local_18,4);
            if (iVar2 < 0) {
              printk(&DAT_002c7270,atbm_log,"atbm_before_load_firmware");
            }
            else {
              iVar2 = atbm_indirect_read(param_1,0xab0016c,&local_30,4,0x800,3);
              if (iVar2 < 0) {
                printk(&DAT_002c72a8,atbm_log);
              }
              printk(&DAT_002c72c0,atbm_log,"atbm_before_load_firmware",local_30);
              local_30 = local_30 | 1;
              local_14 = local_30;
              iVar2 = atbm_ahb_write(param_1,0xab0016c,&local_14,4);
              if (iVar2 < 0) {
                printk(&DAT_002c72e0,atbm_log);
              }
              iVar2 = atbm_indirect_read(param_1,0xab0016c,&local_30,4,0x800,3);
              if (iVar2 < 0) {
                printk(&DAT_002c72a8,atbm_log);
              }
              printk(&DAT_002c72c0,atbm_log,"atbm_before_load_firmware",local_30);
              local_30 = local_30 & 0xfffffffe;
              local_10 = local_30;
              iVar2 = atbm_ahb_write(param_1,0xab0016c,&local_10,4);
              if (iVar2 < 0) {
                printk(&DAT_002c72e0,atbm_log);
              }
              iVar2 = atbm_indirect_read(param_1,0x16100074,&local_30,4,0x800,3);
              if (iVar2 < 0) {
                printk(&DAT_002c72a8,atbm_log);
              }
              local_30 = local_30 | 2;
              local_c = local_30;
              iVar2 = atbm_ahb_write(param_1,0x16100074,&local_c,4);
              if (iVar2 < 0) {
                printk(&DAT_002c72e0,atbm_log);
              }
              atbm_indirect_read(param_1,0x16100074,&local_30,4,0x800,3);
              printk(&DAT_002c7300,atbm_log,local_30);
              local_30 = local_30 & 0xfffffffd;
              local_8 = local_30;
              iVar2 = atbm_ahb_write(param_1,0x16100074,&local_8,4);
              if (iVar2 < 0) {
                printk(&DAT_002c72e0,atbm_log);
              }
              iVar2 = atbm_indirect_read(param_1,0x16100074,&local_30,4,0x800,3);
              printk(&DAT_002c7318,atbm_log,local_30);
              if (iVar2 == 0) {
                return 0;
              }
            }
          }
        }
      }
      goto LAB_0017bfbc;
    }
  }
  printk(&DAT_002c71a0,atbm_log,"atbm_before_load_firmware");
LAB_0017bfbc:
  do {
    local_4 = 0x51;
    iVar2 = atbm_reg_write_dpll(param_1,0x18,&local_4,4);
  } while (iVar2 < 0);
  atbm_reg_read_dpll(param_1,0x19,&local_4,4);
  printk(&DAT_002c7330,atbm_log,"atbm_before_load_firmware",(undefined1)local_4);
  atbm_reset_lmc_cpu(param_1);
  goto LAB_0017bec4;
}

