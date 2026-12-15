// 功能：功能未能确认；可见对 strcmp、if_nametoindex 的调用。
// rea decompile_all
// name: FUN_004c2cfc
// address: 0x4c2cfc
// body: available
// range: 0x4c2cfc-0x4c32ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c2cfc(undefined8 *param_1,long param_2,ushort *param_3,int param_4)

{
  ulong *puVar1;
  undefined *puVar2;
  char *pcVar3;
  ushort uVar4;
  uint uVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  ushort *puVar15;
  char *pcVar16;
  void *__ptr;
  long lVar17;
  undefined8 uVar18;
  char *pcVar19;
  ulong uVar20;
  ulong uVar21;
  ulong *puVar22;
  ulong *puVar23;
  char acStack_28 [16];
  undefined8 local_18;
  undefined8 uStack_10;
  ulong local_8;
  
  iVar14 = *(int *)(param_2 + 4);
  if ((iVar14 != *(int *)((long)param_1 + 0x4c)) && (iVar14 != *(int *)(param_1 + 10))) {
    if (*(int *)((long)param_1 + 0x54) != 0) {
      puVar15 = param_3;
      iVar12 = param_4;
      while( true ) {
        if (((iVar12 < 1) || (uVar4 = *puVar15, uVar4 < 4)) || (iVar12 < (int)(uint)uVar4))
        goto LAB_004c2d6c;
        if (puVar15[1] == 3) break;
        uVar13 = uVar4 + 3 & 0xfffffffc;
        iVar12 = iVar12 - uVar13;
        puVar15 = (ushort *)((long)puVar15 + (long)(int)uVar13);
      }
      iVar12 = strcmp((char *)(puVar15 + 2),(char *)(param_1 + 3));
      if (iVar12 == 0) {
        uVar13 = if_nametoindex((char *)(param_1 + 3));
        *(uint *)((long)param_1 + 0x4c) = uVar13;
        FUN_004161dc(2,"WEXT: Update ifindex for a removed interface");
        FUN_004c2810(param_1);
        goto LAB_004c2de0;
      }
    }
LAB_004c2d6c:
    FUN_004161dc(2,"Ignore event for foreign ifindex %d",iVar14);
    return;
  }
LAB_004c2de0:
  uVar13 = *(uint *)(param_2 + 8);
  puVar2 = &DAT_005034e4;
  if ((uVar13 & 1) != 0) {
    puVar2 = &DAT_005061fc;
  }
  pcVar19 = "";
  if ((uVar13 & 0x40) != 0) {
    pcVar19 = "[RUNNING]";
  }
  pcVar16 = "";
  if ((uVar13 & 0x10000) != 0) {
    pcVar16 = "[LOWER_UP]";
  }
  pcVar3 = "";
  if ((uVar13 & 0x20000) != 0) {
    pcVar3 = "[DORMANT]";
  }
  FUN_004161dc(2,"RTM_NEWLINK: operstate=%d ifi_flags=0x%x (%s%s%s%s)",
               *(undefined4 *)(param_1 + 0x23),uVar13,puVar2,pcVar19,pcVar16,pcVar3);
  if ((*(int *)(param_1 + 0xb) == 0) && ((*(uint *)(param_2 + 8) & 1) == 0)) {
    FUN_004161dc(2,"WEXT: Interface down");
    *(undefined4 *)(param_1 + 0xb) = 1;
    FUN_004a26a4(*param_1,0x1a,0);
  }
  if ((*(int *)(param_1 + 0xb) != 0) && ((*(uint *)(param_2 + 8) & 1) != 0)) {
    pcVar19 = (char *)(param_1 + 3);
    pcVar16 = if_indextoname(*(uint *)(param_2 + 4),acStack_28);
    if ((pcVar16 == (char *)0x0) ||
       (iVar14 = FUN_004bf650(*(undefined4 *)(param_1 + 2),pcVar19), iVar14 != 0)) {
      uVar13 = if_nametoindex(pcVar19);
      if (uVar13 == 0) {
        pcVar16 = "WEXT: Ignore interface up event since interface %s does not exist";
      }
      else {
        if (*(int *)((long)param_1 + 0x54) == 0) {
          FUN_004161dc(2,"WEXT: Interface up");
          *(undefined4 *)(param_1 + 0xb) = 0;
          FUN_004a26a4(*param_1,0x19,0);
          goto LAB_004c2ec0;
        }
        pcVar16 = "WEXT: Ignore interface up event since interface %s is marked removed";
      }
    }
    else {
      pcVar16 = "WEXT: Ignore interface up event since interface %s is down";
      pcVar19 = acStack_28;
    }
    FUN_004161dc(2,pcVar16,pcVar19);
  }
LAB_004c2ec0:
  if ((*(int *)(param_1 + 0x23) == 1) && ((*(uint *)(param_2 + 8) & 0x30040) == 0x10000)) {
    FUN_004bf3b0(param_1[1],*(undefined4 *)((long)param_1 + 0x4c),0xffffffff,6);
  }
  do {
    if (((param_4 < 1) || (*param_3 < 4)) || (uVar13 = (uint)*param_3, param_4 < (int)uVar13)) {
      return;
    }
    if (param_3[1] == 0xb) {
      iVar14 = uVar13 - 4;
      puVar1 = (ulong *)(param_3 + 2);
      for (puVar23 = puVar1; uVar20 = (long)puVar1 + ((long)iVar14 - (long)puVar23), 7 < uVar20;
          puVar23 = (ulong *)((long)puVar23 + (local_18 & 0xffff))) {
        uVar21 = *puVar23;
        uVar13 = (uint)uVar21 & 0xffff;
        uVar5 = (uint)uVar21 >> 0x10;
        local_18 = uVar21;
        FUN_004161dc(2,"Wireless event: cmd=0x%x len=%d",uVar5,uVar13);
        if ((uVar13 < 9) || ((long)uVar20 < (long)(uVar21 & 0xffff))) break;
        if ((*(int *)((long)param_1 + 0x10c) < 0x13) ||
           (3 < (uVar5 + 0x73fa & 0xffff) && uVar5 != 0x8c02)) {
          local_18 = *puVar23;
          uStack_10 = puVar23[1];
          local_8 = puVar23[2];
          puVar22 = puVar23 + 3;
        }
        else {
          local_8 = puVar23[1];
          puVar22 = puVar23 + 2;
        }
        if (local_18._2_2_ == 0x8c06) {
          if ((long)puVar1 + ((long)iVar14 - (long)puVar22) < (long)(local_8 & 0xffff)) {
            pcVar19 = "WEXT: Invalid IWEVMICHAELMICFAILURE length";
            goto LAB_004c3158;
          }
          FUN_004c04c4(*param_1,puVar22);
        }
        else if (local_18._2_2_ < 0x8c07) {
          if (local_18._2_2_ == 0x8b19) {
            *(undefined4 *)(param_1 + 0x26) = 1;
            FUN_0041bce8(FUN_004c0570,param_1,*param_1);
            uVar18 = 3;
LAB_004c3070:
            FUN_004a26a4(*param_1,uVar18,0);
          }
          else if (local_18._2_2_ == 0x8c02) {
            if ((long)puVar1 + ((long)iVar14 - (long)puVar22) < (long)(local_8 & 0xffff)) {
              pcVar19 = "WEXT: Invalid IWEVCUSTOM length";
              goto LAB_004c3158;
            }
            __ptr = (void *)FUN_00415384(puVar22);
            if (__ptr == (void *)0x0) break;
            FUN_004c061c(*param_1,__ptr);
            free(__ptr);
          }
          else if (local_18._2_2_ == 0x8b15) {
            cVar6 = uStack_10._2_1_;
            cVar7 = uStack_10._3_1_;
            cVar8 = uStack_10._4_1_;
            cVar9 = uStack_10._5_1_;
            cVar10 = uStack_10._6_1_;
            cVar11 = uStack_10._7_1_;
            FUN_004161dc(2,"Wireless event: new AP: %02x:%02x:%02x:%02x:%02x:%02x");
            if (((cVar10 == '\0' && cVar11 == '\0') &&
                 ((cVar8 == '\0' && cVar9 == '\0') && (cVar6 == '\0' && cVar7 == '\0'))) ||
               (iVar12 = memcmp((void *)((long)&uStack_10 + 2),"DDDDDD",6), iVar12 == 0)) {
              free((void *)param_1[0xd]);
              param_1[0xd] = 0;
              free((void *)param_1[0xf]);
              param_1[0xf] = 0;
              uVar18 = 1;
            }
            else {
              FUN_004c0440(param_1);
              uVar18 = 0;
            }
            goto LAB_004c3070;
          }
        }
        else if (local_18._2_2_ == 0x8c08) {
          uVar20 = local_8 & 0xffff;
          if ((long)puVar1 + ((long)iVar14 - (long)puVar22) < (long)uVar20) {
            pcVar19 = "WEXT: Invalid IWEVASSOCRESPIE length";
LAB_004c3158:
            FUN_004161dc(2,pcVar19);
            break;
          }
          FUN_004162a8(2,"AssocResp IE wireless event",puVar22,uVar20);
          free((void *)param_1[0xf]);
          lVar17 = FUN_0041b4cc(puVar22,uVar20);
          if (lVar17 == 0) {
            uVar20 = 0;
          }
          param_1[0xf] = lVar17;
          param_1[0x10] = uVar20;
        }
        else if (local_18._2_2_ < 0x8c08) {
          uVar20 = local_8 & 0xffff;
          if ((long)puVar1 + ((long)iVar14 - (long)puVar22) < (long)uVar20) {
            pcVar19 = "WEXT: Invalid IWEVASSOCREQIE length";
            goto LAB_004c3158;
          }
          FUN_004162a8(2,"AssocReq IE wireless event",puVar22,uVar20);
          free((void *)param_1[0xd]);
          lVar17 = FUN_0041b4cc(puVar22,uVar20);
          if (lVar17 == 0) {
            uVar20 = 0;
          }
          param_1[0xd] = lVar17;
          param_1[0xe] = uVar20;
        }
        else if (local_18._2_2_ == 0x8c09) {
          if ((long)puVar1 + ((long)iVar14 - (long)puVar22) < (long)(local_8 & 0xffff)) {
            pcVar19 = "WEXT: Invalid IWEVPMKIDCAND length";
            goto LAB_004c3158;
          }
          FUN_004c10b8(param_1,puVar22);
        }
      }
    }
    else if (param_3[1] == 3) {
      FUN_004c0294(param_1,param_3 + 2,(long)(int)(uVar13 - 4),0);
    }
    uVar13 = *param_3 + 3 & 0xfffffffc;
    param_4 = param_4 - uVar13;
    param_3 = (ushort *)((long)param_3 + (long)(int)uVar13);
  } while( true );
}

