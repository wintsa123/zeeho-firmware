// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004069c4
// address: 0x4069c4
// body: available
// range: 0x4069c4-0x40708b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004069c4(long param_1,undefined1 *param_2,long param_3,undefined2 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  uint uVar7;
  undefined8 uVar8;
  char *pcVar9;
  void *__dest;
  size_t __n;
  void *pvVar10;
  undefined8 in_stack_fffffffffffffe40;
  undefined4 uVar11;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [32];
  long local_f0;
  
  uVar11 = (undefined4)((ulong)in_stack_fffffffffffffe40 >> 0x20);
  lVar3 = (*(code *)(*(undefined8 **)(param_1 + 0x370))[6])(**(undefined8 **)(param_1 + 0x370));
  if (lVar3 == 0) {
    lVar3 = *(long *)(param_1 + 0x370);
    pcVar9 = "WPA: No SSID info found (msg 1 of 4)";
    uVar8 = 4;
    goto LAB_00406a1c;
  }
  FUN_00420448(*(undefined8 *)(param_1 + 0x370),7);
  FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,
               "WPA: RX message 1 of 4-Way Handshake from %02x:%02x:%02x:%02x:%02x:%02x (ver=%d)",
               *param_2,param_2[1],param_2[2],param_2[3],param_2[4],
               CONCAT44(uVar11,(uint)(byte)param_2[5]),param_4);
  memset(auStack_110,0,0x110);
  if (*(int *)(param_1 + 0x410) == 2 || *(int *)(param_1 + 0x410) == 8) {
    FUN_004162a8(2,"RSN: msg 1/4 key data",param_5,param_6);
    iVar2 = FUN_00424694(param_5,param_6,auStack_110);
    if (-1 < iVar2) {
      if (local_f0 != 0) {
        FUN_004162a8(2,"RSN: PMKID from Authenticator",local_f0,0x10);
      }
      goto LAB_00406aec;
    }
  }
  else {
LAB_00406aec:
    if (local_f0 == 0) {
      bVar1 = false;
LAB_00406bec:
      uVar7 = *(uint *)(param_1 + 0x41c);
      if ((uVar7 & 0x13fc0a1) == 0) goto LAB_00406bb4;
      if (*(long *)(param_1 + 800) == 0) {
        if (bVar1) goto LAB_00406e70;
        goto LAB_00406bb8;
      }
      uVar8 = 0x30;
      if ((uVar7 & 0x12a0000) == 0) {
        uVar8 = 0x20;
      }
      iVar2 = FUN_0045a1a0(*(long *)(param_1 + 800),param_1,(int)uVar8);
      if (iVar2 != 0) {
        if (((int)uVar8 == 0x20) &&
           (iVar2 = FUN_0045a1a0(*(undefined8 *)(param_1 + 800),param_1,0x10), iVar2 == 0)) {
          uVar8 = 0x10;
          goto LAB_00406c94;
        }
        FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),4,
                     "WPA: Failed to get master session key from EAPOL state machines - key handshake aborted"
                    );
        if (*(long *)(param_1 + 0x330) == 0) {
          if (!bVar1) goto LAB_00406f0c;
        }
        else {
          FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,
                       "RSN: Cancelled PMKSA caching attempt");
          *(undefined8 *)(param_1 + 0x330) = 0;
        }
        goto LAB_00406e5c;
      }
      iVar2 = FUN_0045a1a0(*(undefined8 *)(param_1 + 800),&local_150,0x40);
      if (iVar2 == 0) {
        if ((*(uint *)(param_1 + 0x41c) & 0x12a0000) == 0) {
          *(undefined8 *)(param_1 + 0x460) = local_130;
          *(undefined8 *)(param_1 + 0x468) = uStack_128;
          *(undefined8 *)(param_1 + 0x470) = local_120;
          *(undefined8 *)(param_1 + 0x478) = uStack_118;
          uVar4 = 0x20;
        }
        else {
          *(undefined8 *)(param_1 + 0x460) = local_150;
          *(undefined8 *)(param_1 + 0x468) = uStack_148;
          *(undefined8 *)(param_1 + 0x470) = local_140;
          *(undefined8 *)(param_1 + 0x478) = uStack_138;
          *(undefined8 *)(param_1 + 0x480) = local_130;
          *(undefined8 *)(param_1 + 0x488) = uStack_128;
          uVar4 = 0x30;
        }
        *(undefined8 *)(param_1 + 0x4a0) = uVar4;
      }
LAB_00406c94:
      FUN_004162d4(2,"WPA: PMK from EAPOL state machines",param_1,uVar8);
      *(undefined8 *)(param_1 + 0x40) = uVar8;
      puVar5 = *(undefined8 **)(param_1 + 0x370);
      if (*(int *)(param_1 + 0x41c) == 0x20) {
        if (((code *)puVar5[0x15] == (code *)0x0) ||
           (iVar2 = (*(code *)puVar5[0x15])
                              (*puVar5,param_1 + 0x460,*(undefined8 *)(param_1 + 0x4a0)), iVar2 != 0
           )) {
          lVar3 = *(long *)(param_1 + 0x370);
          pcVar9 = "RSN: Cannot set low order 256 bits of MSK for key management offload";
LAB_00406cdc:
          FUN_0041654c(*(undefined8 *)(lVar3 + 8),2,pcVar9);
        }
      }
      else if (((code *)puVar5[0x15] == (code *)0x0) ||
              (iVar2 = (*(code *)puVar5[0x15])(*puVar5,param_1,uVar8), iVar2 != 0)) {
        pcVar9 = "RSN: Cannot set PMK for key management offload";
        lVar3 = *(long *)(param_1 + 0x370);
        goto LAB_00406cdc;
      }
      if ((*(int *)(param_1 + 0x410) == 2) && ((*(uint *)(param_1 + 0x41c) & 0x1330860) == 0)) {
        lVar3 = FUN_00423c48(*(undefined8 *)(param_1 + 0x328),param_1,uVar8,0,0,0,param_2,
                             param_1 + 0x3dc,*(undefined8 *)(param_1 + 0x388),
                             *(uint *)(param_1 + 0x41c),0);
      }
      else {
        lVar3 = 0;
      }
      if (((*(long *)(param_1 + 0x330) == 0) && (local_f0 != 0)) &&
         (lVar6 = FUN_004236c8(*(undefined8 *)(param_1 + 0x328),param_2,local_f0,0,0), lVar6 != 0))
      {
        bVar1 = false;
        FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,
                     "RSN: the new PMK matches with the PMKID");
LAB_00406dac:
        if (*(long *)(param_1 + 0x330) == 0) {
          *(long *)(param_1 + 0x330) = lVar3;
        }
        goto LAB_00406bb4;
      }
      if (((lVar3 == 0) || (*(long *)(param_1 + 0x330) != 0)) || (local_f0 == 0)) goto LAB_00406dac;
      lVar3 = *(long *)(param_1 + 0x370);
      pcVar9 = "RSN: PMKID mismatch - authentication server may have derived different MSK?!";
      uVar8 = 3;
LAB_00406e14:
      FUN_0041654c(*(undefined8 *)(lVar3 + 8),uVar8,pcVar9);
    }
    else {
      if (*(long *)(param_1 + 0x330) == 0) {
        lVar3 = FUN_004236c8(*(undefined8 *)(param_1 + 0x328),param_2,local_f0,0,0);
        *(long *)(param_1 + 0x330) = lVar3;
        if (lVar3 != 0) {
          FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,
                       "RSN: found matching PMKID from PMKSA cache");
          goto LAB_00406b34;
        }
        bVar1 = true;
        FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,
                     "RSN: no matching PMKID found");
      }
      else {
LAB_00406b34:
        bVar1 = false;
      }
      if ((*(long *)(param_1 + 0x330) == 0) ||
         (iVar2 = FUN_0041b498(local_f0,*(long *)(param_1 + 0x330) + 8,0x10), iVar2 != 0))
      goto LAB_00406bec;
      FUN_004162a8(2,"RSN: matched PMKID",local_f0,0x10);
      FUN_00421694(param_1);
      FUN_004162d4(2,"RSN: PMK from PMKSA cache",param_1,*(undefined8 *)(param_1 + 0x40));
      FUN_0045b388(*(undefined8 *)(param_1 + 800));
      *(undefined8 *)(param_1 + 0x4a0) = 0;
LAB_00406bb4:
      if (bVar1) {
LAB_00406e5c:
        uVar7 = *(uint *)(param_1 + 0x41c);
        if ((uVar7 & 0x13fc0a1) != 0) {
LAB_00406e70:
          if (((uVar7 & 0x1330860) == 0) && (uVar7 != 0x8000)) {
            FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,
                         "RSN: no PMKSA entry found - trigger full EAP authentication");
            pvVar10 = (void *)(*(code *)(*(undefined8 **)(param_1 + 0x370))[0xb])
                                        (**(undefined8 **)(param_1 + 0x370),1,0,0,&local_150,0);
            __dest = (void *)0x0;
            if (pvVar10 != (void *)0x0) {
              (*(code *)(*(undefined8 **)(param_1 + 0x370))[8])
                        (**(undefined8 **)(param_1 + 0x370),param_1 + 0x3f8,0xffff888e,pvVar10,
                         local_150);
              free(pvVar10);
              pcVar9 = "RSN: Do not reply to msg 1/4 - requesting full EAP authentication";
              uVar8 = 2;
              lVar3 = *(long *)(param_1 + 0x370);
LAB_00406a1c:
              FUN_0041654c(*(undefined8 *)(lVar3 + 8),uVar8,pcVar9);
              return;
            }
            goto LAB_00406f10;
          }
        }
      }
LAB_00406bb8:
      if (*(int *)(param_1 + 0x2b4) != 0) {
        iVar2 = FUN_00488158(param_1 + 0x271,0x20);
        if (iVar2 != 0) {
          pcVar9 = "WPA: Failed to get random data for SNonce";
          uVar8 = 4;
          lVar3 = *(long *)(param_1 + 0x370);
          goto LAB_00406e14;
        }
        *(undefined4 *)(param_1 + 0x2b4) = 0;
        FUN_004162a8(2,"WPA: Renewed SNonce",param_1 + 0x271,0x20);
      }
      lVar3 = param_1 + 0x158;
      if ((*(uint *)(param_1 + 0x41c) & 0x1300860) == 0) {
        iVar2 = FUN_00426158(param_1,*(undefined8 *)(param_1 + 0x40),"Pairwise key expansion",
                             param_1 + 0x3dc,param_1 + 0x3f8,param_1 + 0x271,param_3 + 0xd,lVar3,
                             *(uint *)(param_1 + 0x41c),*(undefined4 *)(param_1 + 0x414));
      }
      else {
        iVar2 = FUN_0041f0bc(param_1,param_2,param_3,lVar3);
      }
      if (-1 < iVar2) {
        if (*(int *)(param_1 + 0x414) == 8) {
          uVar8 = *(undefined8 *)(param_1 + 0x1c8);
          *(undefined8 *)(param_1 + 0x1c8) = *(undefined8 *)(param_1 + 0x1d0);
          *(undefined8 *)(param_1 + 0x1d0) = uVar8;
        }
        *(undefined4 *)(param_1 + 0x26c) = 1;
        pvVar10 = *(void **)(param_1 + 0x430);
        __n = *(size_t *)(param_1 + 0x438);
        if (*(int *)(param_1 + 0x3d4) == 0) {
          __dest = (void *)0x0;
        }
        else {
          __dest = malloc(__n + 7);
          if (__dest != (void *)0x0) {
            FUN_004161dc(2,"P2P: Add IP Address Request KDE into EAPOL-Key 2/4");
            memcpy(__dest,pvVar10,__n);
            *(undefined4 *)((long)__dest + __n) = 0x6f5005dd;
            *(undefined2 *)((long)__dest + __n + 4) = 0x49a;
            *(undefined1 *)((long)__dest + __n + 6) = 1;
            __n = __n + 7;
            pvVar10 = __dest;
          }
        }
        iVar2 = FUN_00420c90(param_1,param_1 + 0x3f8,param_3,param_4,param_1 + 0x271,pvVar10,__n,
                             lVar3);
        if (-1 < iVar2) {
          free(__dest);
          uVar8 = *(undefined8 *)(param_3 + 0x15);
          *(undefined8 *)(param_1 + 0x291) = *(undefined8 *)(param_3 + 0xd);
          *(undefined8 *)(param_1 + 0x299) = uVar8;
          uVar8 = *(undefined8 *)(param_3 + 0x25);
          *(undefined8 *)(param_1 + 0x2a1) = *(undefined8 *)(param_3 + 0x1d);
          *(undefined8 *)(param_1 + 0x2a9) = uVar8;
          return;
        }
        goto LAB_00406f10;
      }
    }
  }
LAB_00406f0c:
  __dest = (void *)0x0;
LAB_00406f10:
  free(__dest);
  FUN_00420454(*(undefined8 *)(param_1 + 0x370),1);
  return;
}

