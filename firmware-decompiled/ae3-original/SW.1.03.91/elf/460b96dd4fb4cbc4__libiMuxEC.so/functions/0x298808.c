// 功能：功能未能确认；可见对 bn_mul_normal、bn_cmp_part_words 的调用。
// rea decompile_all
// name: bn_mul_part_recursive
// address: 0x298808
// body: available
// range: 0x298808-0x298c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x298aa0 to 0x193e60 bn_mul_normal (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void bn_mul_part_recursive
               (ulong *param_1,long param_2,long param_3,uint param_4,int param_5,int param_6,
               ulong *param_7)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  ulong *bp;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  int *piVar14;
  long lVar15;
  size_t __n;
  long lVar16;
  long lVar17;
  ulong *rp;
  
  if ((int)param_4 < 8) {
    bn_mul_normal(param_1,param_2,param_4 + param_5,param_3,param_4 + param_6);
    return;
  }
  iVar10 = param_4 - param_5;
  lVar17 = (long)(int)param_4 * 4;
  lVar16 = param_2 + lVar17;
  lVar3 = param_3 + lVar17;
  iVar8 = bn_cmp_part_words(param_2,lVar16,param_5,iVar10);
  iVar9 = bn_cmp_part_words(lVar3,param_3,param_6,param_6 - param_4);
  iVar9 = iVar8 * 3 + iVar9;
  lVar4 = (long)param_7 + lVar17;
  if (iVar9 < 3) {
    if (iVar9 < -1) {
      if (iVar9 == -4) {
        bn_sub_part_words(param_7,lVar16,param_2,param_5,param_5 - param_4);
        bVar7 = false;
        bn_sub_part_words(lVar4,param_3,lVar3,param_6,param_4 - param_6);
        __n = -(ulong)((param_4 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
              (ulong)(param_4 << 1) << 2;
        goto joined_r0x00298b20;
      }
      if (iVar9 < -4) goto LAB_00298c10;
      iVar10 = param_5 - param_4;
      bVar7 = true;
      lVar13 = lVar16;
      lVar15 = param_2;
LAB_002988dc:
      bn_sub_part_words(param_7,lVar13,lVar15,param_5,iVar10);
      bn_sub_part_words(lVar4,lVar3,param_3,param_6,param_6 - param_4);
    }
    else {
      bn_sub_part_words(param_7,param_2,lVar16,param_5,iVar10);
      bVar7 = true;
      bn_sub_part_words(lVar4,param_3,lVar3,param_6,param_4 - param_6);
    }
  }
  else {
    if (iVar9 < 5) {
      bVar7 = false;
      lVar13 = param_2;
      lVar15 = lVar16;
      goto LAB_002988dc;
    }
LAB_00298c10:
    bVar7 = false;
  }
  __n = -(ulong)((param_4 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 | (ulong)(param_4 << 1) << 2;
joined_r0x00298b20:
  bp = (ulong *)((long)param_1 + __n);
  if (param_4 == 8) {
    iVar9 = 0x10;
    bn_mul_comba8(param_7 + 8,param_7,lVar4);
    bn_mul_comba8(param_1,param_2,param_3);
    bn_mul_normal(param_1 + 8,lVar16,param_5,lVar3,param_6);
    uVar1 = (0x10 - param_5) - param_6;
    memset((void *)((long)param_1 + (long)(param_5 + 0x10 + param_6) * 4),0,
           -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
  }
  else {
    iVar9 = param_4 * 2;
    lVar13 = lVar4 + lVar17 + (long)(int)param_4 * 8;
    bn_mul_recursive(lVar4 + lVar17,param_7,lVar4,param_4,0,0,lVar13);
    iVar10 = (int)param_4 >> 1;
    bn_mul_recursive(param_1,param_2,param_3,param_4,0,0,lVar13);
    iVar5 = param_5 - iVar10;
    iVar6 = param_6 - iVar10;
    iVar8 = iVar6;
    if (param_6 < param_5) {
      iVar8 = iVar5;
    }
    if (iVar8 == 0) {
      bn_mul_recursive(bp,lVar16,lVar3,iVar10,iVar5,iVar6,lVar13);
      uVar1 = iVar9 + iVar10 * -2;
      memset((void *)((long)param_1 + (long)(iVar10 * 2 + iVar9) * 4),0,
             -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
    }
    else if (iVar8 < 1) {
      memset(bp,0,__n);
      if (param_5 < 0x10 && param_6 < 0x10) {
        bn_mul_normal(bp,lVar16,param_5,lVar3,param_6);
      }
      else {
        do {
          iVar10 = iVar10 / 2;
          if (iVar10 < param_5 || iVar10 < param_6) {
            bn_mul_part_recursive(bp,lVar16,lVar3,iVar10,param_5 - iVar10,param_6 - iVar10,lVar13);
            goto LAB_002989e8;
          }
        } while (param_5 != iVar10 && param_6 != iVar10);
        bn_mul_recursive(bp,lVar16,lVar3,iVar10,param_5 - iVar10,param_6 - iVar10,lVar13);
      }
    }
    else {
      bn_mul_part_recursive(bp,lVar16,lVar3,iVar10,iVar5,iVar6,lVar13);
      uVar1 = (iVar9 - param_5) - param_6;
      memset((void *)((long)param_1 + (long)(iVar9 + param_5 + param_6) * 4),0,
             -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
    }
  }
LAB_002989e8:
  rp = (ulong *)(lVar4 + lVar17);
  uVar11 = bn_add_words(param_7,param_1,bp,iVar9);
  if (bVar7) {
    uVar12 = bn_sub_words(rp,param_7,rp,iVar9);
    iVar10 = -(int)uVar12;
  }
  else {
    uVar12 = bn_add_words(rp,rp,param_7,iVar9);
    iVar10 = (int)uVar12;
  }
  uVar12 = bn_add_words((ulong *)((long)param_1 + lVar17),(ulong *)((long)param_1 + lVar17),rp,iVar9
                       );
  uVar1 = (int)uVar12 + (int)uVar11 + iVar10;
  if (uVar1 != 0) {
    lVar16 = (long)(int)(param_4 + iVar9);
    piVar14 = (int *)((long)param_1 + lVar16 * 4);
    uVar2 = uVar1 + *(int *)((long)param_1 + lVar16 * 4);
    *(uint *)((long)param_1 + lVar16 * 4) = uVar2;
    if (uVar2 < uVar1) {
      do {
        piVar14 = piVar14 + 1;
        iVar9 = *piVar14;
        *piVar14 = iVar9 + 1;
      } while (iVar9 + 1 == 0);
    }
  }
  return;
}

