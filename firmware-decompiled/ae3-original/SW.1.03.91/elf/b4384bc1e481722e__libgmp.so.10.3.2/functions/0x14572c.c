// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: __gmp_doprnt
// address: 0x14572c
// body: available
// range: 0x14572c-0x146153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int __gmp_doprnt(undefined8 *param_1,undefined8 param_2,char *param_3,undefined8 *param_4)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  size_t sVar7;
  byte *__dest;
  byte *pbVar8;
  ulong uVar9;
  long lVar10;
  char *pcVar11;
  size_t sVar12;
  long *plVar13;
  ushort **ppuVar14;
  long *plVar15;
  int *piVar16;
  undefined1 *puVar17;
  long lVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte bVar21;
  int iVar22;
  byte *__s;
  long *local_d0;
  long lStack_c8;
  undefined8 local_c0;
  long lStack_b8;
  undefined1 auStack_a8 [4];
  int local_a4;
  long local_a0;
  long *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  long *local_78;
  long lStack_70;
  undefined8 local_68;
  long lStack_60;
  long *local_58;
  long lStack_50;
  undefined8 local_48;
  long lStack_40;
  undefined8 local_38;
  char *local_30;
  undefined4 local_28;
  undefined1 local_24;
  undefined8 local_20;
  int local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  byte local_c;
  int local_8 [2];
  
  local_98 = (long *)*param_4;
  local_90 = param_4[1];
  local_88 = param_4[2];
  local_80 = param_4[3];
  sVar7 = strlen(param_3);
  sVar7 = sVar7 + 1;
  iVar22 = 0;
  __dest = (byte *)(*(code *)__gmp_allocate_func)(sVar7);
  memcpy(__dest,param_3,sVar7);
  local_58 = local_98;
  lStack_50 = local_90;
  local_48 = local_88;
  lStack_40 = local_80;
  pbVar19 = __dest;
  __s = __dest;
switchD_0014589c_caseD_21:
  pbVar8 = (byte *)strchr((char *)__s,0x25);
  if (pbVar8 != (byte *)0x0) {
    pbVar20 = pbVar8 + 1;
    piVar16 = local_8;
    local_78 = local_98;
    lStack_70 = local_90;
    local_68 = local_88;
    lStack_60 = local_80;
    local_38 = 10;
    local_30 = "e%c%02ld";
    local_24 = 0x20;
    local_20 = 0x600000002;
    local_c = 0;
    bVar3 = false;
    local_28 = 0;
    bVar21 = 0;
    local_18 = 2;
    uStack_14 = 0;
    local_10 = 1;
    local_8[0] = 0;
    while( true ) {
      bVar2 = *pbVar20;
      uVar9 = (ulong)bVar2;
      __s = pbVar20 + 1;
      if (bVar2 == 0) break;
      iVar6 = (int)local_80;
      switch(bVar2) {
      case 0x20:
      case 0x2b:
        local_c = bVar2;
        break;
      default:
        goto switchD_0014589c_caseD_21;
      case 0x23:
        local_18 = 3;
        break;
      case 0x27:
        break;
      case 0x2a:
        if (((int)local_80 < 0) && (local_80._0_4_ = (int)local_80 + 8, (int)local_80 < 1)) {
          plVar13 = (long *)(local_90 + iVar6);
        }
        else {
          plVar13 = local_98;
          local_98 = (long *)((long)local_98 + 0xbU & 0xfffffffffffffff8);
        }
        iVar6 = (int)*plVar13;
        if (piVar16 == local_8) {
          if (iVar6 < 0) {
            iVar6 = -iVar6;
            local_20 = CONCAT44(local_20._4_4_,1);
          }
          piVar16 = local_8;
          local_8[0] = iVar6;
        }
        else {
          if (iVar6 < 0) {
            iVar6 = 0;
          }
          local_20 = CONCAT44(iVar6,(int)local_20);
        }
        break;
      case 0x2d:
        local_20 = CONCAT44(local_20._4_4_,1);
        break;
      case 0x2e:
        bVar3 = true;
        local_20 = CONCAT44(0xffffffff,(int)local_20);
        piVar16 = (int *)((long)&local_20 + 4);
        break;
      case 0x30:
        if (piVar16 == local_8) {
          local_24 = 0x30;
          if ((int)local_20 == 2) {
            local_20 = CONCAT44(local_20._4_4_,3);
          }
        }
        else {
          *piVar16 = 0;
        }
        break;
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
        iVar6 = 0;
        while( true ) {
          iVar6 = (int)uVar9 + -0x30 + iVar6 * 10;
          bVar2 = *__s;
          if ((char)bVar2 < '\0') break;
          ppuVar14 = __ctype_b_loc();
          uVar9 = (ulong)bVar2;
          if (((*ppuVar14)[uVar9] >> 0xb & 1) == 0) break;
          __s = __s + 1;
        }
        *piVar16 = iVar6;
        break;
      case 0x41:
        local_38._0_4_ = 0xfffffff0;
        local_30 = "P%c%ld";
        goto LAB_001458bc;
      case 0x45:
        local_38 = 0xfffffff6;
        local_30 = "E%c%02ld";
      case 0x65:
        uVar5 = 2;
LAB_00145c14:
        local_38 = CONCAT44(uVar5,(undefined4)local_38);
LAB_00145c18:
        if (local_18 == 3) {
          uStack_14 = 1;
          local_10 = 1;
        }
        goto LAB_001458e4;
      case 0x46:
      case 0x4c:
      case 0x4e:
      case 0x51:
      case 0x5a:
      case 0x6a:
      case 0x71:
      case 0x74:
      case 0x7a:
        bVar21 = bVar2;
        break;
      case 0x47:
        local_38 = 0xfffffff6;
        local_30 = "E%c%02ld";
      case 0x67:
        local_38 = CONCAT44(3,(undefined4)local_38);
        local_10 = 0;
        goto LAB_00145c18;
      case 0x4d:
        *pbVar20 = 0x6c;
        bVar21 = 0x6c;
        break;
      case 0x58:
        uVar5 = 0xfffffff0;
        goto LAB_00145f14;
      case 0x61:
        local_38._0_4_ = 0x10;
        local_30 = "p%c%ld";
LAB_001458bc:
        local_38 = CONCAT44(2,(undefined4)local_38);
        local_28 = 1;
        if (!bVar3) {
          local_20 = CONCAT44(0xffffffff,(int)local_20);
        }
        local_18 = 1;
        local_10 = 1;
LAB_001458e4:
        if (bVar21 == 0x46) {
          if (pbVar19 != pbVar8) {
            *pbVar8 = 0;
            local_d0 = local_58;
            lStack_c8 = lStack_50;
            local_c0 = local_48;
            lStack_b8 = lStack_40;
            iVar6 = (*(code *)*param_1)(param_2,pbVar19,&local_d0);
            if (iVar6 == -1) goto LAB_00146118;
            iVar22 = iVar22 + iVar6;
          }
          pcVar11 = nl_langinfo(0x10000);
          iVar6 = (int)local_80;
          if ((int)local_80 < 0) {
            iVar1 = (int)local_80 + 8;
            local_80 = CONCAT44(local_80._4_4_,iVar1);
            if (0 < iVar1) goto LAB_00145c8c;
            plVar13 = (long *)(local_90 + iVar6);
          }
          else {
LAB_00145c8c:
            plVar13 = local_98;
            local_98 = (long *)((long)local_98 + 0xfU & 0xfffffffffffffff8);
          }
          iVar6 = __gmp_doprnt_mpf2(param_1,param_2,&local_38,pcVar11,*plVar13);
          if (iVar6 == -1) goto LAB_00146118;
          iVar22 = iVar22 + iVar6;
          goto LAB_00145b94;
        }
        if (bVar21 != 0x4c) {
          if (local_80 < 0) {
            iVar6 = local_80._4_4_ + 0x10;
            local_80 = CONCAT44(iVar6,(int)local_80);
            goto LAB_00145d10;
          }
          goto LAB_00145900;
        }
        if ((-1 < local_80) || (local_80._4_4_ = local_80._4_4_ + 0x10, 0 < local_80._4_4_)) {
          local_98 = (long *)(((long)local_98 + 0xfU & 0xfffffffffffffff0) + 0x10);
          goto LAB_00145cec;
        }
        goto switchD_0014589c_caseD_21;
      case 99:
        goto switchD_0014589c_caseD_63;
      case 100:
      case 0x69:
      case 0x75:
        goto switchD_0014589c_caseD_64;
      case 0x66:
        uVar5 = 1;
        goto LAB_00145c14;
      case 0x68:
        bVar4 = bVar21 == 0x68;
        bVar21 = 0x68;
        if (bVar4) {
          bVar21 = 0x48;
        }
        break;
      case 0x6c:
        bVar4 = bVar21 == 0x6c;
        bVar21 = 0x6c;
        if (bVar4) {
          bVar21 = 0x4c;
        }
        break;
      case 0x6e:
        if (pbVar19 != pbVar8) {
          *pbVar8 = 0;
          local_d0 = local_58;
          lStack_c8 = lStack_50;
          local_c0 = local_48;
          lStack_b8 = lStack_40;
          iVar6 = (*(code *)*param_1)(param_2,pbVar19,&local_d0);
          if (iVar6 == -1) goto LAB_00146118;
          iVar22 = iVar22 + iVar6;
        }
        iVar6 = (int)local_80;
        if ((int)local_80 < 0) {
          iVar1 = (int)local_80 + 8;
          local_80 = CONCAT44(local_80._4_4_,iVar1);
          if (0 < iVar1) goto LAB_00145dbc;
          plVar13 = (long *)(local_90 + iVar6);
        }
        else {
LAB_00145dbc:
          plVar13 = local_98;
          local_98 = (long *)((long)local_98 + 0xfU & 0xfffffffffffffff8);
        }
        plVar13 = (long *)*plVar13;
        if (bVar21 == 0x5a) {
          __gmpz_set_si(plVar13,(long)iVar22);
          goto LAB_00145b94;
        }
        if (bVar21 < 0x5b) {
          if (bVar21 == 0x48) {
            *(char *)plVar13 = (char)iVar22;
          }
          else if (bVar21 < 0x49) {
            if (bVar21 == 0) {
              *(int *)plVar13 = iVar22;
            }
            else if (bVar21 == 0x46) {
              __gmpf_set_si(plVar13,(long)iVar22);
            }
          }
          else if (bVar21 == 0x4e) {
            iVar6 = (int)local_80;
            if ((int)local_80 < 0) {
              iVar1 = (int)local_80 + 8;
              local_80 = CONCAT44(local_80._4_4_,iVar1);
              if (0 < iVar1) goto LAB_00145e94;
              plVar15 = (long *)(local_90 + iVar6);
            }
            else {
LAB_00145e94:
              plVar15 = local_98;
              local_98 = (long *)((long)local_98 + 0xfU & 0xfffffffffffffff8);
            }
            lVar10 = *plVar15;
            if (lVar10 != 0) {
              *plVar13 = (long)iVar22;
              lVar18 = -lVar10;
              if (-1 < lVar10) {
                lVar18 = lVar10;
              }
              if (lVar18 != 1) {
                lVar18 = lVar18 + -1;
                do {
                  plVar13 = plVar13 + 1;
                  *plVar13 = 0;
                  lVar18 = lVar18 + -1;
                } while (lVar18 != 0);
              }
            }
          }
          else {
            if (bVar21 != 0x51) {
              bVar3 = bVar21 == 0x4c;
              goto LAB_00145e2c;
            }
            __gmpq_set_si(plVar13,(long)iVar22,1);
          }
          goto LAB_00145b94;
        }
        if (bVar21 != 0x6c) {
          if (bVar21 < 0x6d) {
            if (bVar21 == 0x68) {
              *(short *)plVar13 = (short)iVar22;
              goto LAB_00145b94;
            }
            bVar3 = bVar21 == 0x6a;
          }
          else {
            if ((bVar21 == 0x74) || (bVar21 == 0x7a)) goto LAB_00145e30;
            bVar3 = bVar21 == 0x71;
          }
LAB_00145e2c:
          if (!bVar3) goto LAB_00145b94;
        }
LAB_00145e30:
        *plVar13 = (long)iVar22;
        goto LAB_00145b94;
      case 0x6f:
        uVar5 = 8;
        goto LAB_00145f14;
      case 0x70:
      case 0x73:
        goto switchD_0014589c_caseD_70;
      case 0x78:
        uVar5 = 0x10;
LAB_00145f14:
        local_38 = CONCAT44(local_38._4_4_,uVar5);
switchD_0014589c_caseD_64:
        if (!bVar3) {
          local_20 = CONCAT44(0xffffffff,(int)local_20);
        }
        if (bVar21 == 0x6a) {
switchD_0014589c_caseD_70:
LAB_001459b0:
          if ((int)local_80 < 0) {
            iVar6 = (int)local_80 + 8;
            local_80 = CONCAT44(local_80._4_4_,iVar6);
LAB_00145d10:
            if (iVar6 < 1) goto switchD_0014589c_caseD_21;
          }
LAB_00145900:
          uVar9 = (long)local_98 + 0xf;
        }
        else {
          if (0x6a < bVar21) {
            if (bVar21 != 0x71) {
              if (bVar21 < 0x72) {
                bVar3 = bVar21 == 0x6c;
              }
              else {
                if (bVar21 == 0x74) goto LAB_001459b0;
                bVar3 = bVar21 == 0x7a;
              }
              if (!bVar3) goto switchD_0014589c_caseD_63;
            }
            goto LAB_001459b0;
          }
          if (bVar21 == 0x4e) {
            if (pbVar19 != pbVar8) {
              *pbVar8 = 0;
              local_d0 = local_58;
              lStack_c8 = lStack_50;
              local_c0 = local_48;
              lStack_b8 = lStack_40;
              iVar6 = (*(code *)*param_1)(param_2,pbVar19,&local_d0);
              if (iVar6 == -1) goto LAB_00146118;
              iVar22 = iVar22 + iVar6;
            }
            iVar6 = (int)local_80;
            if ((int)local_80 < 0) {
              iVar1 = (int)local_80 + 8;
              local_80 = CONCAT44(local_80._4_4_,iVar1);
              if (0 < iVar1) goto LAB_00145a20;
              plVar13 = (long *)(local_90 + iVar6);
            }
            else {
LAB_00145a20:
              plVar13 = local_98;
              local_98 = (long *)((long)local_98 + 0xfU & 0xfffffffffffffff8);
            }
            iVar6 = (int)local_80;
            local_a0 = *plVar13;
            if ((int)local_80 < 0) {
              iVar1 = (int)local_80 + 8;
              local_80 = CONCAT44(local_80._4_4_,iVar1);
              if (0 < iVar1) goto LAB_00145a40;
              plVar13 = (long *)(local_90 + iVar6);
            }
            else {
LAB_00145a40:
              plVar13 = local_98;
              local_98 = (long *)((long)local_98 + 0xfU & 0xfffffffffffffff8);
            }
            lVar18 = (long)(int)*plVar13;
            lVar10 = -lVar18;
            if (-1 < lVar18) {
              lVar10 = lVar18;
            }
            lVar10 = lVar10 + -1;
            goto LAB_00145a5c;
          }
          if (0x4e < bVar21) {
            if (bVar21 == 0x51) {
              if (pbVar19 != pbVar8) {
                *pbVar8 = 0;
                local_d0 = local_58;
                lStack_c8 = lStack_50;
                local_c0 = local_48;
                lStack_b8 = lStack_40;
                iVar6 = (*(code *)*param_1)(param_2,pbVar19,&local_d0);
                if (iVar6 == -1) goto LAB_00146118;
                iVar22 = iVar22 + iVar6;
              }
              iVar6 = (int)local_80;
              if ((int)local_80 < 0) {
                iVar1 = (int)local_80 + 8;
                local_80 = CONCAT44(local_80._4_4_,iVar1);
                if (0 < iVar1) goto LAB_00145b2c;
                plVar13 = (long *)(local_90 + iVar6);
              }
              else {
LAB_00145b2c:
                plVar13 = local_98;
                local_98 = (long *)((long)local_98 + 0xfU & 0xfffffffffffffff8);
              }
              pcVar11 = (char *)__gmpq_get_str(0,local_38 & 0xffffffff,*plVar13);
              goto LAB_00145b44;
            }
            if (bVar21 != 0x5a) goto switchD_0014589c_caseD_63;
            if (pbVar19 != pbVar8) {
              *pbVar8 = 0;
              local_d0 = local_58;
              lStack_c8 = lStack_50;
              local_c0 = local_48;
              lStack_b8 = lStack_40;
              iVar6 = (*(code *)*param_1)(param_2,pbVar19,&local_d0);
              if (iVar6 == -1) goto LAB_00146118;
              iVar22 = iVar22 + iVar6;
            }
            iVar6 = (int)local_80;
            if ((int)local_80 < 0) {
              iVar1 = (int)local_80 + 8;
              local_80 = CONCAT44(local_80._4_4_,iVar1);
              if (0 < iVar1) goto LAB_00145980;
              plVar13 = (long *)(local_90 + iVar6);
            }
            else {
LAB_00145980:
              plVar13 = local_98;
              local_98 = (long *)((long)local_98 + 0xfU & 0xfffffffffffffff8);
            }
            puVar17 = (undefined1 *)*plVar13;
            goto LAB_00145acc;
          }
          if (bVar21 == 0x4c) goto switchD_0014589c_caseD_70;
switchD_0014589c_caseD_63:
          if (((int)local_80 < 0) && (local_80._0_4_ = (int)local_80 + 8, (int)local_80 < 1))
          goto switchD_0014589c_caseD_21;
          uVar9 = (long)local_98 + 0xb;
        }
        local_98 = (long *)(uVar9 & 0xfffffffffffffff8);
LAB_00145cec:
        goto switchD_0014589c_caseD_21;
      }
      pbVar20 = __s;
    }
    goto switchD_0014589c_caseD_21;
  }
  if (*pbVar19 == 0) {
LAB_00146100:
    if (((code *)param_1[3] == (code *)0x0) || (iVar6 = (*(code *)param_1[3])(param_2), iVar6 != -1)
       ) goto LAB_0014611c;
  }
  else {
    local_d0 = local_58;
    lStack_c8 = lStack_50;
    local_c0 = local_48;
    lStack_b8 = lStack_40;
    iVar6 = (*(code *)*param_1)(param_2,pbVar19,&local_d0);
    if (iVar6 != -1) {
      iVar22 = iVar22 + iVar6;
      goto LAB_00146100;
    }
  }
LAB_00146118:
  iVar22 = -1;
LAB_0014611c:
  (*(code *)__gmp_free_func)(__dest,sVar7);
  return iVar22;
  while (lVar10 = lVar10 + -1, *(long *)(local_a0 + lVar10 * 8 + 8) == 0) {
LAB_00145a5c:
    iVar6 = (int)lVar10 + 1;
    if (lVar10 == -1) {
      iVar6 = 0;
      break;
    }
  }
  puVar17 = auStack_a8;
  local_a4 = -iVar6;
  if (-1 < lVar18) {
    local_a4 = iVar6;
  }
LAB_00145acc:
  pcVar11 = (char *)__gmpz_get_str(0,(undefined4)local_38,puVar17);
LAB_00145b44:
  iVar6 = __gmp_doprnt_integer(param_1,param_2,&local_38,pcVar11);
  sVar12 = strlen(pcVar11);
  (*(code *)__gmp_free_func)(pcVar11,sVar12 + 1);
  if (iVar6 == -1) goto LAB_00146118;
  iVar22 = iVar22 + iVar6;
LAB_00145b94:
  local_58 = local_98;
  lStack_50 = local_90;
  local_48 = local_88;
  lStack_40 = local_80;
  pbVar19 = __s;
  goto switchD_0014589c_caseD_21;
}

