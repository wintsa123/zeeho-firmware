// 功能：功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0040d07c
// address: 0x40d07c
// body: available
// range: 0x40d07c-0x40d5b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0040d07c(long *param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  bool bVar6;
  int iVar7;
  size_t __n;
  undefined8 uVar8;
  long lVar9;
  char *pcVar10;
  code *pcVar11;
  undefined4 *puVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long *plVar16;
  undefined8 in_stack_ffffffffffffff50;
  undefined8 in_stack_ffffffffffffff58;
  undefined4 uVar17;
  undefined2 local_40;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [40];
  
  uVar17 = (undefined4)((ulong)in_stack_ffffffffffffff50 >> 0x20);
  lVar13 = param_1[2];
  FUN_00427ff0(2,"%s(hapd=%p (%s), first=%d)","hostapd_setup_bss",param_1,lVar13,param_2);
  if ((*(byte *)((long)param_1 + 0x1c) & 1) != 0) {
    FUN_00427ff0(5,"%s: Interface %s was already started","hostapd_setup_bss",lVar13);
    return 0xffffffff;
  }
  *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) | 1;
  if (param_2 != 1) {
    lVar9 = lVar13 + 0x3d0;
    lVar14 = (long)param_1 + 0x1d;
    iVar7 = FUN_0040c628(lVar9);
    uVar17 = (undefined4)((ulong)in_stack_ffffffffffffff58 >> 0x20);
    if (iVar7 == 0) {
      *(undefined4 *)((long)param_1 + 0x1d) = *(undefined4 *)(lVar13 + 0x3d0);
      *(undefined4 *)((long)param_1 + 0x1f) = *(undefined4 *)(lVar9 + 2);
      iVar7 = FUN_0041715c(lVar14,**(long **)(*param_1 + 0x40) + 0x1d);
      if (iVar7 == 0) {
        FUN_00427ff0(5,"BSS \'%s\' may not have BSSID set to the MAC address of the radio",lVar13);
        return 0xffffffff;
      }
    }
    else {
      if (*(char *)(param_1[1] + 0x150) == '\0') {
        do {
          FUN_00426d00(lVar14,6);
          plVar16 = (long *)param_1[1];
          uVar15 = 0;
          while( true ) {
            uVar17 = (undefined4)((ulong)in_stack_ffffffffffffff58 >> 0x20);
            if ((ulong)plVar16[2] <= uVar15) goto LAB_0040d1b4;
            iVar7 = FUN_0041715c(*(long *)(*plVar16 + uVar15 * 8) + 0x3d0,lVar14);
            if (iVar7 == 0) break;
            uVar15 = uVar15 + 1;
          }
        } while( true );
      }
      lVar14 = 0;
    }
LAB_0040d1b4:
    *(undefined4 *)(param_1 + 3) = 1;
    pcVar10 = (char *)(lVar13 + 0x11);
    if (*pcVar10 == '\0') {
      pcVar10 = (char *)0x0;
    }
    iVar7 = FUN_004140c0(**(undefined8 **)(*param_1 + 0x40),2,lVar13,lVar14,param_1,param_1 + 0x127,
                         auStack_38,&local_40,pcVar10,CONCAT44(uVar17,(uint)(param_2 == -1)));
    uVar17 = (undefined4)((ulong)pcVar10 >> 0x20);
    if (iVar7 != 0) {
      FUN_00427ff0(5,"Failed to add BSS (BSSID=%02x:%02x:%02x:%02x:%02x:%02x)",
                   *(undefined1 *)((long)param_1 + 0x1d),*(undefined1 *)((long)param_1 + 0x1e),
                   *(undefined1 *)((long)param_1 + 0x1f),(char)param_1[4],
                   *(undefined1 *)((long)param_1 + 0x21),*(undefined1 *)((long)param_1 + 0x22));
      *(undefined4 *)(param_1 + 3) = 0;
      return 0xffffffff;
    }
    if (lVar14 == 0) {
      *(uint *)((long)param_1 + 0x1d) = CONCAT22(uStack_3e,local_40);
      *(uint *)((long)param_1 + 0x1f) = CONCAT22(uStack_3c,uStack_3e);
    }
  }
  if (*(int *)(lVar13 + 0x3bc) < 0) {
    *(undefined4 *)(lVar13 + 0x3bc) = *(undefined4 *)(param_1[1] + 300);
  }
  puVar12 = (undefined4 *)(lVar13 + 0x2ba);
  iVar7 = FUN_0040c628(puVar12);
  if (iVar7 != 0) {
    *puVar12 = *(undefined4 *)((long)param_1 + 0x1d);
    *(undefined4 *)(lVar13 + 700) = *(undefined4 *)((long)param_1 + 0x1f);
  }
  FUN_0040cfa8(param_1,2);
  FUN_00414040(param_1,0);
  FUN_0040c664(param_1,param_1[2]);
  iVar7 = FUN_0040ccec(lVar13,param_1);
  if (iVar7 != 0) {
    return 0xffffffff;
  }
  iVar7 = FUN_00414080(param_1,auStack_28,0x21);
  if (iVar7 < 0) {
    pcVar10 = "Could not read SSID from system";
  }
  else {
    __n = (size_t)iVar7;
    if ((*(byte *)(lVar13 + 0x130) & 1) == 0) {
      *(size_t *)(lVar13 + 0x128) = __n;
      memcpy((void *)(lVar13 + 0x108),auStack_28,__n);
      bVar6 = false;
    }
    else if (*(size_t *)(lVar13 + 0x128) == __n) {
      iVar7 = memcmp((void *)(lVar13 + 0x108),auStack_28,*(size_t *)(lVar13 + 0x128));
      bVar6 = iVar7 != 0;
    }
    else {
      bVar6 = true;
    }
    iVar7 = FUN_00414484(param_1);
    if (iVar7 == 0) {
      bVar1 = *(byte *)((long)param_1 + 0x22);
      uVar2 = *(undefined1 *)((long)param_1 + 0x1d);
      uVar3 = *(undefined1 *)((long)param_1 + 0x1e);
      uVar4 = *(undefined1 *)((long)param_1 + 0x1f);
      lVar9 = param_1[4];
      uVar5 = *(undefined1 *)((long)param_1 + 0x21);
      uVar8 = FUN_00427264(lVar13 + 0x108,*(undefined8 *)(lVar13 + 0x128));
      FUN_00427ff0(5,"Using interface %s with hwaddr %02x:%02x:%02x:%02x:%02x:%02x and ssid \"%s\"",
                   lVar13,uVar2,uVar3,uVar4,(char)lVar9,uVar5,CONCAT44(uVar17,(uint)bVar1),uVar8);
    }
    iVar7 = FUN_00417164(lVar13);
    if (iVar7 == 0) {
      if ((bVar6) &&
         (iVar7 = FUN_004140a0(param_1,lVar13 + 0x108,*(undefined8 *)(lVar13 + 0x128)), iVar7 != 0))
      {
        pcVar10 = "Could not set SSID for kernel driver";
      }
      else {
        if (DAT_004a17e0 < 2) {
          *(undefined4 *)(*(long *)(lVar13 + 0xb0) + 0x34) = 1;
        }
        iVar7 = FUN_00418390(param_1);
        if (iVar7 == 0) {
          iVar7 = FUN_00414ccc(param_1);
          if (iVar7 < 0) {
            return 0xffffffff;
          }
          iVar7 = FUN_004162f4(param_1);
          if (iVar7 == 0) {
            if (((*(int *)(lVar13 + 0x25c) != 0) || (*(int *)(lVar13 + 0x524) != 0)) &&
               (iVar7 = FUN_00411a8c(param_1), iVar7 != 0)) {
              return 0xffffffff;
            }
            if (*(int *)(lVar13 + 0x210) != 0) {
              lVar9 = FUN_004381ac(param_1,lVar13 + 0x214);
              param_1[0x12e] = lVar9;
              if (lVar9 == 0) {
                pcVar10 = "IEEE 802.11F (IAPP) initialization failed.";
                goto LAB_0040d300;
              }
            }
            iVar7 = FUN_00468020(param_1);
            if (iVar7 == 0) {
              if ((*(int *)(lVar13 + 0x520) == 0) ||
                 (iVar7 = FUN_00414870(param_1,lVar13 + 0x4e4), iVar7 == 0)) {
                if ((*(int *)(lVar13 + 0x5c) == 0) || (iVar7 = FUN_00424704(param_1), iVar7 == 0)) {
                  if (*(int *)(lVar13 + 0x528) != 0) {
                    iVar7 = FUN_00468084(param_1);
                    if (iVar7 != 0) {
                      pcVar10 = "Generic snooping infrastructure initialization failed";
                      goto LAB_0040d300;
                    }
                    iVar7 = FUN_00468684(param_1);
                    if (iVar7 != 0) {
                      pcVar10 = "DHCP snooping initialization failed";
                      goto LAB_0040d300;
                    }
                    iVar7 = FUN_004689f4(param_1);
                    if (iVar7 != 0) {
                      pcVar10 = "Neighbor Discovery snooping initialization failed";
                      goto LAB_0040d300;
                    }
                  }
                  iVar7 = FUN_00414484(param_1);
                  if ((iVar7 != 0) || (iVar7 = FUN_00431ae8(param_1), iVar7 == 0)) {
                    if ((*(int *)(lVar13 + 0x254) == 0) &&
                       (iVar7 = FUN_00424388(param_1), iVar7 < 0)) {
                      return 0xffffffff;
                    }
                    if ((param_1[0x131] != 0) && (iVar7 = FUN_0041c1c0(), iVar7 < 0)) {
                      return 0xffffffff;
                    }
                    if (param_1[0x126] == 0) {
                      return 0;
                    }
                    pcVar11 = *(code **)(param_1[0x126] + 0x98);
                    if (pcVar11 == (code *)0x0) {
                      return 0;
                    }
                    (*pcVar11)(param_1[0x127],1);
                    return 0;
                  }
                  pcVar10 = "VLAN initialization failed.";
                }
                else {
                  pcVar10 = "BSS Load initialization failed";
                }
              }
              else {
                pcVar10 = "Failed to initialize QoS Map";
              }
            }
            else {
              pcVar10 = "GAS server initialization failed";
            }
          }
          else {
            pcVar10 = "IEEE 802.1X initialization failed.";
          }
        }
        else {
          pcVar10 = "ACL initialization failed.";
        }
      }
    }
    else {
      pcVar10 = "WPA-PSK setup failed.";
    }
  }
LAB_0040d300:
  FUN_00427ff0(5,pcVar10);
  return 0xffffffff;
}

