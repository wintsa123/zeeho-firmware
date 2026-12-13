// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00159ae8
// address: 0x159ae8
// body: available
// range: 0x159ae8-0x159f37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00159ae8(undefined8 *param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  int local_1c;
  int local_18;
  uint local_14;
  ulong local_10 [2];
  
  lVar5 = param_1[0x24];
  if (lVar5 == 0) {
    if (*(char *)((long)param_1 + 0x14) == '\0') {
      uVar2 = FUN_0012abc8(param_1,1);
      if (uVar2 != 0) goto LAB_00159bf4;
      if (1 < *(byte *)((long)param_1 + 0x15)) {
LAB_00159dec:
        if (*(char *)((long)param_1 + 0x12) != '\0') {
          uVar2 = 0x308;
          goto LAB_00159bf4;
        }
        uVar2 = FUN_0012ab4c(param_1,4);
        if (uVar2 != 0) goto LAB_00159bf4;
        if (*(long *)param_1[10] == 0) {
          uVar6 = *param_1;
          uVar2 = FUN_00112bc4(uVar6,param_1[0x1b],0,&local_14);
          if ((uVar2 == 0) && (uVar2 = 0, local_14 != 0)) {
            local_10[0] = local_10[0] & 0xffffffff00000000;
            uVar2 = FUN_00112ba8(uVar6,param_1[0x1b],param_1[10],0x802);
            if (uVar2 == 0) {
              uVar2 = (uint)local_10[0] & 1;
              if ((local_10[0] & 1) != 0) {
                uVar2 = FUN_00144194(0xd822);
                FUN_00112adc(param_1[10]);
              }
            }
          }
        }
        if (*(long *)param_1[10] == 0) {
          if (*(char *)(param_1 + 1) == '\0') {
            FUN_001140f4(param_1,1);
          }
LAB_00159eb8:
          if (uVar2 == 0) goto LAB_00159c50;
        }
        else {
          uVar2 = FUN_001141c0(param_1);
          if (uVar2 == 0) {
            uVar2 = FUN_00158dd8(param_1,*(char *)(param_1 + 2) == '\0');
            *(undefined1 *)((long)param_1 + 0x14) = 0;
            goto LAB_00159eb8;
          }
        }
        FUN_00124a74(param_1,uVar2);
        goto LAB_00159bf4;
      }
      local_1c = 1;
      uVar6 = *param_1;
      lVar5 = *(long *)param_1[10];
      if ((lVar5 == 0) && (uVar2 = FUN_00112bc4(uVar6,param_1[0x1b],0,&local_1c), uVar2 != 0))
      goto LAB_00159bf4;
      if (local_1c != 0) {
        local_18 = 0;
        uVar2 = (**(code **)(*(long *)param_1[9] + 0x48))();
        if (uVar2 != 0) goto LAB_00159bf4;
        if (local_18 == 0) {
          uVar2 = FUN_001143d4(param_1,&local_14);
          bVar1 = false;
          if (uVar2 == 0) {
            if (local_14 == 0) {
              if (lVar5 == 0) {
                FUN_00112c90();
                iVar4 = FUN_0012ab4c(param_1,2);
                if ((iVar4 == 0) &&
                   (FUN_00112bbc(uVar6,param_1[0x1b],0), *(char *)(param_1 + 1) == '\0')) {
                  FUN_001140f4(param_1,1);
                }
                FUN_00112ca4();
                goto LAB_00159c50;
              }
            }
            else if (lVar5 == 0) {
              local_10[0] = CONCAT44(local_10[0]._4_4_,0x801);
              uVar2 = FUN_00112ba8(uVar6,param_1[0x1b],param_1[10]);
              if (uVar2 != 0) {
                if (uVar2 == 0xe) goto LAB_00159dec;
                bVar1 = false;
                goto LAB_00159bcc;
              }
            }
            local_10[0] = local_10[0] & 0xffffffffffffff00;
            uVar3 = FUN_00112b10(param_1[10],local_10,1,0);
            uVar2 = 0;
            if (uVar3 != 0x20a) {
              uVar2 = uVar3;
            }
            if (lVar5 == 0) {
              FUN_00112adc(param_1[10]);
            }
            bVar1 = (char)local_10[0] != '\0';
          }
LAB_00159bcc:
          if (uVar2 != 0) goto LAB_00159bf4;
          if (bVar1) goto LAB_00159dec;
        }
      }
LAB_00159c50:
      if ((*(char *)(param_1 + 2) == '\0') && (*(char *)((long)param_1 + 0x1b) != '\0')) {
        uVar2 = FUN_00112b10(param_1[9],local_10,0x10,0x18);
        if (uVar2 != 0) {
          if (uVar2 != 0x20a) goto LAB_00159bf4;
          local_10[0] = 0;
          local_10[1] = 0;
        }
        iVar4 = memcmp(param_1 + 0x11,local_10,0x10);
        if ((iVar4 != 0) && (FUN_00124954(param_1), *(char *)((long)param_1 + 0x1a) != '\0')) {
          FUN_00112b9c(param_1[9],0,0);
        }
      }
      if (*(char *)(param_1 + 2) == '\0') {
        uVar2 = FUN_00112bc4(*param_1,param_1[0x25],0,&local_14);
        if (uVar2 == 0) {
          if (local_14 == 0) {
            uVar2 = 0;
            if (*(char *)((long)param_1 + 9) == '\x05') {
              *(undefined1 *)((long)param_1 + 9) = 0;
            }
          }
          else {
            uVar2 = FUN_001143d4(param_1,local_10);
            if (uVar2 == 0) {
              if ((uint)local_10[0] == 0) {
                uVar2 = FUN_00112bbc(*param_1,param_1[0x25],0);
              }
              else {
                uVar2 = FUN_0010ee9c(param_1,0);
              }
            }
          }
        }
      }
      else {
        uVar2 = 0;
      }
      lVar5 = param_1[0x24];
      if (lVar5 != 0) goto LAB_00159d24;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
LAB_00159d24:
    iVar4 = 0;
    local_10[0] = local_10[0] & 0xffffffff00000000;
    FUN_001282d4(lVar5);
    uVar6 = param_1[0x24];
    do {
      iVar4 = iVar4 + 1;
      uVar2 = FUN_0014fc6c(uVar6,local_10,0,iVar4);
    } while (uVar2 == 0xffffffff);
    if (((uVar2 != 0) || ((uint)local_10[0] != 0)) &&
       (FUN_00124954(param_1), *(char *)((long)param_1 + 0x1a) != '\0')) {
      FUN_00112b9c(param_1[9],0,0);
    }
  }
  if ((param_1[2] & 0xff000000ff) == 0) {
    if (uVar2 != 0) goto LAB_00159bf4;
    uVar2 = FUN_001143d4(param_1,(long)param_1 + 0x1c);
  }
  if (uVar2 == 0) {
    *(undefined1 *)((long)param_1 + 0x14) = 1;
    *(undefined1 *)((long)param_1 + 0x1b) = 1;
    return 0;
  }
LAB_00159bf4:
  FUN_0012832c(param_1);
  return uVar2;
}

