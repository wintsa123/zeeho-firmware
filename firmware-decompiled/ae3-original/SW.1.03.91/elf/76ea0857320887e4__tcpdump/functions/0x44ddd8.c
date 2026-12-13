// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0044ddd8
// address: 0x44ddd8
// body: available
// range: 0x44ddd8-0x44e1d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_0044ddd8(long param_1,undefined1 *param_2,undefined1 *param_3,uint param_4)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined1 *puVar3;
  uint uVar4;
  code *pcVar5;
  
  puVar3 = param_2;
  uVar4 = param_4;
  while( true ) {
    if (uVar4 == 0) {
      return puVar3;
    }
    pcVar5 = *(code **)(param_1 + 0x98);
    if (uVar4 < 0x68) break;
    if ((*(ulong *)(param_1 + 0x80) < 2) ||
       ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 2) < puVar3)) goto LAB_0044debc;
    uVar1 = FUN_0046c6ac(&DAT_004968b0,"%u",CONCAT11(*puVar3,puVar3[1]));
    (*pcVar5)(param_1,"\n\t  port_no %s",uVar1);
    uVar2 = *(ulong *)(param_1 + 0x80);
    if (*(int *)(param_1 + 0x28) < 2) {
      if ((uVar2 < 0x66) || ((undefined1 *)(uVar2 - 0x66) < puVar3 + 2)) goto LAB_0044debc;
    }
    else {
      if (((uVar2 < 8) || ((undefined1 *)(uVar2 - 6) < puVar3 + 2)) ||
         ((undefined1 *)(uVar2 - 8) < puVar3 + 8)) goto LAB_0044debc;
      uVar2 = (*(ulong *)(puVar3 + 8) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(puVar3 + 8) & 0xff00ff00ff00ff) << 8;
      uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
      (**(code **)(param_1 + 0x98))(param_1,", rx_packets %lu",uVar2 >> 0x20 | uVar2 << 0x20);
      if ((*(ulong *)(param_1 + 0x80) < 8) ||
         ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 8) < puVar3 + 0x10)) goto LAB_0044debc;
      uVar2 = (*(ulong *)(puVar3 + 0x10) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(puVar3 + 0x10) & 0xff00ff00ff00ff) << 8;
      uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
      (**(code **)(param_1 + 0x98))(param_1,", tx_packets %lu",uVar2 >> 0x20 | uVar2 << 0x20);
      if ((*(ulong *)(param_1 + 0x80) < 8) ||
         ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 8) < puVar3 + 0x18)) goto LAB_0044debc;
      uVar2 = (*(ulong *)(puVar3 + 0x18) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(puVar3 + 0x18) & 0xff00ff00ff00ff) << 8;
      uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
      (**(code **)(param_1 + 0x98))(param_1,", rx_bytes %lu",uVar2 >> 0x20 | uVar2 << 0x20);
      if ((*(ulong *)(param_1 + 0x80) < 8) ||
         ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 8) < puVar3 + 0x20)) goto LAB_0044debc;
      uVar2 = (*(ulong *)(puVar3 + 0x20) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(puVar3 + 0x20) & 0xff00ff00ff00ff) << 8;
      uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
      (**(code **)(param_1 + 0x98))(param_1,", tx_bytes %lu",uVar2 >> 0x20 | uVar2 << 0x20);
      if ((*(ulong *)(param_1 + 0x80) < 8) ||
         ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 8) < puVar3 + 0x28)) goto LAB_0044debc;
      uVar2 = (*(ulong *)(puVar3 + 0x28) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(puVar3 + 0x28) & 0xff00ff00ff00ff) << 8;
      uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
      (**(code **)(param_1 + 0x98))(param_1,", rx_dropped %lu",uVar2 >> 0x20 | uVar2 << 0x20);
      if ((*(ulong *)(param_1 + 0x80) < 8) ||
         ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 8) < puVar3 + 0x30)) goto LAB_0044debc;
      uVar2 = (*(ulong *)(puVar3 + 0x30) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(puVar3 + 0x30) & 0xff00ff00ff00ff) << 8;
      uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
      (**(code **)(param_1 + 0x98))(param_1,", tx_dropped %lu",uVar2 >> 0x20 | uVar2 << 0x20);
      if ((*(ulong *)(param_1 + 0x80) < 8) ||
         ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 8) < puVar3 + 0x38)) goto LAB_0044debc;
      uVar2 = (*(ulong *)(puVar3 + 0x38) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(puVar3 + 0x38) & 0xff00ff00ff00ff) << 8;
      uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
      (**(code **)(param_1 + 0x98))(param_1,", rx_errors %lu",uVar2 >> 0x20 | uVar2 << 0x20);
      if ((*(ulong *)(param_1 + 0x80) < 8) ||
         ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 8) < puVar3 + 0x40)) goto LAB_0044debc;
      uVar2 = (*(ulong *)(puVar3 + 0x40) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(puVar3 + 0x40) & 0xff00ff00ff00ff) << 8;
      uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
      (**(code **)(param_1 + 0x98))(param_1,", tx_errors %lu",uVar2 >> 0x20 | uVar2 << 0x20);
      if ((*(ulong *)(param_1 + 0x80) < 8) ||
         ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 8) < puVar3 + 0x48)) goto LAB_0044debc;
      uVar2 = (*(ulong *)(puVar3 + 0x48) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(puVar3 + 0x48) & 0xff00ff00ff00ff) << 8;
      uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
      (**(code **)(param_1 + 0x98))(param_1,", rx_frame_err %lu",uVar2 >> 0x20 | uVar2 << 0x20);
      if ((*(ulong *)(param_1 + 0x80) < 8) ||
         ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 8) < puVar3 + 0x50)) goto LAB_0044debc;
      uVar2 = (*(ulong *)(puVar3 + 0x50) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(puVar3 + 0x50) & 0xff00ff00ff00ff) << 8;
      uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
      (**(code **)(param_1 + 0x98))(param_1,", rx_over_err %lu",uVar2 >> 0x20 | uVar2 << 0x20);
      if ((*(ulong *)(param_1 + 0x80) < 8) ||
         ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 8) < puVar3 + 0x58)) goto LAB_0044debc;
      uVar2 = (*(ulong *)(puVar3 + 0x58) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(puVar3 + 0x58) & 0xff00ff00ff00ff) << 8;
      uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
      (**(code **)(param_1 + 0x98))(param_1,", rx_crc_err %lu",uVar2 >> 0x20 | uVar2 << 0x20);
      if ((*(ulong *)(param_1 + 0x80) < 8) ||
         ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 8) < puVar3 + 0x60)) goto LAB_0044debc;
      uVar2 = (*(ulong *)(puVar3 + 0x60) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(puVar3 + 0x60) & 0xff00ff00ff00ff) << 8;
      uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
      (**(code **)(param_1 + 0x98))(param_1,", collisions %lu",uVar2 >> 0x20 | uVar2 << 0x20);
    }
    uVar4 = uVar4 - 0x68;
    puVar3 = puVar3 + 0x68;
  }
  (*pcVar5)(param_1,&DAT_00494094," (invalid)");
  uVar2 = (ulong)param_4;
  if ((uVar2 <= *(ulong *)(param_1 + 0x80)) &&
     (param_2 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - uVar2))) {
    return param_2 + uVar2;
  }
LAB_0044debc:
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," [|openflow]");
  return param_3;
}

