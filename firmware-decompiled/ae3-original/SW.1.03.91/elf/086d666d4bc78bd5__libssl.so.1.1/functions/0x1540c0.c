// 功能：功能未能确认；可见对 EVP_PKEY_id、EVP_MD_size 的调用。
// rea decompile_all
// name: FUN_001540c0
// address: 0x1540c0
// body: available
// range: 0x1540c0-0x15446f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001540c0(long param_1,uint param_2,EVP_PKEY *param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  EC_KEY *key;
  EC_GROUP *group;
  long lVar7;
  undefined8 uVar8;
  ushort *puVar9;
  undefined8 uVar10;
  long lVar11;
  int *piVar12;
  undefined8 uVar13;
  uint uVar14;
  undefined1 local_20;
  undefined1 local_1f;
  ushort *local_18;
  EVP_MD *local_10;
  int local_8 [2];
  
  local_10 = (EVP_MD *)0x0;
  uVar1 = param_2 & 0xffff;
  iVar3 = EVP_PKEY_id(param_3);
  if (iVar3 == -1) {
    return 0xffffffff;
  }
  piVar12 = *(int **)(param_1 + 8);
  uVar14 = *(uint *)(*(long *)(piVar12 + 0x30) + 0x60) & 8;
  if ((((*(uint *)(*(long *)(piVar12 + 0x30) + 0x60) >> 3 & 1) == 0) && (0x303 < *piVar12)) &&
     (*piVar12 != 0x10000)) {
    if (iVar3 != 0x74) {
      if (iVar3 == 6) {
        iVar3 = 0x390;
      }
      goto LAB_00154170;
    }
    uVar13 = 0x3ee;
LAB_0015412c:
    uVar10 = 0x172;
  }
  else {
LAB_00154170:
    lVar6 = FUN_00152ebc(uVar1);
    if (((lVar6 == 0) ||
        (((uVar14 == 0 && (0x303 < *piVar12)) &&
         ((*piVar12 != 0x10000 && (*(int *)(lVar6 + 0xc) == 0x40 || *(int *)(lVar6 + 0xc) == 0x2a3))
         )))) || ((*(int *)(lVar6 + 0x14) != iVar3 &&
                  ((*(int *)(lVar6 + 0x14) != 0x390 || (iVar3 != 6)))))) {
      uVar13 = 0x3ff;
      goto LAB_0015412c;
    }
    iVar4 = EVP_PKEY_id(param_3);
    iVar4 = FUN_0012c834(iVar4,local_8);
    if ((iVar4 == 0) || (*(int *)(lVar6 + 0x18) != local_8[0])) {
      uVar13 = 0x406;
      goto LAB_0015412c;
    }
    if (iVar3 != 0x198) {
      if ((*(uint *)(*(long *)(param_1 + 0x490) + 0x1c) & 0x30000) == 0) goto LAB_0015435c;
      uVar13 = 0x434;
LAB_0015432c:
      uVar10 = 0x172;
      uVar8 = 0x28;
      goto LAB_00154140;
    }
    iVar3 = EVP_PKEY_id(param_3);
    if ((iVar3 == 0x198) && (iVar3 = FUN_00153104(param_1,param_3), iVar3 == 0)) {
      uVar10 = 0x411;
      uVar13 = 0xa2;
LAB_00154238:
      uVar8 = 0x2f;
LAB_00154240:
      FUN_0014345c(param_1,uVar8,0x14d,uVar13,"ssl/t1_lib.c",uVar10);
      return 0;
    }
    if (((((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) != 0) ||
         (iVar3 = **(int **)(param_1 + 8), iVar3 < 0x304)) || (iVar3 == 0x10000)) &&
       ((*(uint *)(*(long *)(param_1 + 0x490) + 0x1c) & 0x30000) == 0)) {
LAB_001542b4:
      if (((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) != 0) ||
         ((iVar3 = **(int **)(param_1 + 8), iVar3 < 0x304 || (iVar3 == 0x10000)))) {
        uVar5 = FUN_00152ef4(param_3);
        iVar3 = FUN_00153ab0(param_1,uVar5,1);
        if (iVar3 == 0) {
          uVar10 = 0x424;
          uVar13 = 0x17a;
          goto LAB_00154238;
        }
        if (((*(uint *)(*(long *)(param_1 + 0x490) + 0x1c) & 0x30000) != 0) &&
           ((param_2 & 0xfeff) != 0x403)) {
          uVar13 = 0x42d;
          goto LAB_0015432c;
        }
      }
LAB_0015435c:
      lVar7 = FUN_00153f84(param_1,1,&local_18);
      bVar2 = false;
      puVar9 = local_18;
      for (lVar11 = 0; lVar11 != lVar7; lVar11 = lVar11 + 1) {
        if (*puVar9 == uVar1) {
          if (bVar2) {
            local_18 = puVar9;
          }
          goto LAB_001543d4;
        }
        puVar9 = puVar9 + 1;
        bVar2 = true;
      }
      if (bVar2) {
        local_18 = puVar9;
      }
      if ((*(int *)(lVar6 + 0xc) == 0x40) &&
         ((*(uint *)(*(long *)(param_1 + 0x490) + 0x1c) & 0x30001) == 0)) {
LAB_001543d4:
        iVar3 = FUN_00153d60(lVar6,&local_10);
        if (iVar3 == 0) {
          uVar10 = 0x448;
          uVar13 = 0x170;
        }
        else {
          if (local_10 == (EVP_MD *)0x0) {
LAB_00154460:
            *(long *)(*(long *)(param_1 + 0xa8) + 0x308) = lVar6;
            return 1;
          }
          local_20 = (undefined1)(uVar1 >> 8);
          local_1f = (undefined1)uVar1;
          iVar3 = EVP_MD_size(local_10);
          iVar4 = EVP_MD_type(local_10);
          iVar3 = FUN_0012c7e8(param_1,0x5000d,iVar3 << 2,iVar4,&local_20);
          if (iVar3 != 0) goto LAB_00154460;
          uVar10 = 0x456;
          uVar13 = 0x172;
        }
        uVar8 = 0x28;
        goto LAB_00154240;
      }
      uVar13 = 0x443;
      goto LAB_0015432c;
    }
    key = (EC_KEY *)EVP_PKEY_get0_EC_KEY(param_3);
    group = EC_KEY_get0_group(key);
    iVar3 = EC_GROUP_get_curve_name(group);
    if ((*(int *)(lVar6 + 0x20) == 0) || (*(int *)(lVar6 + 0x20) == iVar3)) goto LAB_001542b4;
    uVar13 = 0x41c;
    uVar10 = 0x17a;
  }
  uVar8 = 0x2f;
LAB_00154140:
  FUN_0014345c(param_1,uVar8,0x14d,uVar10,"ssl/t1_lib.c",uVar13);
  return 0;
}

