// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_004a14cc
// address: 0x4a14cc
// body: available
// range: 0x4a14cc-0x4a1737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004a14cc(long param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  byte bVar7;
  int iVar8;
  undefined8 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  void *__s2;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  undefined8 uVar22;
  uint uVar23;
  long lVar24;
  
  iVar8 = FUN_0044de8c();
  if (iVar8 != 0) {
    FUN_0041654c(param_1,3,"WPS-OVERLAP-DETECTED PBC session overlap");
    FUN_0041293c(param_1);
    if ((*(int *)(param_1 + 0xc28) == 3) || (*(int *)(param_1 + 0xc58) != 0)) {
      FUN_0041bba8(0,0,&DAT_004323dc,param_1,0);
    }
    else {
      FUN_0044d6f0(param_1);
      FUN_0044d72c(param_1);
    }
    return 0xffffffff;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x10c);
  uVar2 = *(undefined1 *)(param_2 + 0x30);
  uVar3 = *(undefined1 *)(param_2 + 0x31);
  uVar4 = *(undefined1 *)(param_2 + 0x32);
  uVar5 = *(undefined1 *)(param_2 + 0x33);
  uVar6 = *(undefined1 *)(param_2 + 0x34);
  bVar7 = *(byte *)(param_2 + 0x35);
  uVar10 = (uint)*(byte *)(param_1 + 0x100);
  uVar11 = (uint)*(byte *)(param_1 + 0x101);
  uVar12 = (uint)*(byte *)(param_1 + 0x102);
  uVar13 = (uint)*(byte *)(param_1 + 0x103);
  uVar14 = (uint)*(byte *)(param_1 + 0x104);
  uVar15 = (uint)*(byte *)(param_1 + 0x105);
  uVar16 = (uint)*(byte *)(param_1 + 0x106);
  uVar17 = (uint)*(byte *)(param_1 + 0x107);
  uVar18 = (uint)*(byte *)(param_1 + 0x108);
  uVar19 = (uint)*(byte *)(param_1 + 0x109);
  uVar20 = (uint)*(byte *)(param_1 + 0x10a);
  uVar21 = (uint)*(byte *)(param_1 + 0x10b);
  uVar9 = FUN_00499334(*(undefined4 *)(param_1 + 0x268));
  uVar22 = *(undefined8 *)(param_1 + 0x118);
  uVar23 = (uint)bVar7;
  lVar24 = param_3;
  FUN_0041654c(param_1,2,
               "Considering connect request: reassociate: %d  selected: %02x:%02x:%02x:%02x:%02x:%02x  bssid: %02x:%02x:%02x:%02x:%02x:%02x  pending: %02x:%02x:%02x:%02x:%02x:%02x  wpa_state: %s  ssid=%p  current_ssid=%p"
               ,uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,uVar23,uVar10,uVar11,uVar12,uVar13,uVar14,uVar15
               ,uVar16,uVar17,uVar18,uVar19,uVar20,uVar21,uVar9,param_3,uVar22);
  if (*(int *)(param_1 + 0x10c) == 0) {
    iVar8 = memcmp((void *)(param_2 + 0x30),(void *)(param_1 + 0x100),6);
    if (iVar8 == 0) goto LAB_004a1720;
    if (*(int *)(param_1 + 0x268) - 4U < 2) {
      __s2 = (void *)(param_1 + 0x106);
      iVar8 = FUN_0049f9cc(__s2);
      if (iVar8 == 0) {
        iVar8 = memcmp((void *)(param_2 + 0x30),__s2,6);
        if (iVar8 == 0) {
LAB_004a1720:
          FUN_0041654c(param_1,2,"Already associated or trying to connect with the selected AP");
          return 0;
        }
      }
      else if (param_3 == *(long *)(param_1 + 0x118)) goto LAB_004a1720;
    }
  }
  FUN_0041654c(param_1,2,"Request association with %02x:%02x:%02x:%02x:%02x:%02x",
               *(undefined1 *)(param_2 + 0x30),*(undefined1 *)(param_2 + 0x31),
               *(undefined1 *)(param_2 + 0x32),*(undefined1 *)(param_2 + 0x33),
               *(undefined1 *)(param_2 + 0x34),*(undefined1 *)(param_2 + 0x35),uVar23,uVar10,uVar11,
               uVar12,uVar13,uVar14,uVar15,uVar16,uVar17,uVar18,uVar19,uVar20,uVar21,uVar9,lVar24,
               uVar22);
  FUN_0049d118(param_1,param_2,param_3);
  return 0;
}

