// 功能：功能未能确认；可见对 BN_CTX_start、BN_CTX_get 的调用。
// rea decompile_all
// name: FUN_002a68d0
// address: 0x2a68d0
// body: available
// range: 0x2a68d0-0x2a7017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002a68d0(BIGNUM *param_1,BIGNUM *param_2,long param_3,BN_CTX *param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  BIGNUM *r;
  BN_MONT_CTX *pBVar6;
  int *piVar7;
  uint uVar8;
  undefined8 *puVar9;
  BIGNUM *pBVar10;
  code *pcVar11;
  undefined4 uVar12;
  BIGNUM *mod;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  uint local_64;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 local_50;
  uint local_4c;
  BIGNUM local_48;
  BIGNUM local_30;
  BIGNUM local_18;
  
  BN_CTX_start(param_4);
  pBVar4 = BN_CTX_get(param_4);
  pBVar5 = BN_CTX_get(param_4);
  r = BN_CTX_get(param_4);
  uVar8 = *(uint *)(param_3 + 0x74);
  if ((uVar8 >> 8 & 1) == 0) {
    pBVar10 = &local_30;
    mod = &local_18;
    BN_init(pBVar10);
    puVar9 = *(undefined8 **)(param_3 + 0x38);
    local_30.d = (ulong *)*puVar9;
    local_30._8_8_ = puVar9[1];
    local_30.neg = *(int *)(puVar9 + 2);
    local_30.flags = local_30.flags & 1U | 6 | *(uint *)((long)puVar9 + 0x14) & 0xfffffffe;
    BN_init(mod);
    puVar9 = *(undefined8 **)(param_3 + 0x40);
    uVar8 = *(uint *)(param_3 + 0x74);
    local_18.d = (ulong *)*puVar9;
    local_18._8_8_ = puVar9[1];
    local_18.neg = *(int *)(puVar9 + 2);
    local_18.flags = local_18.flags & 1U | 6 | *(uint *)((long)puVar9 + 0x14) & 0xfffffffe;
    if ((uVar8 >> 2 & 1) == 0) goto joined_r0x002a6b04;
LAB_002a6ab8:
    pBVar6 = BN_MONT_CTX_set_locked((BN_MONT_CTX **)(param_3 + 0x80),9,pBVar10,param_4);
    if ((pBVar6 == (BN_MONT_CTX *)0x0) ||
       (pBVar6 = BN_MONT_CTX_set_locked((BN_MONT_CTX **)(param_3 + 0x88),9,mod,param_4),
       pBVar6 == (BN_MONT_CTX *)0x0)) goto LAB_002a6a90;
    if (*(code **)(*(long *)(param_3 + 0x10) + 0x30) != BN_mod_exp_mont) {
LAB_002a6b00:
      uVar8 = *(uint *)(param_3 + 0x74);
      goto joined_r0x002a6b04;
    }
    iVar2 = BN_num_bits(mod);
    iVar3 = BN_num_bits(pBVar10);
    if (iVar2 != iVar3) goto LAB_002a6b00;
    if ((((((*(uint *)(param_3 + 0x74) >> 1 & 1) != 0) &&
          (pBVar6 = BN_MONT_CTX_set_locked
                              ((BN_MONT_CTX **)(param_3 + 0x78),9,*(BIGNUM **)(param_3 + 0x20),
                               param_4), pBVar6 == (BN_MONT_CTX *)0x0)) ||
         ((iVar2 = bn_from_mont_fixed_top(pBVar5,param_2,*(undefined8 *)(param_3 + 0x88),param_4),
          iVar2 == 0 ||
          (((iVar2 = bn_to_mont_fixed_top(pBVar5,pBVar5,*(undefined8 *)(param_3 + 0x88),param_4),
            iVar2 == 0 ||
            (iVar2 = BN_mod_exp_mont_consttime
                               (pBVar5,pBVar5,*(BIGNUM **)(param_3 + 0x50),
                                *(BIGNUM **)(param_3 + 0x40),param_4,
                                *(BN_MONT_CTX **)(param_3 + 0x88)), iVar2 == 0)) ||
           ((iVar2 = bn_from_mont_fixed_top(pBVar4,param_2,*(undefined8 *)(param_3 + 0x80),param_4),
            iVar2 == 0 ||
            (((iVar2 = bn_to_mont_fixed_top(pBVar4,pBVar4,*(undefined8 *)(param_3 + 0x80),param_4),
              iVar2 == 0 ||
              (iVar2 = BN_mod_exp_mont_consttime
                                 (pBVar4,pBVar4,*(BIGNUM **)(param_3 + 0x48),
                                  *(BIGNUM **)(param_3 + 0x38),param_4,
                                  *(BN_MONT_CTX **)(param_3 + 0x80)), iVar2 == 0)) ||
             (iVar2 = bn_mod_sub_fixed_top(pBVar4,pBVar4,pBVar5,*(undefined8 *)(param_3 + 0x38)),
             iVar2 == 0)))))))))) ||
        ((iVar2 = bn_to_mont_fixed_top(pBVar4,pBVar4,*(undefined8 *)(param_3 + 0x80),param_4),
         iVar2 == 0 ||
         (iVar2 = bn_mul_mont_fixed_top
                            (pBVar4,pBVar4,*(undefined8 *)(param_3 + 0x58),
                             *(undefined8 *)(param_3 + 0x80),param_4), iVar2 == 0)))) ||
       ((iVar2 = bn_mul_fixed_top(param_1,pBVar4,*(undefined8 *)(param_3 + 0x40),param_4),
        iVar2 == 0 ||
        (iVar2 = bn_mod_add_fixed_top(param_1,param_1,pBVar5,*(undefined8 *)(param_3 + 0x20)),
        iVar2 == 0)))) goto LAB_002a6a90;
LAB_002a6cd4:
    pBVar4 = *(BIGNUM **)(param_3 + 0x28);
    if ((pBVar4 == (BIGNUM *)0x0) ||
       (pBVar5 = *(BIGNUM **)(param_3 + 0x20), pBVar5 == (BIGNUM *)0x0)) {
LAB_002a6f94:
      iVar2 = param_1->top;
      if (0 < iVar2) {
        piVar7 = (int *)((long)param_1->d + (long)iVar2 * 4 + -4);
        do {
          if (*piVar7 != 0) break;
          iVar2 = iVar2 + -1;
          piVar7 = piVar7 + -1;
        } while (iVar2 != 0);
LAB_002a6da8:
        param_1->top = iVar2;
      }
LAB_002a6db0:
      if (iVar2 == 0) {
        param_1->neg = 0;
      }
      uVar12 = 1;
      goto LAB_002a6a94;
    }
    pcVar11 = *(code **)(*(long *)(param_3 + 0x10) + 0x30);
    if (pcVar11 == BN_mod_exp_mont) {
      iVar2 = BN_mod_exp_mont(r,param_1,pBVar4,pBVar5,param_4,*(BN_MONT_CTX **)(param_3 + 0x78));
    }
    else {
      iVar2 = param_1->top;
      if (0 < iVar2) {
        piVar7 = (int *)((long)param_1->d + (long)iVar2 * 4 + -4);
        do {
          if (*piVar7 != 0) break;
          iVar2 = iVar2 + -1;
          piVar7 = piVar7 + -1;
        } while (iVar2 != 0);
        param_1->top = iVar2;
      }
      if (iVar2 == 0) {
        param_1->neg = 0;
      }
      iVar2 = (*pcVar11)(r,param_1,pBVar4,pBVar5,param_4);
    }
    if ((iVar2 != 0) && (iVar2 = BN_sub(r,r,param_2), iVar2 != 0)) {
      if (r->top == 0) {
        iVar2 = param_1->top;
        if (0 < iVar2) {
          piVar7 = (int *)((long)param_1->d + (long)iVar2 * 4 + -4);
          do {
            if (*piVar7 != 0) break;
            iVar2 = iVar2 + -1;
            piVar7 = piVar7 + -1;
          } while (iVar2 != 0);
          goto LAB_002a6da8;
        }
        goto LAB_002a6db0;
      }
      iVar2 = BN_div((BIGNUM *)0x0,r,r,*(BIGNUM **)(param_3 + 0x20),param_4);
      if ((iVar2 != 0) &&
         ((r->neg == 0 || (iVar2 = BN_add(r,r,*(BIGNUM **)(param_3 + 0x20)), iVar2 != 0)))) {
        if (r->top != 0) {
          pBVar4 = *(BIGNUM **)(param_3 + 0x30);
          if ((*(uint *)(param_3 + 0x74) >> 8 & 1) == 0) {
            local_18.top = pBVar4->top;
            local_18.dmax = pBVar4->dmax;
            local_18.d = pBVar4->d;
            local_18.neg = pBVar4->neg;
            piVar7 = &pBVar4->flags;
            pBVar4 = &local_18;
            local_18.flags = local_18.flags & 1U | 6 | *piVar7 & 0xfffffffeU;
          }
          iVar2 = (**(code **)(*(long *)(param_3 + 0x10) + 0x30))
                            (param_1,param_2,pBVar4,*(undefined8 *)(param_3 + 0x20),param_4,
                             *(undefined8 *)(param_3 + 0x78));
          uVar12 = 0;
          if (iVar2 == 0) goto LAB_002a6a94;
        }
        goto LAB_002a6f94;
      }
    }
  }
  else {
    pBVar10 = *(BIGNUM **)(param_3 + 0x38);
    mod = *(BIGNUM **)(param_3 + 0x40);
    if ((uVar8 >> 2 & 1) != 0) goto LAB_002a6ab8;
joined_r0x002a6b04:
    if ((uVar8 >> 1 & 1) == 0) {
LAB_002a6934:
      if ((uVar8 >> 8 & 1) == 0) {
        local_48.neg = param_2->neg;
        local_48.top = param_2->top;
        local_48.dmax = param_2->dmax;
        local_48.d = param_2->d;
        local_48.flags = local_48.flags & 1U | 6 | param_2->flags & 0xfffffffeU;
        iVar2 = BN_div((BIGNUM *)0x0,pBVar4,&local_48,*(BIGNUM **)(param_3 + 0x40),param_4);
        if (iVar2 != 0) {
          uVar8 = *(uint *)(param_3 + 0x74);
          puVar9 = *(undefined8 **)(param_3 + 0x50);
joined_r0x002a6bcc:
          if ((uVar8 >> 8 & 1) == 0) {
            local_50 = *(undefined4 *)(puVar9 + 2);
            puVar1 = (uint *)((long)puVar9 + 0x14);
            local_60 = *puVar9;
            local_58 = puVar9[1];
            puVar9 = &local_60;
            local_4c = local_4c & 1 | 6 | *puVar1 & 0xfffffffe;
          }
          iVar2 = (**(code **)(*(long *)(param_3 + 0x10) + 0x30))
                            (pBVar5,pBVar4,puVar9,*(undefined8 *)(param_3 + 0x40),param_4,
                             *(undefined8 *)(param_3 + 0x88));
          if (iVar2 != 0) {
            if ((*(uint *)(param_3 + 0x74) >> 8 & 1) == 0) {
              local_48.neg = param_2->neg;
              local_48.top = param_2->top;
              local_48.dmax = param_2->dmax;
              local_48.d = param_2->d;
              local_48.flags = local_48.flags & 1U | 6 | param_2->flags & 0xfffffffeU;
              iVar2 = BN_div((BIGNUM *)0x0,pBVar4,&local_48,*(BIGNUM **)(param_3 + 0x38),param_4);
            }
            else {
              iVar2 = BN_div((BIGNUM *)0x0,pBVar4,param_2,*(BIGNUM **)(param_3 + 0x38),param_4);
            }
            if (iVar2 != 0) {
              puVar9 = *(undefined8 **)(param_3 + 0x48);
              if ((*(uint *)(param_3 + 0x74) >> 8 & 1) == 0) {
                local_68 = *(undefined4 *)(puVar9 + 2);
                puVar1 = (uint *)((long)puVar9 + 0x14);
                local_78 = *puVar9;
                local_70 = puVar9[1];
                puVar9 = &local_78;
                local_64 = local_64 & 1 | 6 | *puVar1 & 0xfffffffe;
              }
              iVar2 = (**(code **)(*(long *)(param_3 + 0x10) + 0x30))
                                (param_1,pBVar4,puVar9,*(undefined8 *)(param_3 + 0x38),param_4,
                                 *(undefined8 *)(param_3 + 0x80));
              if ((((iVar2 != 0) && (iVar2 = BN_sub(param_1,param_1,pBVar5), iVar2 != 0)) &&
                  ((param_1->neg == 0 ||
                   (iVar2 = BN_add(param_1,param_1,*(BIGNUM **)(param_3 + 0x38)), iVar2 != 0)))) &&
                 (iVar2 = BN_mul(pBVar4,param_1,*(BIGNUM **)(param_3 + 0x58),param_4), iVar2 != 0))
              {
                pBVar10 = pBVar4;
                if ((*(uint *)(param_3 + 0x74) >> 8 & 1) == 0) {
                  local_30.top = pBVar4->top;
                  local_30.dmax = pBVar4->dmax;
                  pBVar10 = &local_30;
                  local_30.d = pBVar4->d;
                  local_30.neg = pBVar4->neg;
                  local_30.flags = local_30.flags & 1U | 6 | pBVar4->flags & 0xfffffffeU;
                }
                iVar2 = BN_div((BIGNUM *)0x0,param_1,pBVar10,*(BIGNUM **)(param_3 + 0x38),param_4);
                if ((iVar2 != 0) &&
                   ((((param_1->neg == 0 ||
                      (iVar2 = BN_add(param_1,param_1,*(BIGNUM **)(param_3 + 0x38)), iVar2 != 0)) &&
                     (iVar2 = BN_mul(pBVar4,param_1,*(BIGNUM **)(param_3 + 0x40),param_4),
                     iVar2 != 0)) && (iVar2 = BN_add(param_1,pBVar4,pBVar5), iVar2 != 0))))
                goto LAB_002a6cd4;
              }
            }
          }
        }
      }
      else {
        iVar2 = BN_div((BIGNUM *)0x0,pBVar4,param_2,*(BIGNUM **)(param_3 + 0x40),param_4);
        if (iVar2 != 0) {
          uVar8 = *(uint *)(param_3 + 0x74);
          puVar9 = *(undefined8 **)(param_3 + 0x50);
          goto joined_r0x002a6bcc;
        }
      }
    }
    else {
      pBVar6 = BN_MONT_CTX_set_locked
                         ((BN_MONT_CTX **)(param_3 + 0x78),9,*(BIGNUM **)(param_3 + 0x20),param_4);
      if (pBVar6 != (BN_MONT_CTX *)0x0) {
        uVar8 = *(uint *)(param_3 + 0x74);
        goto LAB_002a6934;
      }
    }
  }
LAB_002a6a90:
  uVar12 = 0;
LAB_002a6a94:
  BN_CTX_end(param_4);
  return uVar12;
}

