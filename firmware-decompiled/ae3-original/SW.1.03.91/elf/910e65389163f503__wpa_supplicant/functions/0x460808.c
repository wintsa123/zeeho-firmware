// 功能：功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00460808
// address: 0x460808
// body: available
// range: 0x460808-0x460c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00460808(long *param_1,int param_2)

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
  char *pcVar9;
  code *pcVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long *plVar15;
  undefined8 in_stack_ffffffffffffff50;
  undefined8 in_stack_ffffffffffffff58;
  undefined4 uVar16;
  undefined2 local_40;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [40];
  
  uVar16 = (undefined4)((ulong)in_stack_ffffffffffffff50 >> 0x20);
  lVar12 = param_1[2];
  FUN_004161dc(2,"%s(hapd=%p (%s), first=%d)","hostapd_setup_bss",param_1,lVar12,param_2);
  if ((*(byte *)((long)param_1 + 0x1c) & 1) == 0) {
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) | 1;
    if (param_2 != 1) {
      lVar11 = lVar12 + 0x378;
      lVar13 = (long)param_1 + 0x1d;
      iVar7 = FUN_0045fe28(lVar11);
      uVar16 = (undefined4)((ulong)in_stack_ffffffffffffff58 >> 0x20);
      if (iVar7 == 0) {
        *(undefined4 *)((long)param_1 + 0x1d) = *(undefined4 *)(lVar12 + 0x378);
        *(undefined4 *)((long)param_1 + 0x1f) = *(undefined4 *)(lVar11 + 2);
        iVar7 = FUN_00464aa0(lVar13,**(long **)(*param_1 + 0x40) + 0x1d);
        if (iVar7 == 0) {
          FUN_004161dc(5,"BSS \'%s\' may not have BSSID set to the MAC address of the radio",lVar12)
          ;
          return 0xffffffff;
        }
      }
      else {
        if (*(char *)(param_1[1] + 0x150) == '\0') {
          do {
            FUN_00414c88(lVar13,6);
            plVar15 = (long *)param_1[1];
            uVar14 = 0;
            while( true ) {
              uVar16 = (undefined4)((ulong)in_stack_ffffffffffffff58 >> 0x20);
              if ((ulong)plVar15[2] <= uVar14) goto LAB_00460940;
              iVar7 = FUN_00464aa0(*(long *)(*plVar15 + uVar14 * 8) + 0x378,lVar13);
              if (iVar7 == 0) break;
              uVar14 = uVar14 + 1;
            }
          } while( true );
        }
        lVar13 = 0;
      }
LAB_00460940:
      *(undefined4 *)(param_1 + 3) = 1;
      pcVar9 = (char *)(lVar12 + 0x11);
      if (*pcVar9 == '\0') {
        pcVar9 = (char *)0x0;
      }
      iVar7 = FUN_0046da04(**(undefined8 **)(*param_1 + 0x40),2,lVar12,lVar13,param_1,
                           param_1 + 0x127,auStack_38,&local_40,pcVar9,
                           CONCAT44(uVar16,(uint)(param_2 == -1)));
      uVar16 = (undefined4)((ulong)pcVar9 >> 0x20);
      if (iVar7 != 0) {
        FUN_004161dc(5,"Failed to add BSS (BSSID=%02x:%02x:%02x:%02x:%02x:%02x)",
                     *(undefined1 *)((long)param_1 + 0x1d),*(undefined1 *)((long)param_1 + 0x1e),
                     *(undefined1 *)((long)param_1 + 0x1f),(char)param_1[4],
                     *(undefined1 *)((long)param_1 + 0x21),*(undefined1 *)((long)param_1 + 0x22));
        *(undefined4 *)(param_1 + 3) = 0;
        return 0xffffffff;
      }
      if (lVar13 == 0) {
        *(uint *)((long)param_1 + 0x1d) = CONCAT22(uStack_3e,local_40);
        *(uint *)((long)param_1 + 0x1f) = CONCAT22(uStack_3c,uStack_3e);
      }
    }
    if (*(int *)(lVar12 + 0x364) < 0) {
      *(undefined4 *)(lVar12 + 0x364) = *(undefined4 *)(param_1[1] + 300);
    }
    FUN_00460734(param_1,2);
    FUN_0046d984(param_1,0);
    FUN_0045fe64(param_1,param_1[2]);
    iVar7 = FUN_00460478(lVar12,param_1);
    if (iVar7 == 0) {
      iVar7 = FUN_0046d9c4(param_1,auStack_28,0x21);
      if (iVar7 < 0) {
        pcVar9 = "Could not read SSID from system";
      }
      else {
        __n = (size_t)iVar7;
        if ((*(byte *)(lVar12 + 0x130) & 1) == 0) {
          *(size_t *)(lVar12 + 0x128) = __n;
          memcpy((void *)(lVar12 + 0x108),auStack_28,__n);
          bVar6 = false;
        }
        else if (*(size_t *)(lVar12 + 0x128) == __n) {
          iVar7 = memcmp((void *)(lVar12 + 0x108),auStack_28,*(size_t *)(lVar12 + 0x128));
          bVar6 = iVar7 != 0;
        }
        else {
          bVar6 = true;
        }
        iVar7 = FUN_0046ddc0(param_1);
        if (iVar7 == 0) {
          bVar1 = *(byte *)((long)param_1 + 0x22);
          uVar2 = *(undefined1 *)((long)param_1 + 0x1d);
          uVar3 = *(undefined1 *)((long)param_1 + 0x1e);
          uVar4 = *(undefined1 *)((long)param_1 + 0x1f);
          lVar11 = param_1[4];
          uVar5 = *(undefined1 *)((long)param_1 + 0x21);
          uVar8 = FUN_004151ec(lVar12 + 0x108,*(undefined8 *)(lVar12 + 0x128));
          FUN_004161dc(5,
                       "Using interface %s with hwaddr %02x:%02x:%02x:%02x:%02x:%02x and ssid \"%s\""
                       ,lVar12,uVar2,uVar3,uVar4,(char)lVar11,uVar5,CONCAT44(uVar16,(uint)bVar1),
                       uVar8);
        }
        iVar7 = FUN_00464aa8(lVar12);
        if (iVar7 == 0) {
          if ((bVar6) &&
             (iVar7 = FUN_0046d9e4(param_1,lVar12 + 0x108,*(undefined8 *)(lVar12 + 0x128)),
             iVar7 != 0)) {
            pcVar9 = "Could not set SSID for kernel driver";
          }
          else {
            if (DAT_0051c7a0 < 2) {
              *(undefined4 *)(*(long *)(lVar12 + 0xb0) + 0x34) = 1;
            }
            iVar7 = FUN_0046c090(param_1);
            if (iVar7 == 0) {
              iVar7 = FUN_0047e608(param_1,lVar12);
              if (iVar7 != 0) {
                return 0xffffffff;
              }
              iVar7 = FUN_00464768(param_1);
              if (iVar7 < 0) {
                return 0xffffffff;
              }
              iVar7 = FUN_00469604(param_1);
              if (iVar7 == 0) {
                if (((*(int *)(lVar12 + 0x254) != 0) || (*(int *)(lVar12 + 0x61c) != 0)) &&
                   (iVar7 = FUN_00464310(param_1), iVar7 != 0)) {
                  return 0xffffffff;
                }
                if (*(int *)(lVar12 + 0x208) == 0) {
                  if ((*(int *)(lVar12 + 0x5c) == 0) || (iVar7 = FUN_004702bc(param_1), iVar7 == 0))
                  {
                    FUN_0046ddc0(param_1);
                    if ((*(int *)(lVar12 + 0x24c) == 0) &&
                       (iVar7 = FUN_0046ff40(param_1), iVar7 < 0)) {
                      return 0xffffffff;
                    }
                    if ((param_1[0x131] != 0) && (iVar7 = FUN_00481064(), iVar7 < 0)) {
                      return 0xffffffff;
                    }
                    if (param_1[0x126] == 0) {
                      return 0;
                    }
                    pcVar10 = *(code **)(param_1[0x126] + 0x98);
                    if (pcVar10 == (code *)0x0) {
                      return 0;
                    }
                    (*pcVar10)(param_1[0x127],1);
                    return 0;
                  }
                  pcVar9 = "BSS Load initialization failed";
                }
                else {
                  pcVar9 = "IEEE 802.11F (IAPP) initialization failed.";
                  param_1[0x12e] = 0;
                }
              }
              else {
                pcVar9 = "IEEE 802.1X initialization failed.";
              }
            }
            else {
              pcVar9 = "ACL initialization failed.";
            }
          }
        }
        else {
          pcVar9 = "WPA-PSK setup failed.";
        }
      }
      FUN_004161dc(5,pcVar9);
    }
  }
  else {
    FUN_004161dc(5,"%s: Interface %s was already started","hostapd_setup_bss",lVar12);
  }
  return 0xffffffff;
}

