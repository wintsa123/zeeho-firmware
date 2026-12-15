// 功能：功能未能确认；函数体调用了 FUN_0011dac0、FUN_0011db60。
// rea decompile_all
// name: FUN_00144cdc
// address: 0x144cdc
// body: available
// range: 0x144cdc-0x145cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x145510 to 0x10dd34 FUN_0010dd34 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x145cb8 to 0x10dd0c FUN_0010dd0c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00144cdc(long param_1,undefined8 param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long lVar18;
  char **ppcVar19;
  undefined8 uVar20;
  ulong uVar21;
  long *plVar22;
  code *pcVar23;
  char **ppcVar24;
  ulong uVar25;
  char cVar26;
  char *pcVar27;
  uint local_e8;
  uint local_e4;
  ulong local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  long local_88;
  long local_80;
  undefined8 local_78;
  char *local_70 [3];
  long *local_58;
  char *local_50;
  long *local_48;
  undefined *local_40;
  long *local_38;
  undefined *local_30;
  long *local_28;
  undefined *local_20;
  undefined8 *local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_e4 = 0;
  local_d8 = 0;
  local_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  local_88 = 0;
  local_80 = 0;
  local_78 = 0;
  iVar3 = FUN_0011dac0(param_1,&local_e8);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FUN_0011db60(param_1,&local_e0);
  if (iVar3 != 0) {
    return iVar3;
  }
  lVar7 = FUN_00111610(param_1,"flags",0);
  if (lVar7 != 0) {
    iVar3 = FUN_0011d70c(lVar7,&local_e4,0);
    FUN_00110200(lVar7);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  if ((param_1 == 0) || (lVar7 = FUN_00111610(param_1,"derive-parms",0), lVar7 == 0)) {
    lVar7 = FUN_00111610(param_1,"use-x931",0);
    if (lVar7 != 0) {
      local_e4 = local_e4 | 0x40;
      FUN_00110200();
    }
    if ((local_e4 >> 6 & 1) == 0) {
      if (((local_e4 >> 5 & 1) == 0) &&
         (lVar7 = FUN_00111610(param_1,"transient-key",0), lVar7 != 0)) {
        local_e4 = local_e4 | 0x20;
        FUN_00110200();
      }
      if ((param_1 == 0) || (lVar7 = FUN_00111610(param_1,"test-parms",0), lVar7 == 0)) {
        iVar3 = FUN_0011404c();
        if (iVar3 != 0) {
          lVar7 = 0;
          goto LAB_001456d8;
        }
        uVar2 = local_e4 & 0x20;
        iVar3 = FUN_0011404c();
        if (iVar3 == 0) {
          cVar26 = (uVar2 == 0) + '\x01';
LAB_00144dd8:
          uVar2 = local_e8 + (local_e8 & 1);
          uVar21 = local_e0;
          if (local_e0 == 1) {
            uVar21 = 0x10001;
          }
          uVar8 = FUN_00167cd4(1);
          if (uVar21 == 0) {
            uVar21 = 0x29;
            uVar25 = 0;
          }
          else {
            uVar21 = uVar21 | 1;
            uVar25 = uVar21;
          }
          FUN_001684f8(uVar8,uVar21);
          uVar5 = uVar2 >> 1;
          uVar9 = FUN_00168750(uVar2);
          while( true ) {
            if (uVar25 == 0) {
              lVar7 = FUN_00123a8c(uVar5,cVar26,0,0);
              uVar11 = 0;
              pcVar23 = (code *)0x0;
            }
            else {
              lVar7 = FUN_00123a8c(uVar5,cVar26,FUN_00143be4,uVar8);
              pcVar23 = FUN_00143be4;
              uVar11 = uVar8;
            }
            lVar10 = FUN_00123a8c(uVar5,cVar26,pcVar23,uVar11);
            iVar3 = FUN_00162fe4(lVar7,lVar10);
            if (0 < iVar3) {
              FUN_0016865c(lVar7,lVar10);
            }
            FUN_00163fb8(uVar9,lVar7,lVar10);
            uVar4 = FUN_00162780(uVar9);
            if (uVar2 == uVar4) break;
            if (lVar7 != 0) {
              FUN_00168768(lVar7);
            }
            if (lVar10 != 0) {
              FUN_00168768(lVar10);
            }
          }
          uVar11 = FUN_00167d28(*(undefined4 *)(lVar7 + 4));
          uVar12 = FUN_00167d28(*(undefined4 *)(lVar7 + 4));
          uVar13 = FUN_0016875c(uVar2);
          uVar14 = FUN_0016875c(uVar2);
          uVar15 = FUN_0016875c(uVar2);
          FUN_00162504(uVar11,lVar7,1);
          FUN_00162504(uVar12,lVar10,1);
          FUN_00163fb8(uVar13,uVar11,uVar12);
          FUN_0016378c(uVar14,uVar11,uVar12);
          FUN_001634c4(uVar15,uVar13,uVar14);
          while (iVar3 = FUN_0016378c(uVar11,uVar8,uVar13), iVar3 == 0) {
            if (uVar25 != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0010dd0c("rsa.c",0x130,"generate_std");
            }
            FUN_001620c4(uVar8,uVar8,2);
          }
          uVar16 = FUN_0016875c(uVar2);
          FUN_00163a40(uVar16,uVar8,uVar15);
          uVar17 = FUN_0016875c(uVar2);
          FUN_00163a40(uVar17,lVar7,lVar10);
          iVar3 = FUN_0010fc48(1);
          if (iVar3 != 0) {
            FUN_0010e1fc("  p= ",lVar7);
            FUN_0010e1fc("  q= ",lVar10);
            FUN_0010e1fc("phi= ",uVar13);
            FUN_0010e1fc("  g= ",uVar14);
            FUN_0010e1fc("  f= ",uVar15);
            FUN_0010e1fc("  n= ",uVar9);
            FUN_0010e1fc("  e= ",uVar8);
            FUN_0010e1fc("  d= ",uVar16);
            FUN_0010e1fc("  u= ",uVar17);
          }
          FUN_00168768(uVar11);
          FUN_00168768(uVar12);
          FUN_00168768(uVar13);
          FUN_00168768(uVar15);
          FUN_00168768(uVar14);
          local_a0 = uVar9;
          local_98 = uVar8;
          local_90 = uVar16;
          local_88 = lVar7;
          local_80 = lVar10;
          local_78 = uVar17;
          iVar3 = FUN_00144a7c(&local_a0,uVar2 - 0x40);
          if (iVar3 != 0) {
            lVar7 = 0;
            FUN_00168768(local_a0);
            local_a0 = 0;
            FUN_00168768(local_98);
            local_98 = 0;
            FUN_00168768(local_88);
            local_88 = 0;
            FUN_00168768(local_80);
            local_80 = 0;
            FUN_00168768(local_90);
            local_90 = 0;
            FUN_00168768(local_78);
            local_78 = 0;
            FUN_001145d4("rsa.c",0x15f,"generate_std",0,"self-test after key generation failed");
            goto LAB_0014594c;
          }
          lVar7 = 0;
          iVar3 = 0;
          goto LAB_001459a8;
        }
        if ((0x3ff < local_e8) && (uVar2 == 0)) {
          cVar26 = '\x02';
          goto LAB_00144dd8;
        }
        lVar7 = 0;
      }
      else {
LAB_001456d8:
        uVar2 = local_e4;
        if (((0x3ff < local_e8) && ((local_e8 & 0x1ff) == 0)) &&
           ((iVar3 = FUN_00114060(), iVar3 == 0 || ((local_e8 & 0xfffffbff) == 0x800)))) {
          uVar5 = local_e8 >> 1;
          cVar26 = ((uVar2 & 0x20) == 0) + '\x01';
          if (lVar7 == 0) {
            uVar21 = local_e0;
            if (local_e0 < 0x10001) {
              uVar21 = 0x10001;
            }
            local_a8 = FUN_00167cd4(1);
            FUN_001684f8(local_a8,uVar21 | 1);
            local_b8 = FUN_0016875c(uVar5);
            local_b0 = FUN_0016875c(uVar5);
LAB_00145790:
            uVar8 = FUN_00168750(local_e8);
            uVar9 = FUN_0016875c(local_e8);
            uVar11 = FUN_0016875c(local_e8);
            uVar12 = FUN_00168750(uVar5);
            FUN_001684f8(uVar12,0xb504f334);
            FUN_00162ccc(uVar12,uVar12,uVar5 - 0x20);
            uVar13 = FUN_00168750(uVar5);
            uVar14 = FUN_00168750(uVar5 - 99);
            FUN_001684f8(uVar14,1);
            FUN_00162ccc(uVar14,uVar14,uVar5 - 100);
            uVar15 = FUN_0016875c(uVar5);
            uVar16 = FUN_0016875c(uVar5);
            uVar17 = FUN_0016875c(uVar5);
            uVar2 = uVar5 * 5;
LAB_00145838:
            uVar4 = 0;
            while( true ) {
              if (uVar4 == uVar2) goto LAB_00145870;
              if (lVar7 != 0) goto LAB_0014585c;
              while( true ) {
                FUN_0016876c(local_b8,uVar5,cVar26);
LAB_0014585c:
                iVar3 = FUN_00162fe4(local_b8,uVar12);
                if (-1 < iVar3) break;
                if (lVar7 != 0) goto LAB_00145870;
              }
              FUN_00162504(uVar15,local_b8,1);
              iVar3 = FUN_0016378c(uVar17,uVar15,local_a8);
              if ((iVar3 != 0) && (iVar3 = FUN_00123ccc(local_b8,uVar5), iVar3 == 0)) break;
              if (lVar7 != 0) goto LAB_00145870;
              uVar4 = uVar4 + 1;
            }
            uVar4 = 0;
            if (lVar7 != 0) goto LAB_00145ad0;
            do {
              while( true ) {
                FUN_0016876c(local_b0,uVar5,cVar26);
LAB_00145ad0:
                iVar3 = FUN_00162fe4(local_b0,uVar12);
                if (-1 < iVar3) break;
LAB_00145ae0:
                if (lVar7 != 0) goto LAB_00145870;
              }
              iVar3 = FUN_00162fe4(local_b8,local_b0);
              if (iVar3 < 1) {
                FUN_0016268c(uVar13,local_b0,local_b8);
              }
              else {
                FUN_0016268c(uVar13,local_b8,local_b0);
              }
              iVar6 = FUN_00162fe4(uVar13,uVar14);
              if (iVar6 < 0) goto LAB_00145ae0;
              FUN_00162504(uVar16,local_b0,1);
              iVar6 = FUN_0016378c(uVar17,uVar16,local_a8);
              if ((iVar6 != 0) &&
                 (iVar6 = FUN_00123ccc(local_b0,uVar5), lVar10 = local_b8, iVar6 == 0))
              goto LAB_00145b08;
              if ((lVar7 != 0) || (uVar4 = uVar4 + 1, uVar2 == uVar4)) goto LAB_00145870;
            } while( true );
          }
          local_70[0] = "e";
          local_70[2] = "p";
          local_50 = "q";
          local_70[1] = (char *)&local_a8;
          local_58 = &local_b8;
          local_48 = &local_b0;
          local_40 = (undefined *)0x0;
          local_38 = (long *)0x0;
          ppcVar24 = local_70 + 1;
          for (ppcVar19 = ppcVar24; ppcVar19[-1] != (char *)0x0; ppcVar19 = ppcVar19 + 2) {
            lVar10 = FUN_00111610(lVar7,ppcVar19[-1],0);
            if (lVar10 != 0) {
              pcVar27 = *ppcVar19;
              uVar8 = FUN_00111a78(lVar10,1,5);
              *(undefined8 *)pcVar27 = uVar8;
              FUN_00110200(lVar10);
            }
          }
          ppcVar19 = ppcVar24;
          do {
            if (ppcVar19[-1] == (char *)0x0) goto LAB_00145790;
            plVar22 = (long *)*ppcVar19;
            ppcVar19 = ppcVar19 + 2;
          } while (*plVar22 != 0);
          for (; ppcVar24[-1] != (char *)0x0; ppcVar24 = ppcVar24 + 2) {
            FUN_00168768(*(undefined8 *)*ppcVar24);
          }
          iVar3 = 0x80;
          goto LAB_001459a8;
        }
      }
      iVar3 = 0x37;
      goto LAB_001459a8;
    }
    lVar7 = 0;
  }
  uVar21 = local_e0;
  if (local_e0 == 1) {
    uVar21 = 0x10001;
  }
  if ((((local_e8 < 0x400) || ((local_e8 & 0xff) != 0)) || (uVar21 < 3)) || ((uVar21 & 1) == 0)) {
    bVar1 = false;
    iVar3 = 0x37;
  }
  else {
    local_d0 = 0;
    local_c8 = 0;
    local_c0 = 0;
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    if (lVar7 == 0) {
      uVar2 = local_e8 >> 1;
      local_c0 = FUN_00144c5c(uVar2);
      uVar8 = FUN_0016875c(uVar2);
      do {
        FUN_00168768(local_a8);
        local_a8 = FUN_00144c5c(uVar2);
        FUN_0016268c(uVar8,local_c0,local_a8);
        uVar5 = FUN_00162780(uVar8);
      } while (uVar5 <= uVar2 - 100);
      FUN_00168768(uVar8);
      local_d0 = FUN_00144be8();
      local_c8 = FUN_00144be8();
      local_b8 = FUN_00144be8();
      local_b0 = FUN_00144be8();
LAB_001451c0:
      uVar8 = FUN_0016859c(uVar21);
      lVar10 = FUN_00123f30(local_c0,local_d0,local_c8,uVar8,0,0);
      lVar18 = FUN_00123f30(local_a8,local_b8,local_b0,uVar8,0,0);
      FUN_00168768(local_c0);
      local_c0 = 0;
      FUN_00168768(local_d0);
      local_d0 = 0;
      FUN_00168768(local_c8);
      local_c8 = 0;
      FUN_00168768(local_a8);
      local_a8 = 0;
      FUN_00168768(local_b8);
      local_b8 = 0;
      FUN_00168768(local_b0);
      local_b0 = 0;
      if (lVar10 != 0 && lVar18 != 0) {
        iVar3 = FUN_00162fe4(lVar10,lVar18);
        bVar1 = 0 < iVar3;
        if (bVar1) {
          FUN_0016865c(lVar10,lVar18);
        }
        uVar9 = FUN_00168750(local_e8);
        FUN_00163fb8(uVar9,lVar10,lVar18);
        uVar11 = FUN_0016875c(local_e8 >> 1);
        uVar12 = FUN_0016875c(local_e8 >> 1);
        uVar13 = FUN_0016875c(local_e8);
        FUN_00162504(uVar11,lVar10,1);
        FUN_00162504(uVar12,lVar18,1);
        FUN_00163fb8(uVar13,uVar11,uVar12);
        uVar14 = FUN_0016875c(local_e8);
        iVar6 = FUN_0016378c(uVar14,uVar8,uVar13);
        if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0010dd34("_gcry_mpi_gcd ( (g), (e), (phi) )","rsa.c",0x346,"generate_x931");
        }
        FUN_0016378c(uVar14,uVar11,uVar12);
        FUN_00168768(uVar12);
        FUN_001634c4(uVar11,uVar13,uVar14);
        FUN_00168768(uVar13);
        FUN_00163a40(uVar14,uVar8,uVar11);
        FUN_00163a40(uVar11,lVar10,lVar18);
        iVar6 = FUN_0010fc48(1);
        if (iVar6 != 0) {
          if (0 < iVar3) {
            FUN_0010df58("p and q are swapped\n");
          }
          FUN_0010e1fc("  p",lVar10);
          FUN_0010e1fc("  q",lVar18);
          FUN_0010e1fc("  n",uVar9);
          FUN_0010e1fc("  e",uVar8);
          FUN_0010e1fc("  d",uVar14);
          FUN_0010e1fc("  u",uVar11);
        }
        local_a0 = uVar9;
        local_98 = uVar8;
        local_90 = uVar14;
        local_88 = lVar10;
        local_80 = lVar18;
        local_78 = uVar11;
        iVar6 = FUN_00144a7c(&local_a0,local_e8 - 0x40);
        iVar3 = 0;
        if (iVar6 != 0) {
          iVar3 = 0x32;
          FUN_00168768(local_a0);
          local_a0 = 0;
          FUN_00168768(local_98);
          local_98 = 0;
          FUN_00168768(local_88);
          local_88 = 0;
          FUN_00168768(local_80);
          local_80 = 0;
          FUN_00168768(local_90);
          local_90 = 0;
          FUN_00168768(local_78);
          local_78 = 0;
          FUN_001145d4("rsa.c",0x373,"generate_x931",0,"self-test after key generation failed");
        }
        goto LAB_00145350;
      }
      FUN_00168768(lVar10);
      FUN_00168768(lVar18);
      iVar3 = 0x15;
      FUN_00168768(uVar8);
    }
    else {
      local_70[0] = "Xp1";
      local_70[2] = "Xp2";
      local_50 = "Xp";
      local_40 = &DAT_00181b47;
      local_30 = &DAT_00181b4b;
      local_20 = &DAT_00181b4f;
      local_70[1] = (char *)&local_d0;
      local_58 = &local_c8;
      local_48 = &local_c0;
      local_38 = &local_b8;
      local_28 = &local_b0;
      local_10 = 0;
      uStack_8 = 0;
      local_18 = &local_a8;
      ppcVar24 = local_70 + 1;
      for (ppcVar19 = ppcVar24; ppcVar19[-1] != (char *)0x0; ppcVar19 = ppcVar19 + 2) {
        lVar10 = FUN_00111610(lVar7,ppcVar19[-1],0);
        if (lVar10 != 0) {
          pcVar27 = *ppcVar19;
          uVar8 = FUN_00111a78(lVar10,1,5);
          *(undefined8 *)pcVar27 = uVar8;
          FUN_00110200(lVar10);
        }
      }
      ppcVar19 = ppcVar24;
      do {
        if (ppcVar19[-1] == (char *)0x0) goto LAB_001451c0;
        plVar22 = (long *)*ppcVar19;
        ppcVar19 = ppcVar19 + 2;
      } while (*plVar22 != 0);
      for (; ppcVar24[-1] != (char *)0x0; ppcVar24 = ppcVar24 + 2) {
        FUN_00168768(*(undefined8 *)*ppcVar24);
      }
      iVar3 = 0x80;
    }
    bVar1 = false;
  }
LAB_00145350:
  FUN_00110200(lVar7);
  if (iVar3 != 0) goto LAB_001453a8;
  if (bVar1) {
    iVar3 = FUN_001124bc(&local_d8,"(misc-key-info(p-q-swapped))",0,1);
    goto LAB_001456b4;
  }
  goto LAB_00145360;
LAB_00145b08:
  if (uVar2 <= uVar4) {
LAB_00145870:
    iVar3 = 0x15;
    goto LAB_00145874;
  }
  if (lVar7 != 0) {
    FUN_00167f48(local_b8);
    FUN_00167f48(local_b0);
    goto LAB_00145b28;
  }
  if (iVar3 >= 1) {
    local_b8 = local_b0;
    local_b0 = lVar10;
  }
  uVar20 = FUN_0016875c(local_e8);
  FUN_00163fb8(uVar8,local_b8,local_b0);
  FUN_0016378c(uVar17,uVar15,uVar16);
  FUN_001634c4(uVar20,uVar15,uVar17);
  FUN_00163fb8(uVar20,uVar20,uVar16);
  FUN_00163a40(uVar9,local_a8,uVar20);
  FUN_00168768(uVar20);
  uVar4 = FUN_00162780(uVar9);
  if (uVar5 <= uVar4) goto code_r0x00145c18;
  goto LAB_00145838;
code_r0x00145c18:
  FUN_00163a40(uVar11,local_b8,local_b0);
LAB_00145b28:
  iVar6 = FUN_0010fc48(1);
  iVar3 = 0;
  if (iVar6 != 0) {
    FUN_0010e1fc("  p= ",local_b8);
    FUN_0010e1fc("  q= ",local_b0);
    FUN_0010e1fc("  n= ",uVar8);
    FUN_0010e1fc("  e= ",local_a8);
    FUN_0010e1fc("  d= ",uVar9);
    FUN_0010e1fc("  u= ",uVar11);
  }
LAB_00145874:
  FUN_00168768(uVar15);
  FUN_00168768(uVar16);
  FUN_00168768(uVar17);
  FUN_00168768(uVar12);
  FUN_00168768(uVar14);
  FUN_00168768(uVar13);
  local_98 = local_a8;
  local_88 = local_b8;
  local_80 = local_b0;
  local_a0 = uVar8;
  local_90 = uVar9;
  local_78 = uVar11;
  if ((iVar3 != 0) ||
     ((lVar7 == 0 && (iVar6 = FUN_00144a7c(&local_a0,local_e8 - 0x40), iVar6 != 0)))) {
    FUN_00168768(local_a0);
    local_a0 = 0;
    FUN_00168768(local_98);
    local_98 = 0;
    FUN_00168768(local_88);
    local_88 = 0;
    FUN_00168768(local_80);
    local_80 = 0;
    FUN_00168768(local_90);
    local_90 = 0;
    FUN_00168768(local_78);
    local_78 = 0;
    if (iVar3 == 0) {
      FUN_001145d4("rsa.c",0x276,"generate_fips",0,"self-test after key generation failed");
LAB_0014594c:
      iVar3 = 0x32;
    }
  }
LAB_001459a8:
  FUN_00110200(lVar7);
LAB_001456b4:
  if (iVar3 != 0) goto LAB_001453a8;
LAB_00145360:
  iVar3 = FUN_00111c94(param_2,0,
                       "(key-data (public-key  (rsa(n%m)(e%m))) (private-key  (rsa(n%m)(e%m)(d%m)(p%m)(q%m)(u%m))) %S)"
                       ,local_a0,local_98,local_a0,local_98,local_90,local_88,local_80,local_78,
                       local_d8);
LAB_001453a8:
  FUN_00167ed8(local_a0);
  FUN_00167ed8(local_98);
  FUN_00167ed8(local_88);
  FUN_00167ed8(local_80);
  FUN_00167ed8(local_90);
  FUN_00167ed8(local_78);
  FUN_00110200(local_d8);
  return iVar3;
}

