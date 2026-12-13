// 功能：功能未能确认；可见对 nla_put_flag、nla_put 的调用。
// rea decompile_all
// name: FUN_004ad4ac
// address: 0x4ad4ac
// body: available
// range: 0x4ad4ac-0x4adb07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004ad4ac(long param_1,undefined8 *param_2,undefined8 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = nla_put_flag(param_3,0xcc);
  if (iVar1 != 0) {
    return -1;
  }
  puVar3 = (undefined1 *)*param_2;
  if (puVar3 != (undefined1 *)0x0) {
    FUN_004161dc(2,"  * bssid=%02x:%02x:%02x:%02x:%02x:%02x",*puVar3,puVar3[1],puVar3[2],puVar3[3],
                 puVar3[4],puVar3[5]);
    iVar1 = nla_put(param_3,6,6,*param_2);
    if (iVar1 != 0) {
      return -1;
    }
  }
  puVar3 = (undefined1 *)param_2[1];
  if (puVar3 != (undefined1 *)0x0) {
    FUN_004161dc(2,"  * bssid_hint=%02x:%02x:%02x:%02x:%02x:%02x",*puVar3,puVar3[1],puVar3[2],
                 puVar3[3],puVar3[4],puVar3[5]);
    iVar1 = nla_put(param_3,200,6,param_2[1]);
    if (iVar1 != 0) {
      return -1;
    }
  }
  if (*(int *)((long)param_2 + 0x24) == 0) {
    *(undefined4 *)(param_1 + 0x2f0) = 0;
  }
  else {
    FUN_004161dc(2,"  * freq=%d");
    iVar1 = nla_put_u32(param_3,0x26,*(undefined4 *)((long)param_2 + 0x24));
    if (iVar1 != 0) {
      return -1;
    }
    *(undefined4 *)(param_1 + 0x2f0) = *(undefined4 *)((long)param_2 + 0x24);
  }
  if (*(int *)((long)param_2 + 0x44) != 0) {
    FUN_004161dc(2,"  * freq_hint=%d");
    iVar1 = nla_put_u32(param_3,0xc9,*(undefined4 *)((long)param_2 + 0x44));
    if (iVar1 != 0) {
      return -1;
    }
  }
  if (-1 < *(int *)(param_2 + 9)) {
    FUN_004161dc(2,"  * bg scan period=%d");
    iVar1 = nla_put_u16(param_3,0x98,*(undefined2 *)(param_2 + 9));
    if (iVar1 != 0) {
      return -1;
    }
  }
  if (param_2[2] != 0) {
    FUN_00416304(2,"  * SSID",param_2[2],param_2[3]);
    iVar1 = nla_put(param_3,0x34,*(undefined4 *)(param_2 + 3),param_2[2]);
    if (iVar1 != 0) {
      return -1;
    }
    if (0x20 < (ulong)param_2[3]) {
      return -1;
    }
    memcpy((void *)(param_1 + 0x2c0),(void *)param_2[2],param_2[3]);
    *(undefined8 *)(param_1 + 0x2e0) = param_2[3];
  }
  FUN_004162a8(2,&DAT_00502bae,param_2[10],param_2[0xb]);
  if ((param_2[10] != 0) &&
     (iVar1 = nla_put(param_3,0x2a,*(undefined4 *)(param_2 + 0xb)), iVar1 != 0)) {
    return -1;
  }
  uVar5 = *(uint *)(param_2 + 0xc);
  if (uVar5 != 0) {
    uVar4 = uVar5 & 1;
    if ((uVar5 >> 1 & 1) != 0) {
      uVar4 = uVar4 | 2;
    }
    FUN_004161dc(2,"  * WPA Versions 0x%x",uVar4);
    iVar1 = nla_put_u32(param_3,0x4b,uVar4);
    if (iVar1 != 0) {
      return -1;
    }
  }
  if (*(int *)((long)param_2 + 100) != 1) {
    uVar2 = FUN_004aa990();
    FUN_004161dc(2,"  * pairwise=0x%x",uVar2);
    iVar1 = nla_put_u32(param_3,0x49,uVar2);
    if (iVar1 != 0) {
      return -1;
    }
  }
  if (*(int *)(param_2 + 0xd) == 0x4000) {
    if ((*(uint *)(param_1 + 0x7c) >> 0xc & 1) == 0) {
      FUN_004161dc(2,
                   "  * skip group cipher configuration for GTK_NOT_USED due to missing driver support advertisement"
                  );
    }
    else {
LAB_004ad874:
      uVar2 = FUN_004aa990();
      FUN_004161dc(2,"  * group=0x%x",uVar2);
      iVar1 = nla_put_u32(param_3,0x4a,uVar2);
      if (iVar1 != 0) {
        return -1;
      }
    }
  }
  else if (*(int *)(param_2 + 0xd) != 1) goto LAB_004ad874;
  uVar5 = *(uint *)(param_2 + 0xe);
  if (uVar5 == 0x20 || (uVar5 == 1 || uVar5 == 2)) {
    if (uVar5 == 0x10000) {
LAB_004ad9b0:
      uVar5 = 0xac0b;
    }
    else if (uVar5 < 0x10001) {
      if (uVar5 == 0x80) {
LAB_004ad9a8:
        uVar5 = 0xac05;
      }
      else if (uVar5 < 0x81) {
        if (uVar5 == 0x20) {
          uVar5 = 0xac03;
        }
        else {
          if (uVar5 == 0x40) goto LAB_004ad960;
          if (uVar5 != 1) goto LAB_004ad8d8;
          uVar5 = 0xac01;
        }
      }
      else {
        if (uVar5 == 0x4000) goto LAB_004ad968;
        if (uVar5 == 0x8000) goto LAB_004ad99c;
        if (uVar5 == 0x100) goto LAB_004ad8f8;
LAB_004ad8d8:
        uVar5 = 0xac02;
      }
    }
    else if (uVar5 == 0x100000) {
LAB_004ad9c8:
      uVar5 = 0xac10;
    }
    else if (uVar5 < 0x100001) {
      if (uVar5 == 0x40000) {
LAB_004ad9b8:
        uVar5 = 0xac0e;
      }
      else {
        if (uVar5 != 0x80000) {
          if (uVar5 == 0x20000) goto LAB_004ad924;
          goto LAB_004ad8d8;
        }
LAB_004ad9c0:
        uVar5 = 0xac0f;
      }
    }
    else if (uVar5 == 0x400000) {
LAB_004ad9d0:
      uVar5 = 0xac12;
    }
    else {
      if (uVar5 == 0x800000) {
LAB_004ad9d8:
        uVar5 = 0x9a02;
        goto LAB_004ad9a0;
      }
      if (uVar5 != 0x200000) goto LAB_004ad8d8;
LAB_004ad944:
      uVar5 = 0xac11;
    }
LAB_004ad950:
    uVar5 = uVar5 | 0xf0000;
  }
  else {
    if (uVar5 == 0x40) {
LAB_004ad960:
      uVar5 = 0xac04;
      goto LAB_004ad950;
    }
    if (uVar5 == 0x4000) {
LAB_004ad968:
      uVar5 = 0x409600;
    }
    else {
      if (uVar5 != 0x8000) {
        if (uVar5 == 0x80) goto LAB_004ad9a8;
        if (uVar5 == 0x100) {
LAB_004ad8f8:
          uVar5 = 0xac06;
        }
        else {
          if (uVar5 == 0x10000) goto LAB_004ad9b0;
          if (uVar5 != 0x20000) {
            if (uVar5 == 0x40000) goto LAB_004ad9b8;
            if (uVar5 == 0x80000) goto LAB_004ad9c0;
            if (uVar5 != 0x100000) {
              if (uVar5 == 0x200000) goto LAB_004ad944;
              if (uVar5 != 0x400000) {
                if (uVar5 != 0x800000) goto LAB_004ad670;
                goto LAB_004ad9d8;
              }
              goto LAB_004ad9d0;
            }
            goto LAB_004ad9c8;
          }
LAB_004ad924:
          uVar5 = 0xac0c;
        }
        goto LAB_004ad950;
      }
LAB_004ad99c:
      uVar5 = 0x9a01;
LAB_004ad9a0:
      uVar5 = uVar5 | 0x506f0000;
    }
  }
  FUN_004161dc(2,"  * akm=0x%x",uVar5);
  iVar1 = nla_put_u32(param_3,0x4c,uVar5);
  if (iVar1 != 0) {
    return -1;
  }
LAB_004ad670:
  if ((param_2[0x1a] != 0) && (((uint)*(undefined8 *)(param_1 + 0x88) >> 3 & 1) != 0)) {
    FUN_004162d4(2,"  * PSK",param_2[0x1a],0x20);
    iVar1 = nla_put(param_3,0xfe,0x20,param_2[0x1a]);
    if (iVar1 != 0) {
      return -1;
    }
  }
  iVar1 = nla_put_flag(param_3,0x44);
  if ((((iVar1 == 0) &&
       (((*(int *)(param_2 + 0xe) != 8 ||
         (1 < *(int *)((long)param_2 + 100) - 1U && *(int *)((long)param_2 + 100) != 4)) ||
        ((iVar1 = nla_put_u16(param_3,0x66,0xffff888e), iVar1 == 0 &&
         (iVar1 = nla_put_flag(param_3,0x67), iVar1 == 0)))))) &&
      ((*(int *)((long)param_2 + 0x114) == 0 ||
       ((((*(uint *)(param_1 + 0xe4) & 5) == 5 || ((*(uint *)(param_1 + 0xe4) >> 4 & 1) != 0)) &&
        (iVar1 = nla_put_flag(param_3,0xd0), iVar1 == 0)))))) &&
     (iVar1 = FUN_004ab6bc(param_3,param_2), -1 < iVar1)) {
    if (*(int *)((long)param_2 + 0xec) != 0) {
      FUN_004161dc(2,"  * P2P group");
    }
    if (*(int *)(param_2 + 0x23) != 0) {
      FUN_004161dc(2,"  * PBSS");
      iVar1 = nla_put_flag(param_3,0xe2);
      if (iVar1 != 0) {
        return -1;
      }
    }
    *(byte *)(param_1 + 0x303) = *(byte *)(param_1 + 0x303) & 0xdf;
    puVar3 = (undefined1 *)param_2[0x1c];
    if (puVar3 != (undefined1 *)0x0) {
      FUN_004161dc(2,"  * prev_bssid=%02x:%02x:%02x:%02x:%02x:%02x",*puVar3,puVar3[1],puVar3[2],
                   puVar3[3],puVar3[4],puVar3[5]);
      iVar1 = nla_put(param_3,0x4f,6,param_2[0x1c]);
      if (iVar1 != 0) {
        return -1;
      }
      *(byte *)(param_1 + 0x303) = *(byte *)(param_1 + 0x303) | 0x20;
    }
    if (((*(uint *)((long)param_2 + 0x74) >> 5 & 1) == 0) ||
       (iVar1 = FUN_004ad3bc(param_2,param_3), iVar1 == 0)) {
      if ((*(uint *)((long)param_2 + 0x74) >> 4 & 1) == 0) {
        return 0;
      }
      if (((uint)*(undefined8 *)(param_1 + 0x88) >> 5 & 1) == 0) {
        iVar1 = nla_put_flag(param_3,0x105);
        return -(uint)(iVar1 != 0);
      }
      return 0;
    }
  }
  return -1;
}

