// 功能：功能未能确认；可见对 _mcount、memcpy 的调用。
// rea decompile_all
// name: atbm_internat_cmd_get_cfg_txpower
// address: 0x171090
// body: available
// range: 0x171090-0x171163 inclusive
// range: 0x171168-0x171343 inclusive
// range: 0x171348-0x171403 inclusive
// range: 0x171408-0x17149f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int atbm_internat_cmd_get_cfg_txpower(long param_1,long *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uStack_268;
  undefined8 auStack_200 [3];
  uint uStack_1e4;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined4 local_1c8;
  undefined8 local_1c0 [23];
  undefined8 local_108 [33];
  
  _mcount();
  local_1e0 = 0;
  uStack_1d8 = 0;
  local_1d0 = 0;
  local_1c8 = 0;
  memcpy(local_108,&PTR_s_b_1M_2M_002ac530,0x108);
  memcpy(local_1c0,&PTR_s_b_1M_2M_002ac3f0,0xb8);
  if (*param_2 == 0) {
    lVar7 = atbm_mem_zalloc(0x400,0x24000c0);
    *param_2 = lVar7;
    if (lVar7 == 0) {
      printk(&DAT_002c3e70,atbm_log,"atbm_internat_cmd_get_cfg_txpower");
      iVar4 = -0xc;
    }
    else {
      printk(&DAT_002c4098,atbm_log);
      iVar4 = scnprintf(*param_2,0x400,"set absolute power\n");
      if (*(int *)(param_1 + 0x1440) == 0x5c) {
        puVar9 = local_1c0;
        iVar6 = 1;
        puVar8 = &DAT_002d161c;
        do {
          while (iVar6 < 0x18) {
            uVar10 = *puVar9;
            iVar6 = iVar6 + 1;
            puVar9 = puVar9 + 1;
            printk(&DAT_002c40b0,atbm_log,uVar10,*puVar8);
            iVar5 = scnprintf(*param_2 + (long)iVar4,(long)(0x400 - iVar4),"%s=%d\n",uVar10,*puVar8)
            ;
            iVar4 = iVar4 + iVar5;
            puVar8 = puVar8 + 1;
            if (iVar6 == 0x2d) goto LAB_00171210;
          }
          uVar10 = puVar9[-0x15];
          iVar6 = iVar6 + 1;
          puVar9 = puVar9 + 1;
          printk(&DAT_002c40c0,atbm_log,uVar10,*puVar8);
          iVar5 = scnprintf(*param_2 + (long)iVar4,(long)(0x400 - iVar4),"%s_40M=%d\n",uVar10,
                            *puVar8);
          iVar4 = iVar4 + iVar5;
          puVar8 = puVar8 + 1;
        } while (iVar6 != 0x2d);
      }
      else {
        puVar9 = local_108;
        iVar6 = 1;
        printk(&DAT_002c40d0,atbm_log);
        puVar8 = &DAT_002d161c;
        do {
          if (iVar6 < 0x22) {
            uVar10 = *puVar9;
            printk(&DAT_002c40b0,atbm_log,uVar10,*puVar8);
            iVar5 = scnprintf(*param_2 + (long)iVar4,(long)(0x400 - iVar4),"%s=%d\n",uVar10,*puVar8)
            ;
          }
          else {
            uVar10 = puVar9[-0x1f];
            printk(&DAT_002c40c0,atbm_log,uVar10,*puVar8);
            iVar5 = scnprintf(*param_2 + (long)iVar4,(long)(0x400 - iVar4),"%s_40M=%d\n",uVar10,
                              *puVar8);
          }
          iVar6 = iVar6 + 1;
          iVar4 = iVar4 + iVar5;
          puVar9 = puVar9 + 1;
          puVar8 = puVar8 + 1;
        } while (iVar6 != 0x41);
        puVar9 = local_108 + 2;
        puVar8 = (undefined4 *)(rate_txpower_cfg_5g + 4);
        iVar6 = 2;
        printk(&DAT_002c40e0,atbm_log);
        do {
          if (iVar6 - 1U < 0x20) {
            uVar10 = *puVar9;
            printk(&DAT_002c40b0,atbm_log,uVar10,*puVar8);
            iVar5 = scnprintf(*param_2 + (long)iVar4,(long)(0x400 - iVar4),"%s=%d\n",uVar10,*puVar8)
            ;
          }
          else {
            uVar10 = puVar9[-0x1f];
            printk(&DAT_002c40c0,atbm_log,uVar10,*puVar8);
            iVar5 = scnprintf(*param_2 + (long)iVar4,(long)(0x400 - iVar4),"%s_40M=%d\n",uVar10,
                              *puVar8);
          }
          iVar6 = iVar6 + 1;
          iVar4 = iVar4 + iVar5;
          puVar9 = puVar9 + 1;
          puVar8 = puVar8 + 1;
        } while (iVar6 != 0x40);
      }
LAB_00171210:
      if (param_1 == 0) {
        iVar6 = scnprintf(*param_2 + (long)iVar4,(long)(0x400 - iVar4),
                          "\n\n hw_priv is NULL,efuse get fail!\n");
        if (iVar6 < 1) {
          printk(&DAT_002c3f60,atbm_log);
          return iVar4;
        }
      }
      else {
        atbm_get_reg_deltagain(&local_1e0);
        atbm_direct_read_reg_32(param_1,0x16101410,&uStack_1e4);
        uVar3 = local_1e0._5_1_;
        uVar2 = local_1e0._4_1_;
        uVar1 = local_1e0._3_1_;
        local_1e0._0_3_ = CONCAT12((char)(uStack_1e4 & 0x7f),(undefined2)local_1e0);
        iVar6 = scnprintf(*param_2 + (long)iVar4,(long)(0x400 - iVar4),
                          "\n\nreg value : delta_gain1:%d  delta_gain2:%d  delta_gain3:%d  dcxo:%d\n"
                          ,uVar1,uVar2,uVar3,uStack_1e4 & 0x7f);
        if (iVar6 < 1) {
          printk(&DAT_002c3f18,atbm_log);
          return iVar4;
        }
      }
      iVar4 = iVar4 + iVar6;
    }
  }
  else {
    printk(&DAT_002c3e50,atbm_log,"atbm_internat_cmd_get_cfg_txpower");
    iVar4 = -1;
  }
  return iVar4;
}

