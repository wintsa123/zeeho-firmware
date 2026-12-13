// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00175730
// address: 0x175730
// body: available
// range: 0x175730-0x175923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00175730(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 local_48;
  long lStack_40;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  uint local_30;
  long local_28 [5];
  
  _mcount();
  uVar10 = *(undefined8 *)(param_1 + 0x1d90);
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[4] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  printk(&DAT_002c49e8,atbm_log,"atbm_dev_set_txpwr_dcxo");
  iVar6 = atbm_hw_priv_chip_id();
  uVar1 = *(uint *)(param_2 + 8);
  uVar7 = 0x1f;
  if (iVar6 == 0x30) {
    uVar7 = 0x3f;
  }
  if ((uVar7 >= uVar1 && (int)uVar1 < 0) == uVar7 < uVar1) {
    uVar2 = *(uint *)(param_2 + 0xc);
    if ((int)uVar2 < 0 || uVar7 < uVar2) {
      printk(&DAT_002c5458,atbm_log,uVar2);
      uVar10 = 0xffffffff;
    }
    else {
      uVar3 = *(uint *)(param_2 + 0x10);
      if ((int)uVar3 < 0 || uVar7 < uVar3) {
        printk(&DAT_002c5470,atbm_log,uVar3);
        uVar10 = 0xffffffff;
      }
      else {
        uVar4 = *(uint *)(param_2 + 0x14);
        if (uVar4 < 0x80) {
          iVar6 = atbm_hw_priv_chip_id();
          if (iVar6 == 0x30) {
            puVar8 = (uint *)(param_2 + 0x18);
            lVar9 = 0;
            do {
              uVar5 = *puVar8;
              puVar8 = puVar8 + 1;
              *(uint *)((long)local_28 + lVar9 * 4) = uVar5;
              if ((int)uVar5 < 0 || uVar7 < uVar5) {
                printk(&DAT_002c54a0,atbm_log);
                return 0xffffffff;
              }
              lVar9 = lVar9 + 1;
            } while (lVar9 != 10);
          }
          lStack_40 = local_28[0] << 0x38;
          local_37 = (undefined1)local_28[1];
          local_48 = (ulong)CONCAT15((char)uVar3,CONCAT14((char)uVar2,uVar1 << 0x18));
          local_38 = (undefined1)((ulong)local_28[0] >> 0x20);
          local_36 = (undefined1)((ulong)local_28[1] >> 0x20);
          local_35 = (undefined1)local_28[2];
          local_34 = (undefined1)((ulong)local_28[2] >> 0x20);
          local_33 = (undefined1)local_28[3];
          local_32 = (undefined1)((ulong)local_28[3] >> 0x20);
          local_31 = (undefined1)local_28[4];
          local_30 = (uint)(byte)((ulong)local_28[4] >> 0x20);
          iVar6 = atbm_hw_priv_chip_id();
          if (iVar6 == 0x5a) {
            atbm_cronus_set_reg_deltagain(&local_48);
          }
          else {
            atbm_set_reg_deltagain(&local_48);
          }
          atbm_DCXOCodeWrite(uVar10,uVar4);
          uVar10 = 0;
        }
        else {
          printk(&DAT_002c5488,atbm_log,uVar4);
          uVar10 = 0xffffffff;
        }
      }
    }
  }
  else {
    printk(&DAT_002c5440,atbm_log,uVar1);
    uVar10 = 0xffffffff;
  }
  return uVar10;
}

