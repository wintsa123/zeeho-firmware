// 功能：功能未能确认；可见对 bn_mul_comba8、bn_mul_normal 的调用。
// rea decompile_all
// name: bn_mul_recursive
// address: 0x297de8
// body: available
// range: 0x297de8-0x298253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x298068 to 0x194bb0 bn_mul_comba8 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x298184 to 0x199880 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void bn_mul_recursive(ulong *param_1,long param_2,long param_3,uint param_4,int param_5,int param_6,
                     ulong *param_7)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  ulong *rp;
  int iVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  int *piVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  long local_20;
  
  bVar7 = param_5 == 0;
  if (bVar7 && param_4 == 8) {
    if (param_6 == 0) {
      bn_mul_comba8();
      return;
    }
LAB_00297e2c:
    bn_mul_normal(param_1,param_2,param_4 + param_5,param_3,param_4 + param_6);
    if (param_5 + param_6 < 0) {
      uVar5 = -(param_5 + param_6);
      memset((void *)((long)param_1 + (long)(int)(param_4 + param_5 + param_4 + param_6) * 4),0,
             -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2);
      return;
    }
    return;
  }
  if ((int)param_4 < 0x10) goto LAB_00297e2c;
  uVar5 = (int)param_4 >> 1;
  iVar4 = -param_5;
  iVar10 = uVar5 + param_5;
  uVar16 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2;
  lVar17 = param_2 + uVar16;
  iVar8 = bn_cmp_part_words(param_2,lVar17,iVar10,iVar4);
  iVar1 = uVar5 + param_6;
  lVar3 = param_3 + uVar16;
  iVar9 = bn_cmp_part_words(lVar3,param_3,iVar1,param_6);
  uVar15 = -(ulong)(param_4 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_4 << 2;
  iVar9 = iVar8 * 3 + iVar9;
  rp = (ulong *)((long)param_7 + uVar15);
  if (iVar9 < 2) {
    if ((iVar9 < -1) && (iVar9 != -3)) {
      if (iVar9 < -2) {
        if (iVar9 == -4) {
          bn_sub_part_words(param_7,lVar17,param_2,iVar10,param_5);
          lVar12 = param_3;
          lVar14 = lVar3;
          iVar10 = -param_6;
          goto LAB_00297f4c;
        }
LAB_002981dc:
        bVar6 = false;
      }
      else {
        bn_sub_part_words(param_7,lVar17,param_2,iVar10,param_5);
        lVar12 = lVar3;
        lVar14 = param_3;
        iVar10 = param_6;
LAB_002981b8:
        bn_sub_part_words((long)param_7 + uVar16,lVar12,lVar14,iVar1,iVar10);
        bVar6 = true;
      }
      goto LAB_00297f68;
    }
LAB_0029806c:
    if ((!bVar7 || uVar5 != 8) || (param_6 != 0)) {
      memset(rp,0,uVar15);
      bVar6 = false;
      goto LAB_00298114;
    }
    *rp = 0;
    rp[1] = 0;
    rp[2] = 0;
    rp[3] = 0;
    rp[4] = 0;
    rp[5] = 0;
    rp[6] = 0;
    rp[7] = 0;
    bVar6 = false;
  }
  else {
    if (iVar9 == 3) goto LAB_0029806c;
    if (iVar9 < 3) {
      bn_sub_part_words(param_7,param_2,lVar17,iVar10,iVar4);
      iVar10 = -param_6;
      lVar12 = param_3;
      lVar14 = lVar3;
      goto LAB_002981b8;
    }
    if (iVar9 != 4) goto LAB_002981dc;
    bn_sub_part_words(param_7,param_2,lVar17,iVar10,iVar4);
    lVar12 = lVar3;
    lVar14 = param_3;
    iVar10 = param_6;
LAB_00297f4c:
    bn_sub_part_words((long)param_7 + uVar16,lVar12,lVar14,iVar1,iVar10);
    bVar6 = false;
LAB_00297f68:
    if ((!bVar7 || uVar5 != 8) || (param_6 != 0)) {
      bn_mul_recursive(rp,param_7,(long)param_7 + uVar16,uVar5,0,0,(long)rp + uVar15);
LAB_00298114:
      local_20 = (long)rp + uVar15;
      bn_mul_recursive(param_1,param_2,param_3,uVar5,0,0,local_20);
      bn_mul_recursive((long)param_1 + uVar15,lVar17,lVar3,uVar5,param_5,param_6,local_20);
      goto LAB_00297fb0;
    }
    bn_mul_comba8(rp,param_7,(long)param_7 + uVar16);
  }
  bn_mul_comba8(param_1,param_2,param_3);
  bn_mul_comba8((long)param_1 + uVar15,lVar17,lVar3);
LAB_00297fb0:
  uVar15 = bn_add_words(param_7,param_1,(ulong *)((long)param_1 + uVar15),param_4);
  if (bVar6) {
    uVar11 = bn_sub_words(rp,param_7,rp,param_4);
    iVar10 = -(int)uVar11;
  }
  else {
    uVar11 = bn_add_words(rp,rp,param_7,param_4);
    iVar10 = (int)uVar11;
  }
  uVar16 = bn_add_words((ulong *)((long)param_1 + uVar16),(ulong *)((long)param_1 + uVar16),rp,
                        param_4);
  uVar2 = (int)uVar16 + (int)uVar15 + iVar10;
  if (uVar2 != 0) {
    lVar17 = (long)(int)(param_4 + uVar5);
    piVar13 = (int *)((long)param_1 + lVar17 * 4);
    uVar5 = uVar2 + *(int *)((long)param_1 + lVar17 * 4);
    *(uint *)((long)param_1 + lVar17 * 4) = uVar5;
    if (uVar5 < uVar2) {
      do {
        piVar13 = piVar13 + 1;
        iVar10 = *piVar13;
        *piVar13 = iVar10 + 1;
      } while (iVar10 + 1 == 0);
    }
  }
  return;
}

