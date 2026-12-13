// 功能：功能未能确认；可见对 _mcount、seq_printf 的调用。
// rea decompile_all
// name: FUN_001127e0
// address: 0x1127e0
// body: available
// range: 0x1127e0-0x1129e3 inclusive
// range: 0x1129e8-0x112abf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001127e0(long param_1)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  ulong uVar4;
  char *pcVar5;
  long lVar6;
  
  _mcount();
  lVar6 = *(long *)(param_1 + 0x80);
  seq_printf(param_1,"clock:\t\t%u Hz\n",*(undefined4 *)(lVar6 + 0x340));
  if (*(int *)(lVar6 + 0x4f8) != 0) {
    seq_printf(param_1,"actual clock:\t%u Hz\n");
  }
  seq_printf(param_1,"vdd:\t\t%u ",*(undefined2 *)(lVar6 + 0x344));
  uVar3 = *(ushort *)(lVar6 + 0x344);
  if ((0x80 >> (uVar3 & 0x1f) & 1U) == 0) {
    if (((0x17 < uVar3) || (*(long *)(&DAT_00114920 + (long)(int)(uint)uVar3 * 8) == 0)) ||
       (*(long *)(&DAT_00114920 + (long)(int)(uVar3 + 1) * 8) == 0)) {
      seq_printf(param_1,"(invalid)\n");
      cVar1 = *(char *)(lVar6 + 0x346);
      goto joined_r0x00112870;
    }
    seq_printf(param_1,"(%s ~ %s V)\n");
  }
  else {
    seq_printf(param_1,"(1.65 - 1.95 V)\n");
  }
  cVar1 = *(char *)(lVar6 + 0x346);
joined_r0x00112870:
  if (cVar1 == '\x01') {
    seq_printf(param_1,"bus mode:\t%u (%s)\n",1,"open drain");
    bVar2 = *(byte *)(lVar6 + 0x347);
  }
  else {
    if (cVar1 == '\x02') {
      pcVar5 = "push-pull";
    }
    else {
      pcVar5 = "invalid";
    }
    seq_printf(param_1,"bus mode:\t%u (%s)\n",cVar1,pcVar5);
    bVar2 = *(byte *)(lVar6 + 0x347);
  }
  uVar4 = (ulong)bVar2;
  if (bVar2 < 3) {
    seq_printf(param_1,"chip select:\t%u (%s)\n",uVar4,(&PTR_s_don_t_care_001149e8)[uVar4]);
    bVar2 = *(byte *)(lVar6 + 0x348);
  }
  else {
    seq_printf(param_1,"chip select:\t%u (%s)\n",uVar4,"invalid");
    bVar2 = *(byte *)(lVar6 + 0x348);
  }
  if (bVar2 < 3) {
    pcVar5 = (&PTR_DAT_00114a00)[bVar2];
  }
  else {
    pcVar5 = "invalid";
  }
  seq_printf(param_1,"power mode:\t%u (%s)\n",(ulong)bVar2,pcVar5);
  seq_printf(param_1,"bus width:\t%u (%u bits)\n",*(byte *)(lVar6 + 0x349),
             1 << (ulong)(*(byte *)(lVar6 + 0x349) & 0x1f));
  switch(*(undefined1 *)(lVar6 + 0x34a)) {
  case 0:
    pcVar5 = "legacy";
    break;
  case 1:
    pcVar5 = "mmc high-speed";
    break;
  case 2:
    pcVar5 = "sd high-speed";
    break;
  case 3:
    pcVar5 = "sd uhs SDR12";
    break;
  case 4:
    pcVar5 = "sd uhs SDR25";
    break;
  case 5:
    pcVar5 = "sd uhs SDR50";
    break;
  case 6:
    pcVar5 = "sd uhs SDR104";
    break;
  case 7:
    pcVar5 = "sd uhs DDR50";
    break;
  case 8:
    pcVar5 = "mmc DDR52";
    break;
  case 9:
    pcVar5 = "mmc HS200";
    break;
  case 10:
    if (*(char *)(**(long **)(lVar6 + 0x3a0) + 0x34d) == '\0') {
      pcVar5 = "mmc HS400";
    }
    else {
      pcVar5 = "mmc HS400 enhanced strobe";
    }
    break;
  default:
    pcVar5 = "invalid";
  }
  seq_printf(param_1,"timing spec:\t%u (%s)\n",*(undefined1 *)(lVar6 + 0x34a),pcVar5);
  bVar2 = *(byte *)(lVar6 + 0x34b);
  if (bVar2 < 3) {
    seq_printf(param_1,"signal voltage:\t%u (%s)\n",bVar2,(&PTR_s_3_30_V_00114a18)[bVar2]);
    bVar2 = *(byte *)(lVar6 + 0x34c);
  }
  else {
    seq_printf(param_1,"signal voltage:\t%u (%s)\n",bVar2,"invalid");
    bVar2 = *(byte *)(lVar6 + 0x34c);
  }
  uVar4 = (ulong)bVar2;
  if (bVar2 < 4) {
    seq_printf(param_1,"driver type:\t%u (%s)\n",uVar4,(&PTR_s_driver_type_B_00114a30)[uVar4]);
    return 0;
  }
  seq_printf(param_1,"driver type:\t%u (%s)\n",uVar4,"invalid");
  return 0;
}

