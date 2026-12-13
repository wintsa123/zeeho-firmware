// 功能：功能未能确认；可见对 ssl3_finish_mac、ERR_put_error 的调用。
// rea decompile_all
// name: ssl3_get_message
// address: 0x2133b0
// body: available
// range: 0x2133b0-0x21378b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long ssl3_get_message(undefined4 *param_1,int param_2,undefined4 param_3,uint param_4,ulong param_5,
                     undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  BUF_MEM *str;
  long lVar4;
  undefined8 uVar5;
  uint uVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  lVar3 = *(long *)(param_1 + 0x20);
  if (*(int *)(lVar3 + 0x3c4) == 0) {
    iVar1 = param_1[0x18];
    pbVar8 = *(byte **)(*(long *)(param_1 + 0x14) + 8);
    if (param_1[0x12] != param_2) {
      pbVar9 = *(byte **)(param_1 + 0x16);
      uVar7 = *(ulong *)(lVar3 + 0x398);
      lVar3 = (long)iVar1;
LAB_0021344c:
      uVar7 = uVar7 - lVar3;
      if (0 < (long)uVar7) {
        do {
          iVar1 = (**(code **)(*(long *)(param_1 + 2) + 0x68))
                            (param_1,0x16,pbVar9 + iVar1,uVar7 & 0xffffffff,0);
          if (iVar1 < 1) {
            param_1[10] = 3;
            *param_6 = 0;
            return (long)iVar1;
          }
          uVar7 = uVar7 - (long)iVar1;
          iVar1 = iVar1 + param_1[0x18];
          param_1[0x18] = iVar1;
        } while (0 < (long)uVar7);
        pbVar8 = *(byte **)(*(long *)(param_1 + 0x14) + 8);
      }
      if ((*pbVar8 == 0x14) && (lVar3 = *(long *)(param_1 + 0x20), *(long *)(lVar3 + 0x3a8) != 0)) {
        lVar4 = *(long *)(*(long *)(param_1 + 2) + 200);
        if (((uint)param_1[0x12] >> 0xc & 1) == 0) {
          uVar2 = *(undefined4 *)(lVar4 + 0x48);
          uVar5 = *(undefined8 *)(lVar4 + 0x40);
        }
        else {
          uVar2 = *(undefined4 *)(lVar4 + 0x58);
          uVar5 = *(undefined8 *)(lVar4 + 0x50);
        }
        uVar2 = (**(code **)(lVar4 + 0x28))(param_1,uVar5,uVar2,lVar3 + 0x314);
        iVar1 = param_1[0x18];
        pbVar8 = *(byte **)(*(long *)(param_1 + 0x14) + 8);
        *(undefined4 *)(lVar3 + 0x394) = uVar2;
      }
      ssl3_finish_mac(param_1,pbVar8,iVar1 + 4);
      if (*(code **)(param_1 + 0x26) != (code *)0x0) {
        (**(code **)(param_1 + 0x26))
                  (0,*param_1,0x16,*(undefined8 *)(*(long *)(param_1 + 0x14) + 8),
                   (long)(int)param_1[0x18] + 4,param_1,*(undefined8 *)(param_1 + 0x28));
      }
      *param_6 = 1;
      return (long)(int)param_1[0x18];
    }
LAB_0021356c:
    while (3 < iVar1) {
      uVar6 = (uint)*pbVar8;
      if (((param_1[0xe] != 0) || (*pbVar8 != 0)) || (pbVar8[1] != 0)) {
LAB_00213600:
        if ((-1 < (int)param_4) && (param_4 != uVar6)) {
          ERR_put_error(0x14,0x8e,0xf4,"s3_both.c",0x198);
          uVar5 = 10;
          goto LAB_00213634;
        }
        lVar4 = *(long *)(param_1 + 0x20);
        *(uint *)(lVar4 + 0x3a0) = uVar6;
        uVar7 = (ulong)pbVar8[2] << 8 | (ulong)pbVar8[1] << 0x10 | (ulong)pbVar8[3];
        if (param_5 < uVar7) {
          ERR_put_error(0x14,0x8e,0x98,"s3_both.c",0x1a1);
          uVar5 = 0x2f;
          goto LAB_00213634;
        }
        str = *(BUF_MEM **)(param_1 + 0x14);
        if (uVar7 != 0) {
          iVar1 = BUF_MEM_grow_clean(str,(long)((int)uVar7 + 0x14));
          if (iVar1 == 0) {
            ERR_put_error(0x14,0x8e,7,"s3_both.c",0x1ab);
            goto LAB_00213640;
          }
          str = *(BUF_MEM **)(param_1 + 0x14);
          lVar4 = *(long *)(param_1 + 0x20);
        }
        pbVar8 = (byte *)str->data;
        iVar1 = 0;
        lVar3 = 0;
        *(ulong *)(lVar4 + 0x398) = uVar7;
        param_1[0x12] = param_3;
        pbVar9 = pbVar8 + 4;
        *(byte **)(param_1 + 0x16) = pbVar9;
        param_1[0x18] = 0;
        goto LAB_0021344c;
      }
      if (pbVar8[2] != 0) {
        uVar6 = 0;
        goto LAB_00213600;
      }
      uVar6 = 0;
      if (pbVar8[3] != 0) goto LAB_00213600;
      param_1[0x18] = 0;
      iVar1 = 0;
      if (*(code **)(param_1 + 0x26) == (code *)0x0) break;
      (**(code **)(param_1 + 0x26))
                (0,*param_1,0x16,pbVar8,4,param_1,*(undefined8 *)(param_1 + 0x28));
      iVar1 = param_1[0x18];
    }
    iVar1 = (**(code **)(*(long *)(param_1 + 2) + 0x68))(param_1,0x16,pbVar8 + iVar1,4 - iVar1,0);
    if (0 < iVar1) {
      iVar1 = iVar1 + param_1[0x18];
      param_1[0x18] = iVar1;
      goto LAB_0021356c;
    }
    lVar3 = (long)iVar1;
    param_1[10] = 3;
    *param_6 = 0;
  }
  else {
    *(undefined4 *)(lVar3 + 0x3c4) = 0;
    if (((int)param_4 < 0) || (*(uint *)(lVar3 + 0x3a0) == param_4)) {
      uVar5 = *(undefined8 *)(lVar3 + 0x398);
      lVar4 = *(long *)(*(long *)(param_1 + 0x14) + 8);
      *param_6 = 1;
      iVar1 = (int)uVar5;
      lVar3 = (long)iVar1;
      param_1[0x12] = param_3;
      *(long *)(param_1 + 0x16) = lVar4 + 4;
      param_1[0x18] = iVar1;
    }
    else {
      ERR_put_error(0x14,0x8e,0xf4,"s3_both.c",0x162);
      uVar5 = 10;
LAB_00213634:
      ssl3_send_alert(param_1,2,uVar5);
LAB_00213640:
      lVar3 = -1;
      *param_6 = 0;
    }
  }
  return lVar3;
}

