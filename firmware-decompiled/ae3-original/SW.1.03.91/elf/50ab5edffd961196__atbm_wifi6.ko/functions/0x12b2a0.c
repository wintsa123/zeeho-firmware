// 功能：功能未能确认；可见对 _mcount、atbm_mem_alloc 的调用。
// rea decompile_all
// name: FUN_0012b2a0
// address: 0x12b2a0
// body: available
// range: 0x12b2a0-0x12b3bb inclusive
// range: 0x12b3c0-0x12b4b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012b2a0(undefined8 param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  bool bVar4;
  char *pcVar5;
  size_t sVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  char *pcVar11;
  undefined8 uVar12;
  ulong uVar13;
  uint uVar14;
  
  _mcount();
  pcVar5 = (char *)atbm_mem_alloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar5 == (char *)0x0) {
    printk(&DAT_002b9568,atbm_log);
    return 0xffffffea;
  }
  uVar8 = *param_3;
  uVar13 = (ulong)(ushort)param_3[1];
  lVar9 = sp_el0;
  bVar4 = CARRY8(uVar8,uVar13);
  uVar1 = uVar8 + uVar13;
  uVar2 = 0;
  if (!bVar4 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar9 + 8);
  }
  if (bVar4) {
    uVar1 = 0xffffffffffffffff;
  }
  sVar6 = uVar13;
  if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar4) || uVar1 == uVar2 + !bVar4) {
    sVar6 = __arch_copy_from_user(pcVar5,uVar8,uVar13);
  }
  if ((sVar6 == 0) || (memset(pcVar5 + (uVar13 - sVar6),0,sVar6), (int)sVar6 == 0)) {
    pcVar5[(ushort)param_3[1]] = '\0';
    printk(&DAT_002b95e0,atbm_log,pcVar5);
    if ((ushort)param_3[1] < 0xb) {
      uVar12 = 0xffffffea;
      printk(&DAT_002b9608,atbm_log);
      printk(&DAT_002b9648,atbm_log);
      atbm_mem_free(pcVar5);
    }
    else {
      if (*pcVar5 == ',') {
        lVar9 = 1;
      }
      else {
        lVar10 = 1;
        do {
          lVar9 = lVar10 + 1;
          if ((int)(uint)(ushort)param_3[1] <= (int)lVar10) {
            pcVar11 = (char *)0x0;
            goto LAB_0012b368;
          }
          pcVar11 = pcVar5 + lVar10;
          lVar10 = lVar9;
        } while (*pcVar11 != ',');
      }
      pcVar11 = pcVar5 + lVar9;
LAB_0012b368:
      uVar14 = 0;
      printk(&DAT_002b9678,atbm_log,pcVar11);
      sVar6 = strlen(pcVar11);
      bVar4 = false;
      iVar7 = 0;
      while ((ulong)(long)iVar7 < sVar6) {
        bVar3 = pcVar11[iVar7];
        if (bVar3 == 0x2c) break;
        if (bVar3 == 0x2e) {
          bVar4 = true;
          iVar7 = iVar7 + 1;
        }
        else {
          uVar14 = (bVar3 - 0x30) + uVar14 * 10;
          iVar7 = iVar7 + 1;
        }
      }
      if (!bVar4) {
        uVar14 = uVar14 * 10;
      }
      if (uVar14 < 0xb) {
        uVar12 = 0;
        printk(&DAT_002b96b0,atbm_log,uVar14 * 10);
        g_DutyCycle = uVar14;
      }
      else {
        uVar12 = 0xffffffff;
        printk(&DAT_002b9688,atbm_log,uVar14);
      }
    }
  }
  else {
    uVar12 = 0xffffffea;
    atbm_mem_free(pcVar5);
  }
  atbm_mem_free(pcVar5);
  return uVar12;
}

