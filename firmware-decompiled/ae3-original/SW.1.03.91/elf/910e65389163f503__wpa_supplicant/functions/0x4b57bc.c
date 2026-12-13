// 功能：功能未能确认；可见对 if_nametoindex 的调用。
// rea decompile_all
// name: FUN_004b57bc
// address: 0x4b57bc
// body: available
// range: 0x4b57bc-0x4b5bdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_004b57bc(undefined8 *param_1,ulong param_2,char *param_3,undefined4 *param_4,undefined8 param_5,
            undefined8 *param_6,undefined8 param_7,undefined4 *param_8,long param_9,int param_10,
            int param_11)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined8 *__ptr;
  undefined8 uVar9;
  long *plVar10;
  uint uVar11;
  uint uVar12;
  undefined8 local_18;
  int local_10;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined2 local_8;
  undefined6 uStack_6;
  
  plVar10 = (long *)*param_1;
  if (param_4 != (undefined4 *)0x0) {
    *param_8 = *param_4;
    *(undefined4 *)((long)param_8 + 2) = *(undefined4 *)((long)param_4 + 2);
  }
  uVar12 = (uint)param_2;
  if (uVar12 < 8) {
    uVar11 = (uint)(byte)(&DAT_00501720)[param_2 & 0xffffffff];
    if ((&DAT_00501720)[param_2 & 0xffffffff] != 10) goto LAB_004b593c;
    local_18 = 0;
    local_10 = 0;
    local_c = 0;
    uStack_a = 0;
    local_8 = 0;
    uStack_6 = 0;
    iVar4 = FUN_004b5420(plVar10,param_3,10,param_4,0,&LAB_004ac818,&local_18,param_10);
    if ((local_10 == 0) || (iVar4 != 0)) {
      FUN_004161dc(5,"nl80211: Failed to create a P2P Device interface %s",param_3);
      return 0xffffffff;
    }
    lVar7 = *plVar10;
    *(undefined8 *)(lVar7 + 0x20) = local_18;
    *(int *)(lVar7 + 0x28) = local_10;
    uVar9 = local_18;
    iVar4 = FUN_004aa8d4(&local_c);
    if (iVar4 == 0) {
      *param_8 = CONCAT22(uStack_a,local_c);
      *(uint *)((long)param_8 + 2) = CONCAT22(local_8,uStack_a);
    }
    bVar3 = true;
    FUN_004161dc(2,"nl80211: New P2P Device interface %s (0x%llx) created",param_3,uVar9);
    uVar11 = 10;
    uVar5 = 0;
    if (param_4 == (undefined4 *)0x0) {
LAB_004b598c:
      uVar11 = 10;
      *param_8 = *(undefined4 *)((long)param_1 + 0x43);
      *(undefined4 *)((long)param_8 + 2) = *(undefined4 *)((long)param_1 + 0x45);
      goto LAB_004b59a0;
    }
  }
  else {
    uVar11 = 0xffffffff;
LAB_004b593c:
    uVar5 = FUN_004b5420(plVar10,param_3,uVar11,param_4,0,0,0,param_10);
    if (param_10 == 0 || uVar5 != 0xffffffe9) {
      bVar3 = true;
      if ((int)uVar5 < 0) {
        return 0xffffffff;
      }
    }
    else {
      uVar5 = if_nametoindex(param_3);
      bVar3 = false;
    }
    if (param_4 == (undefined4 *)0x0) {
      if (uVar11 == 10) goto LAB_004b598c;
      iVar4 = FUN_004bf6e8(*(undefined4 *)(*plVar10 + 0x4c),param_3,param_8);
      if (iVar4 < 0) goto LAB_004b5a84;
LAB_004b59a0:
      if ((uVar12 < 8) && ((0xb9UL >> (param_2 & 0x3f) & 1) != 0)) {
        iVar4 = FUN_004bf6e8(*(undefined4 *)(*plVar10 + 0x4c),param_3,&local_18);
        if (iVar4 < 0) goto LAB_004b5a84;
        iVar4 = FUN_004acca8(*plVar10,&local_18);
        if (iVar4 != 0) {
          FUN_004161dc(2,"nl80211: Allocate new address for interface %s type %d",param_3,
                       param_2 & 0xffffffff);
          lVar7 = *plVar10;
          if (lVar7 != 0) {
            lVar8 = plVar10[0x7b];
            iVar4 = 0;
            local_18._0_6_ =
                 CONCAT42(*(undefined4 *)(lVar8 + 0x45),(short)*(undefined4 *)(lVar8 + 0x43));
            bVar2 = *(byte *)(lVar8 + 0x43);
            do {
              uVar1 = (bVar2 | 2) ^ iVar4 << 2;
              local_18 = CONCAT71(local_18._1_7_,(char)uVar1);
              iVar6 = FUN_004acca8(lVar7,&local_18);
              if (iVar6 == 0) {
                FUN_004161dc(2,
                             "nl80211: Assigned new virtual interface address %02x:%02x:%02x:%02x:%02x:%02x"
                             ,uVar1 & 0xff,local_18._1_1_,local_18._2_1_,local_18._3_1_,
                             local_18._4_1_,local_18._5_1_);
                iVar4 = FUN_004bf7a0(*(undefined4 *)(*plVar10 + 0x4c),param_3,&local_18);
                if (-1 < iVar4) goto LAB_004b5bcc;
                break;
              }
              iVar4 = iVar4 + 1;
            } while (iVar4 != 0x40);
          }
          goto LAB_004b5a84;
        }
LAB_004b5bcc:
        *param_8 = (undefined4)local_18;
        *(undefined4 *)((long)param_8 + 2) = local_18._2_4_;
      }
    }
  }
  if (param_11 == 0 || uVar12 != 2) {
LAB_004b58fc:
    if (*plVar10 != 0) {
      *(uint *)(*plVar10 + 0x18) = uVar5;
    }
    if ((0 < (int)uVar5) && (((*(byte *)((long)plVar10 + 0x301) >> 3 & 1) != 0 || (uVar11 - 4 < 3)))
       ) {
      FUN_004ae3e0(plVar10,uVar5,0xffffffff);
    }
    return 0;
  }
  __ptr = (undefined8 *)FUN_0041b438(0xa0);
  if (__ptr == (undefined8 *)0x0) {
LAB_004b5a84:
    if (bVar3) {
      FUN_004b47e8(plVar10,uVar5);
    }
    return 0xffffffff;
  }
  if ((param_9 == 0) || (iVar4 = FUN_004ae5e4(plVar10,__ptr,param_9,param_3), -1 < iVar4)) {
    iVar4 = FUN_004bf52c(*(undefined4 *)(*plVar10 + 0x4c),param_3,1);
    if (iVar4 == 0) {
      FUN_0041b444(__ptr + 4,param_3,0x10);
      *(undefined4 *)((long)__ptr + 0x43) = *param_8;
      *(undefined4 *)((long)__ptr + 0x45) = *(undefined4 *)((long)param_8 + 2);
      *__ptr = plVar10;
      lVar7 = plVar10[0x7b];
      *(uint *)(__ptr + 2) = uVar5;
      __ptr[1] = *(undefined8 *)(lVar7 + 8);
      *(undefined4 *)((long)__ptr + 0x4c) = *(undefined4 *)(lVar7 + 0x4c);
      __ptr[0xb] = param_5;
      *(byte *)((long)__ptr + 0x41) =
           *(byte *)((long)__ptr + 0x41) & 0x80 | *(byte *)((long)__ptr + 0x41) & 0x3f | bVar3 << 6;
      *(undefined8 **)(lVar7 + 8) = __ptr;
      if (param_6 != (undefined8 *)0x0) {
        *param_6 = __ptr;
      }
      FUN_004acd0c(__ptr);
      iVar4 = FUN_004b1018(__ptr);
      if (iVar4 != 0) {
        return 0xffffffff;
      }
      goto LAB_004b58fc;
    }
  }
  else {
    FUN_004161dc(5,"nl80211: Failed to add the new interface %s to a bridge %s",param_3,param_9);
  }
  if (bVar3) {
    FUN_004b47e8(plVar10,uVar5);
  }
  free(__ptr);
  return 0xffffffff;
}

