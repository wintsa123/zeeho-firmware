// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00138298
// address: 0x138298
// body: available
// range: 0x138298-0x13839b inclusive
// range: 0x1383a0-0x13847f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00138298(long param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  ulong __n;
  ulong uVar8;
  char *pcVar9;
  ulong uVar10;
  
  _mcount();
  if (*(int *)(param_1 + 0x14f0) == 2) {
    printk(&DAT_002bb8c0,atbm_log);
    iVar6 = 0;
  }
  else {
    pcVar7 = (char *)atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
    if (pcVar7 == (char *)0x0) {
      iVar6 = -0xc;
    }
    else {
      uVar8 = *param_3;
      uVar10 = (ulong)(ushort)param_3[1];
      lVar3 = sp_el0;
      bVar4 = CARRY8(uVar8,uVar10);
      uVar1 = uVar8 + uVar10;
      uVar2 = 0;
      if (!bVar4 || uVar1 == 0) {
        uVar2 = *(ulong *)(lVar3 + 8);
      }
      if (bVar4) {
        uVar1 = 0xffffffffffffffff;
      }
      __n = uVar10;
      if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar4) || uVar1 == uVar2 + !bVar4)
      {
        __n = __arch_copy_from_user(pcVar7,uVar8,uVar10);
      }
      if ((__n == 0) || (memset(pcVar7 + (uVar10 - __n),0,__n), (int)__n == 0)) {
        pcVar7[(ushort)param_3[1]] = '\0';
        if ((ushort)param_3[1] == 0) {
LAB_00138400:
          printk(&DAT_002bb848,atbm_log,0);
          printk(&DAT_002bb900,atbm_log);
          atbm_mem_free(pcVar7);
          iVar6 = -1;
        }
        else {
          uVar5 = 0;
          pcVar9 = pcVar7;
          if (*pcVar7 == ',') {
            uVar5 = 0;
          }
          else {
            do {
              pcVar9 = pcVar9 + 1;
              uVar5 = uVar5 + 1;
              if (uVar5 == (ushort)param_3[1]) goto LAB_00138400;
            } while (*pcVar9 != ',');
          }
          iVar6 = uVar5 + 1;
          printk(&DAT_002bb848,atbm_log,iVar6,pcVar7[iVar6]);
          if (pcVar7[iVar6] == '0') {
            *(undefined1 *)(param_1 + 0x178c) = 0;
          }
          else {
            *(undefined1 *)(param_1 + 0x178c) = 1;
          }
          iVar6 = atbm_upload_beacon_private(param_1 + 0x1660);
          if (iVar6 < 0) {
            printk(&DAT_002bb890,atbm_log,iVar6);
            atbm_mem_free(pcVar7);
          }
          else {
            atbm_mem_free(pcVar7);
          }
        }
      }
      else {
        atbm_mem_free(pcVar7);
        iVar6 = -0x16;
      }
    }
  }
  return iVar6;
}

