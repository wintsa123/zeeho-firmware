// 功能：功能未能确认；可见对 memcmp、qsort 的调用。
// rea decompile_all
// name: FUN_0043a470
// address: 0x43a470
// body: available
// range: 0x43a470-0x43ae07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0043a470(long param_1,undefined1 *param_2,undefined1 param_3,undefined8 param_4,
                undefined8 param_5,ushort *param_6,ulong param_7,undefined8 param_8,
                undefined4 *param_9,long param_10)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  char *pcVar9;
  undefined1 uVar10;
  ulong uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  long lVar16;
  ulong uVar17;
  undefined2 uVar18;
  ushort *puVar19;
  ushort *puVar20;
  undefined1 uVar21;
  undefined8 in_stack_fffffffffffffde0;
  undefined8 uVar22;
  undefined4 uVar24;
  ushort **ppuVar23;
  undefined4 local_154;
  ushort *local_148;
  ulong local_140;
  long local_138;
  long local_130;
  undefined1 *local_128;
  undefined4 *local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined2 *local_108;
  undefined8 local_100;
  undefined2 *local_f8;
  long local_f0;
  long local_e8;
  undefined8 local_e0;
  long local_d8;
  long local_d0;
  undefined4 *local_c8;
  long local_c0;
  long local_b8;
  ulong local_b0;
  long local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  long local_90;
  uint local_88;
  uint local_84;
  uint local_80 [32];
  
  uVar24 = (undefined4)((ulong)in_stack_fffffffffffffde0 >> 0x20);
  local_148 = (ushort *)0x0;
  local_140 = 0;
  iVar5 = FUN_00439360(param_6,param_7,4,&local_e0,&local_118);
  if (iVar5 < 0) {
    pcVar9 = "FT: Missing required r0kh_id in %s from %02x:%02x:%02x:%02x:%02x:%02x";
    uVar21 = param_2[4];
    uVar15 = param_2[3];
    uVar14 = param_2[2];
    uVar13 = param_2[1];
    uVar12 = *param_2;
    uVar22 = CONCAT44(uVar24,(uint)(byte)param_2[5]);
LAB_0043a500:
    FUN_00427ff0(3,pcVar9,param_8,uVar12,uVar13,uVar14,uVar15,uVar21,uVar22);
LAB_0043a510:
    FUN_00438700(param_6,param_7);
  }
  else {
    FUN_00428090(2,"FT: R0KH-ID",local_118,local_e0);
    iVar5 = FUN_00439360(param_6,param_7,5,&local_f0,&local_128);
    if ((iVar5 < 0) || (local_f0 != 6)) {
      pcVar9 = "FT: Missing required r1kh_id in %s from %02x:%02x:%02x:%02x:%02x:%02x";
      uVar21 = param_2[4];
      uVar15 = param_2[3];
      uVar14 = param_2[2];
      uVar13 = param_2[1];
      uVar12 = *param_2;
      uVar22 = CONCAT44(uVar24,(uint)(byte)param_2[5]);
      goto LAB_0043a500;
    }
    FUN_00427ff0(2,"FT: R1KH-ID=%02x:%02x:%02x:%02x:%02x:%02x",*local_128,local_128[1],local_128[2],
                 local_128[3],local_128[4],local_128[5]);
    iVar5 = FUN_004297d0(local_128,param_1 + 0x100,6);
    if (iVar5 == 0) {
      FUN_004396e8(*(undefined8 *)(param_1 + 0x128),local_118,local_e0,&local_138,&local_130);
      lVar16 = local_138;
      if (local_138 == 0) {
        if (local_130 == 0) goto LAB_0043a514;
        FUN_00427ff0(2,"FT: Using wildcard R0KH-ID");
        lVar16 = local_130;
      }
      if (local_138 == 0) {
        iVar5 = 1;
        if (param_10 != 0) goto LAB_0043a674;
        goto LAB_0043a514;
      }
      iVar5 = FUN_00439510(*(undefined8 *)(local_138 + 0x68),param_2,param_6,param_7,param_8,
                           param_10 == 0);
      if (param_10 == 0) {
LAB_0043a698:
        if (iVar5 == 1) goto LAB_0043a514;
      }
      else {
LAB_0043a674:
        if ((local_130 == 0) ||
           ((local_138 != 0 && (iVar6 = memcmp((void *)(local_138 + 8),param_2,6), iVar6 == 0))))
        goto LAB_0043a698;
        iVar5 = 2;
      }
      ppuVar23 = &local_148;
      iVar6 = FUN_00438a7c(lVar16 + 0x48,0x20,param_4,param_5,param_6,param_7,param_2,param_3,
                           ppuVar23,&local_140);
      if (iVar6 < 0) goto LAB_0043a514;
      if (local_138 == 0) {
        local_138 = FUN_00439138(param_1,local_130,param_2,local_118,local_e0,
                                 *(undefined4 *)(param_1 + 0x10c));
      }
      if (local_138 == 0) goto LAB_0043a514;
      if (iVar5 == 2) {
        FUN_0043a20c(param_1,*(undefined8 *)(local_138 + 0x68),param_2,local_118,local_e0,local_128,
                     lVar16 + 0x48,param_4,param_5,param_6,param_7,param_10);
        goto LAB_0043a514;
      }
      FUN_004393d4(*(undefined8 *)(local_138 + 0x68),param_2,param_6,param_7,param_8);
      FUN_0043a448(param_1,local_138,*(undefined4 *)(param_1 + 0x10c));
      iVar5 = FUN_00439360(local_148,local_140,6,&local_e8,&local_120);
      if ((iVar5 < 0) || (local_e8 != 6)) {
        uVar21 = param_2[5];
        pcVar9 = "FT: Missing required s1kh_id in %s from %02x:%02x:%02x:%02x:%02x:%02x";
        uVar15 = param_2[4];
        uVar14 = param_2[3];
        uVar13 = param_2[2];
        uVar12 = param_2[1];
        uVar10 = *param_2;
      }
      else {
        FUN_00427ff0(2,"FT: S1KH-ID=%02x:%02x:%02x:%02x:%02x:%02x",*(undefined1 *)local_120,
                     *(undefined1 *)((long)local_120 + 1),*(undefined1 *)((long)local_120 + 2),
                     *(undefined1 *)((long)local_120 + 3),*(undefined1 *)(local_120 + 1),
                     *(undefined1 *)((long)local_120 + 5));
        if (param_9 != (undefined4 *)0x0) {
          *param_9 = *local_120;
          *(undefined4 *)((long)param_9 + 2) = *(undefined4 *)((long)local_120 + 2);
        }
        iVar5 = FUN_00439360(local_148,local_140,0xb,&local_b8,&local_108);
        if ((iVar5 < 0) || (local_b8 != 2)) {
          iVar5 = -2;
          FUN_00427ff0(3,"FT: Missing required pairwise in %s from %02x:%02x:%02x:%02x:%02x:%02x",
                       param_8,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
          FUN_00438700(local_148,local_140);
          goto LAB_0043a518;
        }
        FUN_00428090(2,"FT: pairwise",local_108,2);
        iVar5 = FUN_00439360(local_148,local_140,9,&local_c0,&local_110);
        if ((iVar5 < 0) || (local_c0 != 0x10)) {
          uVar21 = param_2[5];
          pcVar9 = "FT: Missing required pmk_r1_name in %s from %02x:%02x:%02x:%02x:%02x:%02x";
          uVar15 = param_2[4];
          uVar14 = param_2[3];
          uVar13 = param_2[2];
          uVar12 = param_2[1];
          uVar10 = *param_2;
        }
        else {
          FUN_00428090(2,"FT: PMKR1Name",local_110);
          iVar5 = FUN_00439360(local_148,local_140,10,&local_b0,&local_100);
          if (iVar5 == 0) {
            uVar17 = local_b0;
            if ((local_b0 & 0xffffffffffffffef) != 0x20) {
              uVar17 = 0x20;
            }
          }
          else {
            uVar17 = 0x20;
          }
          iVar5 = FUN_00439360(local_148,local_140,10,&local_b0,&local_100);
          if ((-1 < iVar5) && (local_b0 == uVar17)) {
            FUN_004280bc(2,"FT: PMK-R1",local_100,uVar17);
            uVar4 = *local_108;
            iVar5 = FUN_00439360(local_148,local_140,0xc,&local_a8,&local_f8);
            if ((iVar5 < 0) || (local_a8 != 2)) {
              ppuVar23 = (ushort **)CONCAT44((int)((ulong)ppuVar23 >> 0x20),(uint)(byte)param_2[5]);
              FUN_00427ff0(2,
                           "FT: Missing optional expires_in in %s from %02x:%02x:%02x:%02x:%02x:%02x"
                           ,param_8,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],ppuVar23);
              local_f8 = (undefined2 *)0x0;
              local_a8 = 0;
            }
            if (local_f8 == (undefined2 *)0x0) {
              uVar18 = 0;
            }
            else {
              uVar18 = *local_f8;
            }
            FUN_00427ff0(2,"FT: PMK-R1 %s - expires_in=%d",param_8,uVar18);
            uVar11 = local_140;
            puVar19 = local_148;
            iVar5 = 0;
            memset(&local_88,0,0x88);
            for (; uVar24 = (undefined4)((ulong)ppuVar23 >> 0x20), 3 < uVar11;
                uVar11 = uVar11 - uVar7) {
              uVar1 = puVar19[1];
              uVar7 = (ulong)uVar1;
              uVar11 = uVar11 - 4;
              puVar20 = puVar19 + 2;
              uVar2 = *puVar19;
              if (uVar11 < uVar7) {
                pcVar9 = "FT: RRB message truncated";
LAB_0043acb8:
                FUN_00427ff0(2,pcVar9);
                FUN_00427ff0(2,"FT: Cannot parse vlan");
                goto LAB_0043a7e4;
              }
              if (uVar2 - 0xd < 2) {
                if (uVar2 == 0xd && uVar7 != 2) {
                  pcVar9 = "FT: RRB VLAN_UNTAGGED invalid length";
                }
                else {
                  if ((uVar2 != 0xe) || ((uVar1 & 1) == 0)) {
                    uVar8 = (ulong)(uVar1 >> 1);
                    for (puVar19 = puVar20; puVar20 + uVar8 != puVar19; puVar19 = puVar19 + 1) {
                      uVar3 = (uint)*puVar19;
                      if (uVar3 - 1 < 0xffe) {
                        if (uVar2 == 0xd) {
                          local_84 = uVar3;
                        }
                        if (uVar2 == 0xe && iVar5 < 0x20) {
                          local_80[iVar5] = uVar3;
                          iVar5 = iVar5 + 1;
                        }
                        else if (uVar2 == 0xe) {
                          FUN_00427ff0(2,"FT: RRB too many VLANs");
                        }
                      }
                      else {
                        FUN_00427ff0(2,"FT: RRB VLAN ID invalid %d");
                      }
                    }
                    puVar20 = puVar20 + uVar8;
                    uVar11 = uVar11 + uVar8 * -2;
                    uVar7 = uVar7 + uVar8 * -2;
                    goto LAB_0043ad4c;
                  }
                  pcVar9 = "FT: RRB VLAN_TAGGED invalid length";
                }
                goto LAB_0043acb8;
              }
LAB_0043ad4c:
              puVar19 = (ushort *)((long)puVar20 + uVar7);
            }
            if (iVar5 != 0) {
              qsort(local_80,(long)iVar5,4,(__compar_fn_t)&LAB_00438538);
            }
            if (local_84 == 0) {
              local_88 = (uint)(local_80[0] != 0);
            }
            else {
              local_88 = 1;
            }
            pcVar9 = "";
            if (local_80[0] != 0) {
              pcVar9 = "+";
            }
            FUN_00427ff0(2,"FT: vlan %d%s",local_84 & 0xffff,pcVar9);
            iVar5 = FUN_00439360(local_148,local_140,0xf,&local_a0,&local_d8);
            if (iVar5 < 0) {
              uVar22 = CONCAT44(uVar24,(uint)(byte)param_2[5]);
              FUN_00427ff0(2,
                           "FT: Missing optional identity in %s from %02x:%02x:%02x:%02x:%02x:%02x",
                           param_8,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],uVar22);
              uVar24 = (undefined4)((ulong)uVar22 >> 0x20);
              local_d8 = 0;
              local_a0 = 0;
            }
            if (local_d8 != 0) {
              FUN_004280ec(2,"FT: Identity",local_d8,local_a0);
            }
            iVar5 = FUN_00439360(local_148,local_140,0x10,&local_98,&local_d0);
            if (iVar5 < 0) {
              uVar22 = CONCAT44(uVar24,(uint)(byte)param_2[5]);
              FUN_00427ff0(2,
                           "FT: Missing optional radius_cui in %s from %02x:%02x:%02x:%02x:%02x:%02x"
                           ,param_8,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],uVar22);
              uVar24 = (undefined4)((ulong)uVar22 >> 0x20);
              local_d0 = 0;
              local_98 = 0;
            }
            if (local_d0 != 0) {
              FUN_004280ec(2,"FT: CUI",local_d0,local_98);
            }
            iVar5 = FUN_00439360(local_148,local_140,0x11,&local_90,&local_c8);
            if ((iVar5 < 0) || (local_90 != 4)) {
              uVar22 = CONCAT44(uVar24,(uint)(byte)param_2[5]);
              FUN_00427ff0(2,
                           "FT: Missing optional session_timeout in %s from %02x:%02x:%02x:%02x:%02x:%02x"
                           ,param_8,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],uVar22);
              uVar24 = (undefined4)((ulong)uVar22 >> 0x20);
              local_c8 = (undefined4 *)0x0;
              local_90 = 0;
            }
            local_154 = 0;
            if (local_c8 != (undefined4 *)0x0) {
              local_154 = *local_c8;
            }
            FUN_00427ff0(2,"FT: session_timeout %d",local_154);
            iVar5 = FUN_0043a050(param_1,local_120,local_100,uVar17,local_110,uVar4,&local_88,uVar18
                                 ,CONCAT44(uVar24,local_154),local_d8,local_a0,local_d0,local_98);
            iVar5 = iVar5 >> 0x1f;
            goto LAB_0043a518;
          }
          uVar21 = param_2[5];
          pcVar9 = "FT: Missing required pmk_r1 in %s from %02x:%02x:%02x:%02x:%02x:%02x";
          uVar15 = param_2[4];
          uVar14 = param_2[3];
          uVar13 = param_2[2];
          uVar12 = param_2[1];
          uVar10 = *param_2;
        }
      }
      FUN_00427ff0(3,pcVar9,param_8,uVar10,uVar12,uVar13,uVar14,uVar15,uVar21);
LAB_0043a7e4:
      param_6 = local_148;
      param_7 = local_140;
      goto LAB_0043a510;
    }
    FUN_00427ff0(2,"FT: R1KH-ID mismatch");
  }
LAB_0043a514:
  iVar5 = -1;
LAB_0043a518:
  if (local_148 != (ushort *)0x0) {
    memset(local_148,0,local_140);
    free(local_148);
  }
  return iVar5;
}

