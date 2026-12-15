// 功能：功能未能确认；可见对 X509_VERIFY_PARAM_set1_policies、sk_pop_free 的调用。
// rea decompile_all
// name: X509_VERIFY_PARAM_inherit
// address: 0x266120
// body: available
// range: 0x266120-0x26649f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int X509_VERIFY_PARAM_inherit(X509_VERIFY_PARAM *to,X509_VERIFY_PARAM *from)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  stack_st_ASN1_OBJECT *policies;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  
  if (from == (X509_VERIFY_PARAM *)0x0) {
    return 1;
  }
  plVar10 = (long *)from[1].name;
  uVar9 = to->inh_flags | from->inh_flags;
  if (((uint)uVar9 >> 4 & 1) != 0) {
    to->inh_flags = 0;
  }
  if (((uint)uVar9 >> 3 & 1) != 0) {
    return 1;
  }
  iVar5 = from->purpose;
  iVar1 = from->trust;
  iVar2 = from->depth;
  if ((uVar9 & 1) == 0) {
    if ((uVar9 & 2) == 0) {
      uVar6 = to->flags;
      if ((iVar5 != 0) && (to->purpose == 0)) {
        to->purpose = iVar5;
      }
      if ((iVar1 == 0) || (to->trust != 0)) {
        bVar4 = false;
        if (iVar2 != -1) goto LAB_00266254;
      }
      else {
        to->trust = iVar1;
        if (iVar2 == -1) {
          bVar4 = false;
        }
        else {
LAB_00266254:
          bVar4 = false;
          if (to->depth == -1) goto LAB_0026634c;
        }
      }
      goto LAB_00266268;
    }
    uVar6 = to->flags;
    bVar4 = false;
    to->purpose = iVar5;
    to->trust = iVar1;
LAB_00266184:
    bVar3 = true;
    to->depth = iVar2;
LAB_0026618c:
    uVar6 = uVar6 & 0xfffffffffffffffd;
    to->check_time = from->check_time;
    to->flags = uVar6;
    if ((uVar9 & 4) != 0) {
      uVar6 = 0;
      to->flags = 0;
    }
    policies = from->policies;
    to->flags = from->flags | uVar6;
    if (!bVar3) goto LAB_002661bc;
    iVar5 = X509_VERIFY_PARAM_set1_policies(to,policies);
    if (iVar5 == 0) {
      return 0;
    }
LAB_00266280:
    plVar11 = (long *)to[1].name;
    if ((_STACK *)*plVar11 != (_STACK *)0x0) {
      sk_pop_free((_STACK *)*plVar11,(func *)&LAB_00265918);
      plVar11 = (long *)to[1].name;
      *plVar11 = 0;
    }
    lVar7 = *plVar10;
    if (lVar7 != 0) {
LAB_002662a8:
      lVar7 = sk_deep_copy(lVar7,&LAB_00265920,&LAB_00265918);
      *plVar11 = lVar7;
      if (*(long *)to[1].name == 0) {
        return 0;
      }
      *(int *)((long)to[1].name + 8) = (int)plVar10[1];
    }
    if (bVar3) {
      iVar5 = X509_VERIFY_PARAM_set1_email(to,plVar10[3],plVar10[4]);
      if (iVar5 == 0) {
        return 0;
      }
      goto LAB_0026639c;
    }
    plVar8 = (long *)from[1].name;
LAB_002662e0:
    if (plVar8[3] == 0) {
      if (plVar8[5] == 0) {
        return 1;
      }
      if (bVar4) goto LAB_0026639c;
    }
    else {
      if (bVar4) {
LAB_002662ec:
        iVar5 = X509_VERIFY_PARAM_set1_email(to,plVar10[3],plVar10[4]);
        if (iVar5 == 0) {
          return 0;
        }
        lVar7 = *(long *)(from[1].name + 0x28);
joined_r0x00266498:
        if (lVar7 == 0) {
          return 1;
        }
        goto LAB_0026639c;
      }
LAB_002663e4:
      plVar11 = (long *)to[1].name;
LAB_002661ec:
      if (plVar11[3] == 0) {
        iVar5 = X509_VERIFY_PARAM_set1_email(to,plVar10[3],plVar10[4]);
        if (iVar5 == 0) {
          return 0;
        }
        plVar8 = (long *)from[1].name;
      }
      lVar7 = plVar8[5];
joined_r0x00266400:
      if (lVar7 == 0) {
        return 1;
      }
    }
    plVar11 = (long *)to[1].name;
  }
  else {
    uVar6 = to->flags;
    if ((uVar9 & 2) != 0) {
      bVar4 = true;
      to->purpose = iVar5;
      to->trust = iVar1;
      goto LAB_00266184;
    }
    if (iVar5 != 0) {
      to->purpose = iVar5;
    }
    if (iVar1 != 0) {
      to->trust = iVar1;
    }
    bVar4 = true;
    if (iVar2 == -1) goto LAB_00266268;
LAB_0026634c:
    to->depth = iVar2;
LAB_00266268:
    if (((uint)uVar6 >> 1 & 1) == 0) {
      bVar3 = false;
      goto LAB_0026618c;
    }
    if ((uVar9 & 4) == 0) {
      policies = from->policies;
      to->flags = from->flags | uVar6;
    }
    else {
      policies = from->policies;
      to->flags = 0;
      to->flags = from->flags;
    }
LAB_002661bc:
    plVar8 = plVar10;
    if (policies == (stack_st_ASN1_OBJECT *)0x0) {
      if (*plVar10 != 0) {
        bVar3 = false;
        if (!bVar4) goto LAB_002661d8;
        goto LAB_00266280;
      }
      goto LAB_002662e0;
    }
    if (bVar4) {
      iVar5 = X509_VERIFY_PARAM_set1_policies(to,policies);
      if (iVar5 == 0) {
        return 0;
      }
      plVar8 = (long *)from[1].name;
      if (*plVar8 != 0) {
        bVar3 = false;
        goto LAB_00266280;
      }
      if (plVar8[3] != 0) goto LAB_002662ec;
      lVar7 = plVar8[5];
      goto joined_r0x00266498;
    }
    if (to->policies == (stack_st_ASN1_OBJECT *)0x0) {
      iVar5 = X509_VERIFY_PARAM_set1_policies(to,policies);
      if (iVar5 == 0) {
        return 0;
      }
      plVar8 = (long *)from[1].name;
    }
    if (*plVar8 == 0) {
      if (plVar8[3] != 0) goto LAB_002663e4;
      lVar7 = plVar8[5];
      goto joined_r0x00266400;
    }
LAB_002661d8:
    plVar11 = (long *)to[1].name;
    if (*plVar11 == 0) {
      lVar7 = *plVar10;
      bVar4 = false;
      bVar3 = false;
      if (lVar7 == 0) goto LAB_002662e0;
      goto LAB_002662a8;
    }
    if (plVar8[3] != 0) goto LAB_002661ec;
    if (plVar8[5] == 0) {
      return 1;
    }
  }
  if (plVar11[5] != 0) {
    return 1;
  }
LAB_0026639c:
  iVar5 = X509_VERIFY_PARAM_set1_ip(to,plVar10[5],plVar10[6]);
  return (int)(iVar5 != 0);
}

