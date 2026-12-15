// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0041fd40
// address: 0x41fd40
// body: available
// range: 0x41fd40-0x420343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041fd40(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  char *pcVar7;
  uint uVar8;
  undefined1 *__s2;
  void *__s1;
  ulong uVar9;
  void *__s1_00;
  ulong uVar10;
  long lVar11;
  undefined1 auStack_d8 [32];
  undefined1 auStack_b8 [16];
  undefined8 local_a8;
  undefined8 uStack_a0;
  void *local_98;
  ulong local_90;
  long local_88;
  ulong local_80;
  long local_78;
  byte *local_70;
  ulong local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  long local_18;
  undefined8 local_10;
  
  uVar8 = *(uint *)(param_1 + 0x41c);
  FUN_004162a8(2,"FT: Response IEs",param_2,param_3);
  if ((*(uint *)(param_1 + 0x41c) & 0x1300860) == 0) {
    pcVar7 = "FT: Reject FT IEs since FT is not enabled for this connection";
  }
  else {
    if (*(int *)(param_1 + 0x5a4) != 0) {
      FUN_004161dc(2,
                   "FT: Reassociation has already been completed for this FT protocol instance - ignore unexpected retransmission"
                  );
      return 0;
    }
    uVar8 = uVar8 & 0x12a0000;
    iVar2 = FUN_00426e9c(param_2,param_3,&local_98,uVar8 != 0);
    if (iVar2 < 0) {
      pcVar7 = "FT: Failed to parse IEs";
    }
    else {
      if (((local_98 != (void *)0x0) && (2 < local_90)) &&
         (iVar2 = memcmp(local_98,(void *)(param_1 + 0x558),2), iVar2 == 0)) {
        if (uVar8 == 0) {
          if ((local_88 == 0) || (local_80 < 0x52)) goto LAB_0041fe60;
          __s1 = (void *)(local_88 + 0x12);
          __s1_00 = (void *)(local_88 + 0x32);
        }
        else {
          if ((local_88 == 0) || (local_80 < 0x5a)) {
LAB_0041fe60:
            pcVar7 = "FT: Invalid FTIE";
            goto LAB_0041fda4;
          }
          __s1 = (void *)(local_88 + 0x1a);
          __s1_00 = (void *)(local_88 + 0x3a);
        }
        __s2 = (undefined1 *)(param_1 + 0x271);
        bVar1 = *(byte *)(local_88 + 1);
        lVar11 = local_88 + 2;
        iVar2 = memcmp(__s1_00,__s2,0x20);
        if (iVar2 == 0) {
          __s2 = (undefined1 *)(param_1 + 0x291);
          iVar2 = memcmp(__s1,__s2,0x20);
          if (iVar2 == 0) {
            if (local_60 == 0) {
              pcVar7 = "FT: No R0KH-ID subelem in FTIE";
            }
            else {
              __s2 = (undefined1 *)(param_1 + 0x55a);
              if ((local_58 != *(long *)(param_1 + 0x590)) ||
                 (iVar2 = FUN_0041b498(local_60,__s2), iVar2 != 0)) {
                FUN_004161dc(2,"FT: R0KH-ID in FTIE did not match with the current R0KH-ID");
                FUN_004162a8(2,"FT: R0KH-ID in FTIE",local_60,local_58);
                pcVar7 = "FT: The current R0KH-ID";
                uVar4 = *(undefined8 *)(param_1 + 0x590);
                goto LAB_0041fecc;
              }
              if (local_78 == 0) {
                pcVar7 = "FT: No R1KH-ID subelem in FTIE";
              }
              else {
                iVar2 = FUN_0041b498(local_78,param_1 + 0x598,6);
                if (iVar2 == 0) {
                  if ((local_40 == 0) ||
                     (iVar2 = FUN_0041b498(local_40,param_1 + 0x548,0x10), iVar2 != 0)) {
                    pcVar7 = "FT: No matching PMKR1Name (PMKID) in RSNIE (pmkid=%d)";
                    uVar4 = 2;
                    uVar8 = (uint)(local_40 != 0);
LAB_00420004:
                    FUN_004161dc(uVar4,pcVar7,uVar8);
                    return 0xffffffff;
                  }
                  if (local_18 == 0) {
                    uVar8 = 3;
                  }
                  else {
                    iVar2 = FUN_00492ac8(local_18,local_10);
                    uVar8 = iVar2 + 3;
                  }
                  if (bVar1 != uVar8) {
                    FUN_004161dc(2,"FT: Unexpected IE count in MIC Control: received %u expected %u"
                                 ,(uint)bVar1);
                    return 0xffffffff;
                  }
                  if ((*(uint *)(param_1 + 0x41c) & 0x3c0000) == 0) {
                    lVar6 = param_1 + 0x48;
                    uVar4 = *(undefined8 *)(param_1 + 0x128);
                  }
                  else {
                    uVar4 = *(undefined8 *)(param_1 + 0x140);
                    lVar6 = param_1 + 200;
                  }
                  __s2 = auStack_d8;
                  iVar2 = FUN_00425088(lVar6,uVar4,param_1 + 0x3dc,param_4,6,(long)local_98 + -2,
                                       local_90 + 2,local_88 + -2,local_80 + 2,local_50 + -2,
                                       local_48 + 2,local_18,local_10,__s2);
                  if (-1 < iVar2) {
                    iVar2 = FUN_0041b498(__s2,lVar11,0x10);
                    if (iVar2 != 0) {
                      FUN_004161dc(2,"FT: Invalid MIC in FTIE");
                      FUN_004162a8(1,"FT: Received MIC",lVar11,0x10);
                      pcVar7 = "FT: Calculated MIC";
                      uVar4 = 0x10;
                      uVar5 = 1;
                      goto LAB_0041fed0;
                    }
                    *(undefined4 *)(param_1 + 0x5a4) = 1;
                    if ((*(uint *)(param_1 + 0x41c) & 0x3c0000) == 0) {
                      lVar11 = param_1 + 0x68;
                      uVar4 = *(undefined8 *)(param_1 + 0x130);
                    }
                    else {
                      uVar4 = *(undefined8 *)(param_1 + 0x148);
                      lVar11 = param_1 + 0xe8;
                    }
                    if (local_70 == (byte *)0x0) {
                      FUN_004161dc(2,"FT: No GTK included in FTIE");
LAB_00420174:
                      if (*(int *)(param_1 + 0x5b4) != 0) {
                        FUN_004161dc(2,"FT: Try to set PTK again now that we are associated");
                        iVar2 = FUN_0041efe8(param_1,param_4);
                        if (iVar2 < 0) {
                          return 0xffffffff;
                        }
                        *(undefined4 *)(param_1 + 0x5b4) = 0;
                      }
                      if (local_18 != 0) {
                        FUN_004162a8(1,"FT: RIC Response",local_18,local_10);
                      }
                      FUN_004161dc(2,"FT: Completed successfully");
                      return 0;
                    }
                    FUN_004162d4(2,"FT: Received GTK in Reassoc Resp",local_70,local_68);
                    if (((local_68 < 0x23) || ((local_68 - 0xb & 7) != 0)) ||
                       (uVar10 = local_68 - 0x13, 0x20 < uVar10)) {
                      FUN_004161dc(2,"FT: Invalid GTK sub-elem length %lu",local_68);
                      return 0xffffffff;
                    }
                    iVar2 = FUN_004864e4(lVar11,uVar4,uVar10 >> 3 & 0xffffffff,local_70 + 0xb,
                                         auStack_b8);
                    if (iVar2 == 0) {
                      iVar2 = FUN_004260ec(*(undefined4 *)(param_1 + 0x418));
                      uVar9 = (ulong)iVar2;
                      iVar2 = FUN_00426868(*(undefined4 *)(param_1 + 0x418));
                      iVar3 = FUN_004268a4(*(undefined4 *)(param_1 + 0x418));
                      if (iVar3 == 0) {
                        pcVar7 = "WPA: Unsupported Group Cipher %d";
                        uVar4 = 4;
                        uVar8 = *(uint *)(param_1 + 0x418);
                        goto LAB_00420004;
                      }
                      if (uVar10 < uVar9) {
                        pcVar7 = "FT: Too short GTK in FTIE";
                        goto LAB_0041fda4;
                      }
                      bVar1 = *local_70;
                      if (uVar9 != local_70[2]) {
                        FUN_004161dc(2,"FT: GTK length mismatch: received %d negotiated %lu");
                        return 0xffffffff;
                      }
                      FUN_004162d4(2,"FT: GTK from Reassoc Resp",auStack_b8,uVar9);
                      uVar4 = local_a8;
                      if (*(int *)(param_1 + 0x418) == 8) {
                        local_a8 = uStack_a0;
                        uStack_a0 = uVar4;
                      }
                      iVar2 = (*(code *)(*(undefined8 **)(param_1 + 0x370))[5])
                                        (**(undefined8 **)(param_1 + 0x370),iVar3,&DAT_004c9610,
                                         bVar1 & 3,0,local_70 + 3,(long)iVar2,auStack_b8,uVar9);
                      if (-1 < iVar2) goto LAB_00420174;
                      pcVar7 = "WPA: Failed to set GTK to the driver.";
                    }
                    else {
                      pcVar7 = "FT: AES unwrap failed - could not decrypt GTK";
                    }
                    uVar4 = 4;
                    goto LAB_0041fda8;
                  }
                  pcVar7 = "FT: Failed to calculate MIC";
                }
                else {
                  pcVar7 = "FT: Unknown R1KH-ID used in ReassocResp";
                }
              }
            }
            goto LAB_0041fda4;
          }
          FUN_004161dc(2,"FT: ANonce mismatch in FTIE");
          FUN_004162a8(2,"FT: Received ANonce",__s1,0x20);
          pcVar7 = "FT: Expected ANonce";
          uVar4 = 0x20;
        }
        else {
          FUN_004161dc(2,"FT: SNonce mismatch in FTIE");
          FUN_004162a8(2,"FT: Received SNonce",__s1_00,0x20);
          pcVar7 = "FT: Expected SNonce";
          uVar4 = 0x20;
        }
LAB_0041fecc:
        uVar5 = 2;
LAB_0041fed0:
        FUN_004162a8(uVar5,pcVar7,__s2,uVar4);
        return 0xffffffff;
      }
      pcVar7 = "FT: Invalid MDIE";
    }
  }
LAB_0041fda4:
  uVar4 = 2;
LAB_0041fda8:
  FUN_004161dc(uVar4,pcVar7);
  return 0xffffffff;
}

