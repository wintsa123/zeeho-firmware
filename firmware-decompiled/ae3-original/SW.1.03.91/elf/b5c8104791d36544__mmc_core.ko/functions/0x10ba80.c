// 功能：功能未能确认；可见对 _mcount、mmc_go_idle 的调用。
// rea decompile_all
// name: mmc_sd_get_cid
// address: 0x10ba80
// body: available
// range: 0x10ba80-0x10bc23 inclusive
// range: 0x10bc28-0x10bc57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mmc_sd_get_cid(long param_1,uint param_2,undefined8 param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  
  _mcount();
  iVar6 = 10;
  uVar5 = param_2;
  do {
    if (iVar6 == 0) goto LAB_0010bb90;
    mmc_go_idle(param_1);
    iVar2 = mmc_send_if_cond(param_1,uVar5);
    uVar3 = uVar5 | 0x40000000;
    if (iVar2 != 0) {
      uVar3 = uVar5;
    }
    uVar5 = uVar3 | 0x1000000;
    if ((*(uint *)(param_1 + 0x314) & 0xf8000) == 0) {
      uVar5 = uVar3;
    }
LAB_0010bb00:
    iVar2 = 1 << (ulong)(*(ushort *)(param_1 + 0x344) & 0x1f);
    uVar3 = *(uint *)(param_1 + 0x30c);
    if (iVar2 == 0x40000) {
LAB_0010bb30:
      uVar1 = uVar5 | 0x10000000;
      if (uVar3 < 0x97) {
        uVar1 = uVar5;
      }
      uVar5 = uVar1;
    }
    else {
      if (iVar2 < 0x40001) {
        if (iVar2 == 0x80) {
          uVar3 = *(uint *)(param_1 + 0x310);
        }
        else if (iVar2 != 0x20000) goto LAB_0010bb3c;
        goto LAB_0010bb30;
      }
      if ((iVar2 == 0x100000) || (iVar2 == 0x200000)) {
        uVar3 = *(uint *)(param_1 + 0x308);
        goto LAB_0010bb30;
      }
    }
LAB_0010bb3c:
    iVar2 = mmc_send_app_op_cond(param_1,uVar5,param_4);
    if (iVar2 != 0) {
      return;
    }
    uVar3 = *(uint *)(param_1 + 0x314) & 0x10;
    if (param_4 == (uint *)0x0 || uVar3 != 0) {
LAB_0010bbf8:
      if (uVar3 != 0) {
        mmc_send_cid(param_1,param_3);
        return;
      }
LAB_0010bc28:
      mmc_all_send_cid(param_1,param_3);
      return;
    }
    if (((*param_4 ^ 0xffffffff) & 0x41000000) != 0) goto LAB_0010bc28;
    iVar2 = mmc_set_signal_voltage(param_1,1,param_2);
    if (iVar2 != -0xb) {
      if (iVar2 == 0) {
        uVar3 = *(uint *)(param_1 + 0x314) & 0x10;
        goto LAB_0010bbf8;
      }
      iVar6 = 0;
LAB_0010bb90:
      lVar4 = *(long *)(param_1 + 0x58);
      uVar3 = uVar5 & 0xfeffffff;
      if (lVar4 == 0) {
        lVar4 = *(long *)(param_1 + 0x18);
      }
      printk(&DAT_001175c0,lVar4);
      mmc_go_idle(param_1);
      iVar2 = mmc_send_if_cond(param_1,uVar3);
      uVar5 = uVar3 | 0x40000000;
      if (iVar2 != 0) {
        uVar5 = uVar3;
      }
      goto LAB_0010bb00;
    }
    iVar6 = iVar6 + -1;
  } while( true );
}

