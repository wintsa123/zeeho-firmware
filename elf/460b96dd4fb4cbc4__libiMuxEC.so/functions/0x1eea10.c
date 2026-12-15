// 功能：功能未能确认；可见对 tls12_get_sigid、EC_KEY_get0_group 的调用。
// rea decompile_all
// name: tls12_check_peer_sigalg
// address: 0x1eea10
// body: available
// range: 0x1eea10-0x1eed27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 tls12_check_peer_sigalg(long *param_1,long param_2,char *param_3,int *param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  point_conversion_form_t pVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  EC_GROUP *group;
  EC_METHOD *meth;
  EC_POINT *pEVar8;
  ulong uVar9;
  long lVar10;
  char *pcVar11;
  EC_KEY *key;
  byte bVar12;
  undefined8 local_8;
  
  uVar5 = tls12_get_sigid(param_4);
  if ((uint)uVar5 == 0xffffffff) {
    return uVar5;
  }
  iVar3 = 0x443;
  if ((uint)(byte)param_3[1] != (uint)uVar5) goto LAB_001eeb30;
  if (*param_4 == 0x198) {
    key = *(EC_KEY **)(param_4 + 8);
    if (key == (EC_KEY *)0x0) {
      return 0;
    }
    group = EC_KEY_get0_group(key);
    if (group == (EC_GROUP *)0x0) {
      return 0;
    }
    meth = EC_GROUP_method_of(group);
    if (meth == (EC_METHOD *)0x0) {
      return 0;
    }
    iVar3 = EC_METHOD_get_field_type(meth);
    if (iVar3 == 0x196) {
      iVar3 = EC_GROUP_get_curve_name(group);
      iVar3 = tls1_ec_nid2curve_id(iVar3);
      if (iVar3 != 0) {
        bVar1 = 1;
        goto LAB_001eeb9c;
      }
      bVar12 = 1;
      local_8 = (char *)CONCAT62(local_8._2_6_,0x1ff);
    }
    else {
      bVar12 = 0;
      iVar3 = EC_GROUP_get_curve_name(group);
      iVar3 = tls1_ec_nid2curve_id(iVar3);
      bVar1 = 0;
      if (iVar3 == 0) {
        local_8 = (char *)CONCAT62(local_8._2_6_,0x2ff);
      }
      else {
LAB_001eeb9c:
        bVar12 = bVar1;
        local_8 = (char *)((ulong)CONCAT61((int6)((ulong)local_8 >> 0x10),(char)iVar3) << 8);
      }
    }
    pEVar8 = EC_KEY_get0_public_key(key);
    if (pEVar8 == (EC_POINT *)0x0) {
      return 0;
    }
    pVar4 = EC_KEY_get_conv_form(key);
    cVar2 = (bVar12 ^ 1) + 1;
    if (pVar4 != POINT_CONVERSION_COMPRESSED) {
      cVar2 = '\0';
    }
    if (*(int *)(param_2 + 0x38) == 0) {
      pcVar11 = *(char **)(*(long *)(param_2 + 0x130) + 0x128);
      if (pcVar11 != (char *)0x0) {
        lVar7 = *(long *)(*(long *)(param_2 + 0x130) + 0x120);
        if (lVar7 == 0) goto LAB_001eeca0;
        if (*pcVar11 != cVar2) {
          lVar10 = 0;
          do {
            lVar10 = lVar10 + 1;
            if (lVar7 == lVar10) goto LAB_001eeca0;
          } while (pcVar11[lVar10] != cVar2);
        }
      }
      iVar3 = FUN_001eb848(param_2,&local_8);
      if (iVar3 == 0) {
LAB_001eeca0:
        ERR_put_error(0x14,0x14d,0x17a,"t1_lib.c",0x44d);
        return 0;
      }
    }
    if ((*(uint *)(*(long *)(param_2 + 0x100) + 0x6c) & 0x30000) != 0) {
      if ((char)local_8 != '\0') {
        return 0;
      }
      if (local_8._1_1_ == '\x17') {
        if (*param_3 != '\x04') {
          iVar3 = 0x457;
          goto LAB_001eec14;
        }
      }
      else {
        if (local_8._1_1_ != '\x18') {
          return 0;
        }
        if (*param_3 != '\x05') {
          iVar3 = 0x45d;
LAB_001eec14:
          ERR_put_error(0x14,0x14d,0x17c,"t1_lib.c",iVar3);
          return 0;
        }
      }
    }
  }
  else if ((*(uint *)(*(long *)(param_2 + 0x100) + 0x6c) & 0x30000) != 0) {
    return 0;
  }
  uVar6 = tls12_get_psigalgs(param_2,1,&local_8);
  cVar2 = *param_3;
  if (uVar6 != 0) {
    uVar9 = 0;
    do {
      uVar9 = uVar9 + 2;
      if ((*local_8 == cVar2) && (param_3[1] == local_8[1])) goto LAB_001eeac4;
      local_8 = local_8 + 2;
    } while (uVar9 < uVar6);
    if (uVar6 != uVar9) goto LAB_001eeac4;
  }
  if ((cVar2 != '\x02') || ((*(uint *)(*(long *)(param_2 + 0x100) + 0x6c) & 0x30001) != 0)) {
    iVar3 = 0x471;
LAB_001eeb30:
    ERR_put_error(0x14,0x14d,0x172,"t1_lib.c",iVar3);
    return 0;
  }
LAB_001eeac4:
  lVar7 = tls12_get_hash(cVar2);
  *param_1 = lVar7;
  if (lVar7 == 0) {
    ERR_put_error(0x14,0x14d,0x170,"t1_lib.c",0x476);
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
    if ((*(long *)(param_2 + 0x130) != 0) &&
       (lVar10 = *(long *)(*(long *)(param_2 + 0x130) + 0xa8), lVar10 != 0)) {
      *(long *)(*(long *)(lVar10 + 0x10) + 0x10) = lVar7;
    }
  }
  return uVar5;
}

