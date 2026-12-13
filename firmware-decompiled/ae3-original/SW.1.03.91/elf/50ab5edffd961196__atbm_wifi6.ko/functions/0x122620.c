// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00122620
// address: 0x122620
// body: available
// range: 0x122620-0x12268b inclusive
// range: 0x122690-0x1226a3 inclusive
// range: 0x1226a8-0x12274b inclusive
// range: 0x122750-0x122763 inclusive
// range: 0x122768-0x122793 inclusive
// range: 0x122798-0x1227eb inclusive
// range: 0x1227f0-0x12287b inclusive
// range: 0x122880-0x122897 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00122620(long *param_1)

{
  byte bVar1;
  long lVar2;
  ushort uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ushort *puVar7;
  
  _mcount();
  puVar7 = (ushort *)param_1[4];
  if ((*(uint *)(param_1[2] + 0x28) >> 0x10 & 1) != 0) goto LAB_00122774;
  lVar5 = param_1[1];
  if ((lVar5 == 0) || (lVar2 = *(long *)(lVar5 + 0x58), lVar2 == 0)) {
    uVar3 = *puVar7;
    if ((uVar3 & 0xc) != 0) {
      if ((*(uint *)(puVar7 + 2) & 1) == 0) goto LAB_00122888;
LAB_00122754:
      lVar6 = *param_1;
LAB_00122758:
      lVar2 = *(long *)(lVar6 + 0x370);
joined_r0x00122890:
      if (lVar2 == 0) goto LAB_00122774;
      goto LAB_00122658;
    }
    if ((*(uint *)(puVar7 + 2) & 1) == 0) {
LAB_00122888:
      lVar2 = *(long *)(*param_1 + 0x368);
      goto joined_r0x00122890;
    }
    if ((((uVar3 & 0xfc) - 0xa0 & 0xffdf) != 0) &&
       (((uVar3 & 0xfc) != 0xd0 ||
        (((uVar3 >> 0xe & 1) == 0 &&
         ((((bVar1 = (byte)puVar7[0xc] & 0x7f, ((byte)puVar7[0xc] & 0x77) == 7 || bVar1 == 4 ||
            (bVar1 == 0xb)) || ((byte)(bVar1 - 0x14) < 3)) || (bVar1 == 0x7f))))))))
    goto LAB_00122754;
    lVar6 = *param_1;
    lVar2 = *(long *)(lVar6 + 0x378);
    if (lVar2 == 0) goto LAB_00122758;
    switch(*(undefined4 *)(lVar2 + 0x1e8)) {
    case 0xfac01:
    case 0xfac05:
      goto switchD_00122748_caseD_fac01;
    case 0xfac02:
      goto switchD_00122748_caseD_fac02;
    default:
      goto switchD_001226a0_caseD_fac03;
    case 0xfac04:
      goto switchD_00122748_caseD_fac04;
    case 0xfac06:
      goto switchD_00122748_caseD_fac06;
    }
  }
LAB_00122658:
  switch(*(undefined4 *)(lVar2 + 0x1e8)) {
  case 0xfac01:
  case 0xfac05:
    uVar3 = *puVar7;
switchD_00122748_caseD_fac01:
    if ((uVar3 & 0xfc) != 0xb0) goto switchD_00122748_caseD_fac02;
    break;
  case 0xfac02:
    uVar3 = *puVar7;
switchD_00122748_caseD_fac02:
    if ((uVar3 & 0x4c) != 8) {
LAB_00122774:
      iVar4 = *(int *)((long)param_1 + 0x2c);
      param_1[3] = 0;
      goto LAB_0012277c;
    }
LAB_001227b8:
    *puVar7 = uVar3 | 0x4000;
    break;
  default:
switchD_001226a0_caseD_fac03:
    printk(&DAT_002b8780,atbm_log);
    return -1;
  case 0xfac04:
    uVar3 = *puVar7;
switchD_00122748_caseD_fac04:
    if (((uVar3 & 0x4c) != 8) &&
       ((((uVar3 & 0xc) != 0 || lVar5 == 0 || (((uint)*(undefined8 *)(lVar5 + 0xb0) >> 8 & 1) == 0))
        || ((((uVar3 & 0xfc) - 0xa0 & 0xffdf) != 0 &&
            (((uVar3 & 0xfc) != 0xd0 ||
             (((uVar3 >> 0xe & 1) == 0 &&
              (((bVar1 = (byte)puVar7[0xc] & 0x7f, ((byte)puVar7[0xc] & 0x77) == 7 || bVar1 == 4 ||
                (bVar1 == 0xb)) || (((byte)(bVar1 - 0x14) < 3 || (bVar1 == 0x7f))))))))))))))
    goto LAB_00122774;
    goto LAB_001227b8;
  case 0xfac06:
    if ((*puVar7 & 0xc) != 0) goto LAB_00122774;
  }
switchD_00122748_caseD_fac06:
  param_1[3] = lVar2 + 0x1e8;
  iVar4 = (uint)*(byte *)(lVar2 + 0x1ed) + *(int *)((long)param_1 + 0x2c);
  *(int *)((long)param_1 + 0x2c) = iVar4;
  *(uint *)((long)param_1 + 0x34) = *(int *)((long)param_1 + 0x34) + (uint)*(byte *)(lVar2 + 0x1ec);
LAB_0012277c:
  return -(uint)((int)param_1[5] < iVar4);
}

