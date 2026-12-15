// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_0012ba30
// address: 0x12ba30
// body: available
// range: 0x12ba30-0x12bbab inclusive
// range: 0x12bbb0-0x12bbcb inclusive
// range: 0x12bbd0-0x12bc9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012ba30(long param_1,undefined8 param_2,ulong *param_3,char *param_4)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  size_t sVar8;
  ulong __n;
  long lVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  ulong uVar13;
  undefined8 uVar14;
  int local_8;
  uint uStack_4;
  
  _mcount();
  uVar14 = *(undefined8 *)(*(long *)(param_1 + 0x9e0) + 0x50);
  if (((*(ulong *)(param_1 + 0x9f0) & 1) == 0) && (*(int *)(param_1 + 0x14f0) != 3)) {
    printk(&DAT_002b97f0,atbm_log);
    iVar6 = -100;
  }
  else {
    lVar7 = atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
    if (lVar7 != 0) {
      uVar13 = (ulong)(ushort)param_3[1];
      lVar9 = sp_el0;
      bVar5 = CARRY8(*param_3,uVar13);
      uVar1 = *param_3 + uVar13;
      uVar2 = 0;
      if (!bVar5 || uVar1 == 0) {
        uVar2 = *(ulong *)(lVar9 + 8);
      }
      if (bVar5) {
        uVar1 = 0xffffffffffffffff;
      }
      __n = uVar13;
      if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar5) || uVar1 == uVar2 + !bVar5)
      {
        __n = __arch_copy_from_user();
      }
      if (__n == 0) {
        uVar12 = 0;
        iVar6 = 0;
        printk(&DAT_002b9868,atbm_log);
        iVar4 = (ushort)param_3[1] - 1;
        if (0 < iVar4) {
          lVar9 = 0;
          uVar10 = 0;
          iVar6 = 0;
          iVar11 = 0;
          do {
            bVar3 = *(byte *)(lVar7 + lVar9);
            if (bVar3 == 0x2c) {
              iVar11 = iVar11 + 1;
            }
            else if (iVar11 == 1) {
              iVar6 = (bVar3 - 0x30) + iVar6 * 10;
            }
            else if (iVar11 == 2) {
              uVar12 = (uint)bVar3;
              if ((uVar12 - 0x30 & 0xff) < 10) {
                uVar10 = (uVar12 - 0x30) + uVar10 * 0x10;
              }
              else if ((uVar12 - 0x61 & 0xff) < 6) {
                uVar10 = (bVar3 - 0x57) + uVar10 * 0x10;
              }
              else if ((uVar12 - 0x41 & 0xff) < 6) {
                uVar10 = (uVar12 - 0x37) + uVar10 * 0x10;
              }
            }
            lVar9 = lVar9 + 1;
          } while ((int)lVar9 < iVar4);
          uVar12 = (int)uVar10 >> 8 & 0xfffffffe;
          if ((uVar10 & 0xff) == 1) {
            uVar12 = (int)uVar10 >> 8 | 1;
          }
        }
        printk(&DAT_002b9820,atbm_log,iVar6,uVar12);
        local_8 = iVar6;
        uStack_4 = uVar12;
        iVar6 = wsm_write_mib(uVar14,0x1063,&local_8,8,0xffffffff);
        if (iVar6 == 0) {
          builtin_strncpy(param_4,"\nset_tim success\n",0x12);
        }
        else {
          builtin_strncpy(param_4,"\nset_tim fail\n",0xf);
        }
        sVar8 = strlen(param_4);
        *(short *)(param_3 + 1) = (short)sVar8;
      }
      else {
        iVar6 = -0x16;
        memset((void *)(lVar7 + (uVar13 - __n)),0,__n);
      }
      atbm_mem_free(lVar7);
      return iVar6;
    }
    iVar6 = -0x16;
  }
  return iVar6;
}

