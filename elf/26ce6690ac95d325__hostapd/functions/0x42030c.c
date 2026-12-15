// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0042030c
// address: 0x42030c
// body: available
// range: 0x42030c-0x4209ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0042030c(long param_1,long param_2,char *param_3,ulong param_4,void *param_5,ulong param_6)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  long lVar7;
  void *pvVar8;
  char *pcVar9;
  long lVar10;
  undefined8 *puVar11;
  uint uVar12;
  ulong uVar13;
  long local_50;
  long lStack_48;
  long local_40;
  undefined8 *local_38;
  undefined1 auStack_30 [4];
  uint local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  ulong local_18;
  long local_10;
  int local_8;
  
  if (param_1 == 0 || param_2 == 0) {
    return 5;
  }
  if (param_3 == (char *)0x0 || param_4 == 0) {
    return 1;
  }
  uVar12 = (*param_3 == '0') + 1;
  if ((uVar12 & *(uint *)(param_1 + 0x40)) == 0) {
    FUN_00427ff0(2,"Invalid WPA proto (%d) from %02x:%02x:%02x:%02x:%02x:%02x",uVar12,
                 *(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11),
                 *(undefined1 *)(param_2 + 0x12),*(undefined1 *)(param_2 + 0x13),
                 *(undefined1 *)(param_2 + 0x14),*(undefined1 *)(param_2 + 0x15));
    return 10;
  }
  if (uVar12 == 2) {
    iVar2 = FUN_0042d660();
    if ((local_24 >> 0x11 & 1) == 0) {
      if ((local_24 >> 0x10 & 1) != 0) {
        uVar3 = 0xac0b;
        goto LAB_004204b8;
      }
      if ((local_24 >> 5 & 1) != 0) {
        uVar3 = 0xac03;
        goto LAB_004204b8;
      }
      if ((local_24 >> 6 & 1) != 0) {
        uVar3 = 0xac04;
        goto LAB_004204b8;
      }
      if ((local_24 >> 7 & 1) != 0) {
        uVar3 = 0xac05;
        goto LAB_004204b8;
      }
      if ((local_24 >> 8 & 1) != 0) {
        uVar3 = 0xac06;
        goto LAB_004204b8;
      }
      if ((local_24 & 1) != 0) {
        uVar3 = 0xac01;
        goto LAB_004204b8;
      }
      if ((local_24 >> 1 & 1) != 0) {
        uVar3 = 0xac02;
        goto LAB_004204b8;
      }
      uVar3 = 0xfac01;
      if ((local_24 & 0x8000) != 0) {
        uVar3 = 0x506f9a01;
      }
    }
    else {
      uVar3 = 0xac0c;
LAB_004204b8:
      uVar3 = uVar3 | 0xf0000;
    }
    *(uint *)(param_1 + 0xc) = uVar3;
    iVar4 = FUN_0042e068(2,local_2c);
    if (iVar4 == 0) {
      iVar4 = 0xfac04;
    }
    *(int *)(param_1 + 0x10) = iVar4;
    iVar4 = FUN_0042e068(2,local_28);
    if (iVar4 == 0) {
      iVar4 = 0xfac04;
    }
  }
  else {
    iVar2 = FUN_0042be04(param_3,param_4,auStack_30);
    if ((local_24 & 1) == 0) {
      iVar4 = (local_24 >> 1 & 1) + 0x50f201;
    }
    else {
      iVar4 = 0x50f201;
    }
    *(int *)(param_1 + 0xc) = iVar4;
    iVar4 = FUN_0042e068(1,local_2c);
    if (iVar4 == 0) {
      iVar4 = 0xfac02;
    }
    *(int *)(param_1 + 0x10) = iVar4;
    iVar4 = FUN_0042e068(1,local_28);
    if (iVar4 == 0) {
      iVar4 = 0x50f202;
    }
  }
  *(int *)(param_1 + 0x14) = iVar4;
  if (iVar2 != 0) {
    FUN_00427ff0(2,"Failed to parse WPA/RSN IE from %02x:%02x:%02x:%02x:%02x:%02x (res=%d)",
                 *(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11),
                 *(undefined1 *)(param_2 + 0x12),*(undefined1 *)(param_2 + 0x13),
                 *(undefined1 *)(param_2 + 0x14),*(undefined1 *)(param_2 + 0x15),iVar2);
    FUN_00428090(2,"WPA/RSN IE",param_3,param_4);
    return 1;
  }
  if (local_28 != *(int *)(param_1 + 0x4c)) {
    FUN_00427ff0(2,"Invalid WPA group cipher (0x%x) from %02x:%02x:%02x:%02x:%02x:%02x",local_28,
                 *(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11),
                 *(undefined1 *)(param_2 + 0x12),*(undefined1 *)(param_2 + 0x13),
                 *(undefined1 *)(param_2 + 0x14),*(undefined1 *)(param_2 + 0x15));
    return 2;
  }
  uVar3 = local_24 & *(uint *)(param_1 + 0x44);
  if (uVar3 == 0) {
    FUN_00427ff0(2,"Invalid WPA key mgmt (0x%x) from %02x:%02x:%02x:%02x:%02x:%02x",local_24,
                 *(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11),
                 *(undefined1 *)(param_2 + 0x12),*(undefined1 *)(param_2 + 0x13),
                 *(undefined1 *)(param_2 + 0x14),*(undefined1 *)(param_2 + 0x15));
    return 4;
  }
  if ((uVar3 >> 0x11 & 1) == 0) {
    if ((uVar3 >> 0x10 & 1) == 0) {
      if ((uVar3 >> 5 & 1) == 0) {
        if ((uVar3 >> 6 & 1) == 0) {
          if ((uVar3 >> 7 & 1) == 0) {
            if ((uVar3 >> 8 & 1) == 0) {
              if ((uVar3 & 1) == 0) {
                uVar5 = 0x8000;
                if ((uVar3 & 0x8000) == 0) {
                  uVar5 = 2;
                }
              }
              else {
                uVar5 = 1;
              }
            }
            else {
              uVar5 = 0x100;
            }
          }
          else {
            uVar5 = 0x80;
          }
        }
        else {
          uVar5 = 0x40;
        }
      }
      else {
        uVar5 = 0x20;
      }
    }
    else {
      uVar5 = 0x10000;
    }
  }
  else {
    uVar5 = 0x20000;
  }
  *(undefined4 *)(param_2 + 0x2e8) = uVar5;
  if (uVar12 == 2) {
    uVar12 = local_2c & *(uint *)(param_1 + 0x6c);
    if (uVar12 == 0) {
      pcVar9 = "RSN";
      goto LAB_0042068c;
    }
  }
  else {
    uVar12 = local_2c & *(uint *)(param_1 + 0x48);
    if (uVar12 == 0) {
      pcVar9 = "WPA";
LAB_0042068c:
      FUN_00427ff0(2,"Invalid %s pairwise cipher (0x%x) from %02x:%02x:%02x:%02x:%02x:%02x",pcVar9,
                   local_2c,*(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11),
                   *(undefined1 *)(param_2 + 0x12),*(undefined1 *)(param_2 + 0x13),
                   *(undefined1 *)(param_2 + 0x14),*(undefined1 *)(param_2 + 0x15));
      return 3;
    }
  }
  if (*(int *)(param_1 + 0x8c) == 2) {
    if ((local_20 >> 7 & 1) == 0) {
      pcVar9 = "Management frame protection required, but client did not enable it";
      goto LAB_004206e0;
    }
    if (local_8 != *(int *)(param_1 + 0x90)) {
      FUN_00427ff0(2,"Unsupported management group cipher %d");
      return 8;
    }
LAB_00420714:
    if ((local_20 >> 7 & 1) == 0) goto LAB_0042071c;
    bVar1 = *(byte *)(param_2 + 0x2c0) | 0x10;
  }
  else {
    if (*(int *)(param_1 + 0x8c) != 0) goto LAB_00420714;
LAB_0042071c:
    bVar1 = *(byte *)(param_2 + 0x2c0) & 0xef;
  }
  *(byte *)(param_2 + 0x2c0) = bVar1;
  if (((*(byte *)(param_2 + 0x2c0) >> 4 & 1) == 0) || ((uVar12 >> 3 & 1) == 0)) {
    if ((*(uint *)(param_2 + 0x2e8) & 0x1300860) == 0) {
      if (param_5 != (void *)0x0) {
        FUN_00427ff0(2,"RSN: Trying to use non-FT AKM suite, but MDIE included");
        return 4;
      }
    }
    else {
      if (param_5 == (void *)0x0 || param_6 < 3) {
        FUN_00427ff0(2,"RSN: Trying to use FT, but MDIE not included");
        return 9;
      }
      iVar2 = memcmp(param_5,(void *)(param_1 + 0xc0),2);
      if (iVar2 != 0) {
        FUN_00428090(2,"RSN: Attempted to use unknown MDIE",param_5);
        return 9;
      }
    }
    iVar2 = FUN_0042e1dc(uVar12,0);
    *(int *)(param_2 + 0x2e4) = iVar2;
    if (iVar2 < 0) {
      return 3;
    }
    uVar13 = 0;
    uVar5 = 2;
    if (*param_3 != '0') {
      uVar5 = 1;
    }
    *(undefined4 *)(param_2 + 0x2e0) = uVar5;
    *(undefined8 *)(param_2 + 0x2f0) = 0;
    for (; uVar13 < local_18; uVar13 = uVar13 + 1) {
      FUN_00428090(2,"RSN IE: STA PMKID",local_10 + uVar13 * 0x10,0x10);
      lVar10 = FUN_00421b2c(*(undefined8 *)(param_1 + 0x178),param_2 + 0x10,local_10 + uVar13 * 0x10
                           );
      *(long *)(param_2 + 0x2f0) = lVar10;
      if (lVar10 != 0) {
        puVar11 = (undefined8 *)(lVar10 + 0x10);
        goto LAB_0042085c;
      }
    }
    puVar11 = (undefined8 *)0x0;
LAB_0042085c:
    uVar13 = 0;
    while( true ) {
      if (((*(long *)(param_2 + 0x2f0) != 0) || (*(int *)(param_1 + 0x84) == 0)) ||
         (local_18 <= uVar13)) goto LAB_004208e8;
      local_50 = 0;
      local_38 = (undefined8 *)(local_10 + uVar13 * 0x10);
      lStack_48 = param_1 + 0x170;
      local_40 = param_2 + 0x10;
      FUN_0041b8bc(param_1,FUN_0041fd18,&local_50);
      if (local_50 != 0) break;
      uVar13 = uVar13 + 1;
    }
    FUN_0041ba4c(param_1,param_2 + 0x10,0,"OKC match for PMKID");
    uVar6 = FUN_004219b8(*(undefined8 *)(param_1 + 0x178),local_50,param_1 + 0x170,local_38);
    *(undefined8 *)(param_2 + 0x2f0) = uVar6;
    puVar11 = local_38;
LAB_004208e8:
    lVar10 = *(long *)(param_2 + 0x2f0);
    if ((lVar10 != 0) && (puVar11 != (undefined8 *)0x0)) {
      lVar7 = *(long *)(lVar10 + 0xb0);
      if (lVar7 == 0) {
        pcVar9 = "";
        uVar5 = 0;
      }
      else {
        uVar5 = *(undefined4 *)(lVar7 + 4);
        pcVar9 = "";
        if (*(int *)(lVar7 + 8) != 0) {
          pcVar9 = "+";
        }
      }
      FUN_0041ba4c(param_1,param_2 + 0x10,0,"PMKID found from PMKSA cache eap_type=%d vlan=%d%s",
                   *(undefined1 *)(lVar10 + 0xa8),uVar5,pcVar9);
      uVar6 = puVar11[1];
      *(undefined8 *)(param_1 + 0x18) = *puVar11;
      *(undefined8 *)(param_1 + 0x20) = uVar6;
    }
    if ((*(void **)(param_2 + 0x2d0) == (void *)0x0) || (*(ulong *)(param_2 + 0x2d8) < param_4)) {
      free(*(void **)(param_2 + 0x2d0));
      pvVar8 = malloc(param_4);
      *(void **)(param_2 + 0x2d0) = pvVar8;
      if (pvVar8 == (void *)0x0) {
        return 6;
      }
    }
    memcpy(*(void **)(param_2 + 0x2d0),param_3,param_4);
    *(ulong *)(param_2 + 0x2d8) = param_4;
    return 0;
  }
  pcVar9 = "Management frame protection cannot use TKIP";
LAB_004206e0:
  FUN_00427ff0(2,pcVar9);
  return 7;
}

