// 功能：功能未能确认；可见将 0x10 写入 param_1 偏移 0x150 处的操作。
// rea decompile_all
// name: FUN_0049bfa4
// address: 0x49bfa4
// body: available
// range: 0x49bfa4-0x49c7bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0049bfa4(long param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5)

{
  uint uVar1;
  undefined *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  undefined *puVar16;
  char *pcVar17;
  undefined1 auStack_50 [32];
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_2 == 0) {
    if ((*(uint *)(param_3 + 200) >> 3 & 1) == 0) {
      iVar10 = (*(uint *)(param_3 + 200) >> 1 & 1) + 1;
    }
    else {
      iVar10 = 8;
    }
    iVar11 = FUN_00422668(*(undefined8 *)(param_1 + 0x250),&local_30);
    if (iVar11 == 0) {
      FUN_0041654c(param_1,2,"WPA: Using WPA IE from AssocReq to set cipher suites");
      if (((uint)local_28 & *(uint *)(param_3 + 0xb8)) == 0) {
        pcVar17 = "WPA: Driver used disabled group cipher 0x%x (mask 0x%x) - reject";
LAB_0049c230:
        FUN_0041654c(param_1,3,pcVar17);
        goto LAB_0049c780;
      }
      if ((local_30._4_4_ & *(uint *)(param_3 + 0xb4)) == 0) {
        pcVar17 = "WPA: Driver used disabled pairwise cipher 0x%x (mask 0x%x) - reject";
        goto LAB_0049c230;
      }
      if ((local_28._4_4_ & *(uint *)(param_3 + 0xc0)) == 0) {
        pcVar17 = "WPA: Driver used disabled key management 0x%x (mask 0x%x) - reject";
        goto LAB_0049c230;
      }
      iVar10 = (int)local_30;
    }
    else {
      if (iVar11 == -2) {
        FUN_0041654c(param_1,3,"WPA: Failed to parse WPA IE from association info");
      }
LAB_0049c780:
      local_30 = (ulong)*(uint *)(param_3 + 0xb4) << 0x20;
      local_28 = CONCAT44(*(undefined4 *)(param_3 + 0xc0),*(undefined4 *)(param_3 + 0xb8));
      local_20 = 0;
      uStack_18 = 0;
      local_10 = 0;
      uStack_8 = 0;
      FUN_0041654c(param_1,2,"WPA: Set cipher suites based on configuration");
    }
    lVar13 = 0;
    lVar12 = 0;
  }
  else {
    lVar12 = FUN_00413720(param_2,0x50f201);
    lVar13 = FUN_00413710(param_2,0x30);
    lVar14 = FUN_00413720(param_2,0x506f9a12);
    if ((((lVar13 == 0) || ((*(uint *)(param_3 + 200) >> 1 & 1) == 0)) ||
        (iVar10 = FUN_00424318(lVar13,(ulong)*(byte *)(lVar13 + 1) + 2,&local_30), iVar10 != 0)) ||
       (((((uint)local_28 & *(uint *)(param_3 + 0xb8)) == 0 ||
         ((local_30._4_4_ & *(uint *)(param_3 + 0xb4)) == 0)) ||
        ((local_28._4_4_ & *(uint *)(param_3 + 0xc0)) == 0)))) {
      if (((lVar12 == 0) || ((*(uint *)(param_3 + 200) & 1) == 0)) ||
         ((iVar10 = FUN_00424318(lVar12,(ulong)*(byte *)(lVar12 + 1) + 2,&local_30), iVar10 != 0 ||
          (((((uint)local_28 & *(uint *)(param_3 + 0xb8)) == 0 ||
            ((local_30._4_4_ & *(uint *)(param_3 + 0xb4)) == 0)) ||
           ((local_28._4_4_ & *(uint *)(param_3 + 0xc0)) == 0)))))) {
        FUN_0041654c(param_1,4,"WPA: Failed to select WPA/RSN");
        FUN_0041654c(param_1,2,
                     "WPA: ssid proto=0x%x pairwise_cipher=0x%x group_cipher=0x%x key_mgmt=0x%x",
                     *(undefined4 *)(param_3 + 200),*(undefined4 *)(param_3 + 0xb4),
                     *(undefined4 *)(param_3 + 0xb8),*(undefined4 *)(param_3 + 0xc0));
        uVar3 = *(undefined1 *)(param_2 + 0x30);
        uVar4 = *(undefined1 *)(param_2 + 0x35);
        uVar5 = *(undefined1 *)(param_2 + 0x31);
        uVar6 = *(undefined1 *)(param_2 + 0x32);
        uVar7 = *(undefined1 *)(param_2 + 0x33);
        uVar8 = *(undefined1 *)(param_2 + 0x34);
        uVar15 = FUN_004151ec(param_2 + 0x3c,*(undefined8 *)(param_2 + 0x60));
        puVar16 = &DAT_005034e4;
        puVar2 = &DAT_004f4bd3;
        if (lVar12 == 0) {
          puVar2 = &DAT_005034e4;
        }
        if (lVar13 == 0) {
          if (lVar14 == 0) {
LAB_0049c6b4:
            FUN_0041654c(param_1,2,"WPA: BSS %02x:%02x:%02x:%02x:%02x:%02x ssid=\'%s\'%s%s%s",uVar3,
                         uVar5,uVar6,uVar7,uVar8,uVar4,uVar15,puVar2,puVar16,&DAT_005034e4);
            if (lVar13 != 0) goto LAB_0049c6f0;
          }
          else {
            FUN_0041654c(param_1,2,"WPA: BSS %02x:%02x:%02x:%02x:%02x:%02x ssid=\'%s\'%s%s%s",uVar3,
                         uVar5,uVar6,uVar7,uVar8,uVar4,uVar15,puVar2,&DAT_005034e4," OSEN");
          }
        }
        else {
          if (lVar14 == 0) {
            puVar16 = &DAT_004fb5b7;
            goto LAB_0049c6b4;
          }
          FUN_0041654c(param_1,2,"WPA: BSS %02x:%02x:%02x:%02x:%02x:%02x ssid=\'%s\'%s%s%s",uVar3,
                       uVar5,uVar6,uVar7,uVar8,uVar4,uVar15,puVar2,&DAT_004fb5b7," OSEN");
LAB_0049c6f0:
          FUN_004162a8(2,&DAT_004fb5b8,lVar13,(ulong)*(byte *)(lVar13 + 1) + 2);
          iVar10 = FUN_00424318(lVar13,(ulong)*(byte *)(lVar13 + 1) + 2,&local_30);
          if (iVar10 == 0) {
            FUN_0041654c(param_1,2,"RSN: pairwise_cipher=0x%x group_cipher=0x%x key_mgmt=0x%x",
                         local_30._4_4_,local_28 & 0xffffffff,local_28._4_4_);
          }
          else {
            FUN_0041654c(param_1,2,"Could not parse RSN element");
          }
        }
        if (lVar12 == 0) {
          return 0xffffffff;
        }
        FUN_004162a8(2,&DAT_004f4bd4,lVar12,(ulong)*(byte *)(lVar12 + 1) + 2);
        iVar10 = FUN_00424318(lVar12,(ulong)*(byte *)(lVar12 + 1) + 2,&local_30);
        if (iVar10 == 0) {
          FUN_0041654c(param_1,2,"WPA: pairwise_cipher=0x%x group_cipher=0x%x key_mgmt=0x%x",
                       local_30._4_4_,local_28 & 0xffffffff,local_28._4_4_);
          return 0xffffffff;
        }
        pcVar17 = "Could not parse WPA element";
        uVar15 = 2;
        goto LAB_0049c1d0;
      }
      iVar10 = 1;
      FUN_0041654c(param_1,2,"WPA: using IEEE 802.11i/D3.0");
    }
    else {
      iVar10 = 2;
      FUN_0041654c(param_1,2,"RSN: using IEEE 802.11i/D9.0");
    }
  }
  FUN_0041654c(param_1,2,"WPA: Selected cipher suites: group %d pairwise %d key_mgmt %d proto %d",
               local_28 & 0xffffffff,local_30._4_4_,local_28._4_4_,iVar10);
  *(int *)(param_1 + 0x154) = iVar10;
  FUN_004221c8(*(undefined8 *)(param_1 + 0x250),3,iVar10);
  FUN_004221c8(*(undefined8 *)(param_1 + 0x250),8,(*(uint *)(param_3 + 200) & 10) != 0);
  if ((param_2 != 0) || (*(int *)(param_1 + 0x130) == 0)) {
    if (lVar12 == 0) {
      lVar14 = 0;
    }
    else {
      lVar14 = (ulong)*(byte *)(lVar12 + 1) + 2;
    }
    iVar10 = FUN_00422510(*(undefined8 *)(param_1 + 0x250),lVar12,lVar14);
    if (iVar10 != 0) {
      return 0xffffffff;
    }
    if (lVar13 == 0) {
      lVar12 = 0;
    }
    else {
      lVar12 = (ulong)*(byte *)(lVar13 + 1) + 2;
    }
    iVar10 = FUN_004225bc(*(undefined8 *)(param_1 + 0x250),lVar13,lVar12);
    if (iVar10 != 0) {
      return 0xffffffff;
    }
  }
  iVar10 = FUN_004274dc((uint)local_28 & *(uint *)(param_3 + 0xb8));
  *(int *)(param_1 + 0x14c) = iVar10;
  if (iVar10 < 0) {
    pcVar17 = "WPA: Failed to select group cipher";
  }
  else {
    uVar15 = FUN_00425ab4();
    FUN_0041654c(param_1,2,"WPA: using GTK %s",uVar15);
    iVar10 = FUN_00427484(local_30._4_4_ & *(uint *)(param_3 + 0xb4),1);
    *(int *)(param_1 + 0x148) = iVar10;
    if (iVar10 < 0) {
      pcVar17 = "WPA: Failed to select pairwise cipher";
    }
    else {
      uVar15 = FUN_00425ab4();
      FUN_0041654c(param_1,2,"WPA: using PTK %s",uVar15);
      uVar1 = local_28._4_4_ & *(uint *)(param_3 + 0xc0);
      if ((uVar1 >> 5 & 1) == 0) {
        if ((uVar1 >> 6 & 1) == 0) {
          if ((uVar1 & 1) == 0) {
            if ((uVar1 >> 1 & 1) == 0) {
              if ((uVar1 >> 4 & 1) == 0) {
                pcVar17 = "WPA: Failed to select authenticated key management type";
                goto LAB_0049c0fc;
              }
              pcVar17 = "WPA: using KEY_MGMT WPA-NONE";
              *(undefined4 *)(param_1 + 0x150) = 0x10;
            }
            else {
              pcVar17 = "WPA: using KEY_MGMT WPA-PSK";
              *(undefined4 *)(param_1 + 0x150) = 2;
            }
          }
          else {
            pcVar17 = "WPA: using KEY_MGMT 802.1X";
            *(undefined4 *)(param_1 + 0x150) = 1;
          }
        }
        else {
          pcVar17 = "WPA: using KEY_MGMT FT/PSK";
          *(undefined4 *)(param_1 + 0x150) = 0x40;
        }
        FUN_0041654c(param_1,2,pcVar17);
      }
      else {
        *(undefined4 *)(param_1 + 0x150) = 0x20;
        FUN_0041654c(param_1,2,"WPA: using KEY_MGMT FT/802.1X");
        lVar12 = FUN_00423f00(*(undefined8 *)(param_1 + 0x250));
        if (lVar12 != 0) {
          FUN_0041654c(param_1,2,"WPA: Disable PMKSA caching for FT/802.1X connection");
          FUN_00423f14(*(undefined8 *)(param_1 + 0x250));
        }
      }
      FUN_004221c8(*(undefined8 *)(param_1 + 0x250),6,*(undefined4 *)(param_1 + 0x150));
      FUN_004221c8(*(undefined8 *)(param_1 + 0x250),4,*(undefined4 *)(param_1 + 0x148));
      FUN_004221c8(*(undefined8 *)(param_1 + 0x250),5,*(undefined4 *)(param_1 + 0x14c));
      iVar10 = FUN_004223bc(*(undefined8 *)(param_1 + 0x250),param_4,param_5);
      if (iVar10 == 0) {
        if ((*(uint *)(param_3 + 0xc0) & 0xd42) == 0) {
          FUN_00421694(*(undefined8 *)(param_1 + 0x250));
          return 0;
        }
        uVar1 = *(uint *)(param_3 + 0xc0) & 0x142;
        bVar9 = false;
        if (*(int *)(param_3 + 0x88) != 0) {
          if (uVar1 == 0) {
            bVar9 = false;
          }
          else {
            FUN_004162d4(1,"PSK (set in config)",param_3 + 0x66,0x20);
            FUN_004215cc(*(undefined8 *)(param_1 + 0x250),param_3 + 0x66,0x20,0,0);
            bVar9 = true;
          }
        }
        if (((*(uint *)(param_3 + 0xc0) & 0xc00) == 0) ||
           ((*(long *)(param_3 + 0x98) == 0 && (*(long *)(param_3 + 0x90) == 0)))) {
          if (param_2 == 0) goto LAB_0049c4d0;
        }
        else {
          if (param_2 == 0) {
            return 0;
          }
          bVar9 = true;
        }
        if ((((*(int *)(param_3 + 0x50) != 0) && (*(long *)(param_3 + 0x20) == 0)) &&
            (*(long *)(param_3 + 0x90) != 0)) && (uVar1 != 0)) {
          FUN_00487118(*(long *)(param_3 + 0x90),param_2 + 0x3c,*(undefined8 *)(param_2 + 0x60),
                       0x1000,auStack_50,0x20);
          FUN_004162d4(1,"PSK (from passphrase)",auStack_50,0x20);
          FUN_004215cc(*(undefined8 *)(param_1 + 0x250),auStack_50,0x20,0,0);
          return 0;
        }
LAB_0049c4d0:
        if (bVar9) {
          return 0;
        }
        FUN_0041654c(param_1,3,"No PSK available for association");
        FUN_0049be3c(param_1,"NO_PSK_AVAILABLE");
        return 0xffffffff;
      }
      pcVar17 = "WPA: Failed to generate WPA IE";
    }
  }
LAB_0049c0fc:
  uVar15 = 4;
LAB_0049c1d0:
  FUN_0041654c(param_1,uVar15,pcVar17);
  return 0xffffffff;
}

