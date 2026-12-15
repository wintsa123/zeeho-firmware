// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0046c64c
// address: 0x46c64c
// body: available
// range: 0x46c64c-0x46cb0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0046c64c(long *param_1,undefined1 *param_2,long param_3,undefined8 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 auStack_260 [48];
  long local_230;
  long local_228;
  long local_210;
  undefined8 local_200;
  ushort *local_1e8;
  long local_198;
  undefined8 local_128;
  undefined8 local_a8;
  byte local_84;
  byte local_83;
  byte local_80;
  undefined1 local_7e;
  undefined1 local_6b;
  undefined1 local_5f;
  
  if (param_2 == (undefined1 *)0x0) {
    pcVar8 = "hostapd_notif_assoc: Skip event with no address";
    uVar4 = 2;
    goto LAB_0046c678;
  }
  FUN_00488080(param_2,6);
  FUN_00416d54(param_1,param_2,1,2,"associated");
  FUN_00492290(param_3,param_4,auStack_260,0);
  if (local_210 == 0) {
    if (local_228 != 0) {
      pcVar9 = "STA included RSN IE in (Re)AssocReq";
      pcVar8 = (char *)(local_228 + -2);
      lVar7 = (ulong)local_83 + 2;
      goto LAB_0046c6ec;
    }
    if (local_230 != 0) {
      pcVar9 = "STA included WPA IE in (Re)AssocReq";
      pcVar8 = (char *)(local_230 + -2);
      lVar7 = (ulong)local_84 + 2;
      goto LAB_0046c6ec;
    }
    lVar7 = 0;
    FUN_004161dc(2,"STA did not include WPS/RSN/WPA IE in (Re)AssocReq");
    pcVar8 = (char *)0x0;
  }
  else {
    pcVar9 = "STA included WPS IE in (Re)AssocReq";
    pcVar8 = (char *)(local_210 + -2);
    lVar7 = (ulong)local_80 + 2;
LAB_0046c6ec:
    FUN_004161dc(2,pcVar9);
  }
  lVar5 = FUN_00465d5c(param_1,param_2);
  if (lVar5 == 0) {
    lVar5 = FUN_0046694c(param_1,param_2);
    if (lVar5 == 0) {
      FUN_0046df0c(param_1,param_2,5);
      return 0xffffffff;
    }
  }
  else {
    FUN_00465f04(param_1,lVar5);
    *(undefined4 *)(lVar5 + 0x68) = 0;
  }
  *(uint *)(lVar5 + 0x34) = *(uint *)(lVar5 + 0x34) & 0xfffecfff;
  if ((*(int *)(*param_1 + 0x87c) == 0) && (iVar2 = FUN_0046bf74(param_1,param_2,0), iVar2 != 1)) {
    FUN_004161dc(3,"STA %02x:%02x:%02x:%02x:%02x:%02x not allowed to connect",*param_2,param_2[1],
                 param_2[2],param_2[3],param_2[4],param_2[5]);
    uVar3 = 1;
    goto LAB_0046c77c;
  }
  if (local_198 == 0) {
LAB_0046c83c:
    uVar4 = 0;
  }
  else {
    FUN_0041711c(*(undefined8 *)(lVar5 + 0x120));
    lVar6 = FUN_00492b0c(param_3,param_4,0x506f9a09);
    *(long *)(lVar5 + 0x120) = lVar6;
    if (lVar6 == 0) goto LAB_0046c83c;
    uVar4 = FUN_00440e60();
  }
  if (((local_1e8 != (ushort *)0x0) &&
      ((*(ushort *)(*(long *)(*param_1 + 0x18) + 0x128) >> 1 & 1) != 0)) &&
     ((*local_1e8 >> 0xe & 1) != 0)) {
    FUN_00471ed0(*param_1,lVar5);
  }
  FUN_0046c5dc(lVar5,local_128,local_6b);
  iVar2 = *(int *)(param_1[2] + 0x388);
  if (*(int *)(param_1[2] + 0x254) == 0) {
    if (iVar2 == 0) goto LAB_0046c8b4;
    if ((param_3 != 0) && (lVar7 = FUN_00492b0c(param_3,param_4,0x50f204), lVar7 != 0)) {
      *(uint *)(lVar5 + 0x34) = *(uint *)(lVar5 + 0x34) | 0x1000;
      goto LAB_0046c9d4;
    }
    lVar7 = 0;
    *(uint *)(lVar5 + 0x34) = *(uint *)(lVar5 + 0x34) | 0x2000;
  }
  else {
    if (pcVar8 == (char *)0x0 || lVar7 == 0) {
      if (iVar2 == 0) {
        FUN_004161dc(2,"No WPA/RSN IE from STA");
        uVar3 = 0xd;
LAB_0046c77c:
        FUN_0046df0c(param_1,lVar5 + 0x10,uVar3);
        FUN_00466dc8(param_1,lVar5);
        return 0xffffffff;
      }
      FUN_004161dc(2,"STA did not include WPA/RSN IE in (Re)Association Request - possible WPS use")
      ;
      *(uint *)(lVar5 + 0x34) = *(uint *)(lVar5 + 0x34) | 0x2000;
      goto LAB_0046c8b4;
    }
    if (((iVar2 == 0) || (*pcVar8 != -0x23)) ||
       (((byte)pcVar8[1] < 4 || (iVar2 = memcmp(pcVar8 + 2,&DAT_004ea7fa,4), iVar2 != 0)))) {
      if (*(long *)(lVar5 + 0xc0) == 0) {
        uVar4 = FUN_004811d0(param_1[0x131],lVar5 + 0x10,uVar4);
        *(undefined8 *)(lVar5 + 0xc0) = uVar4;
      }
      if (*(long *)(lVar5 + 0xc0) == 0) {
        pcVar8 = "Failed to initialize WPA state machine";
        uVar4 = 5;
LAB_0046c678:
        FUN_004161dc(uVar4,pcVar8);
        return 0xffffffff;
      }
      iVar2 = FUN_004848a4(param_1[0x131],*(long *)(lVar5 + 0xc0),pcVar8,lVar7,local_200,local_7e,
                           local_a8,local_5f);
      if (iVar2 != 0) {
        FUN_004161dc(2,"WPA/RSN information element rejected? (res %u)",iVar2);
        FUN_004162a8(2,"IE",pcVar8,lVar7);
        if (iVar2 == 2) {
          uVar3 = 0x12;
        }
        else if (iVar2 == 3) {
          uVar3 = 0x13;
        }
        else {
          uVar3 = 0xd;
          if (iVar2 == 4) {
            uVar3 = 0x14;
          }
        }
        goto LAB_0046c77c;
      }
      goto LAB_0046c8b4;
    }
    *(uint *)(lVar5 + 0x34) = *(uint *)(lVar5 + 0x34) | 0x1000;
    lVar7 = FUN_00492b0c(pcVar8,lVar7,0x50f204);
    if (lVar7 == 0) goto LAB_0046c8b4;
LAB_0046c9d4:
    iVar2 = FUN_0044fb30();
    if (iVar2 != 0) {
      FUN_004161dc(2,"WPS: STA supports WPS 2.0");
      *(uint *)(lVar5 + 0x34) = *(uint *)(lVar5 + 0x34) | 0x10000;
    }
  }
  FUN_0041711c(lVar7);
LAB_0046c8b4:
  uVar1 = *(uint *)(lVar5 + 0x34);
  *(uint *)(lVar5 + 0x34) = uVar1 & 0xfff7ffff | 3;
  FUN_0046dcd8(param_1,lVar5);
  if ((param_5 == 0) || (*(short *)(lVar5 + 100) != 2)) {
    uVar4 = 1;
  }
  else {
    uVar4 = 6;
  }
  FUN_00483724(*(undefined8 *)(lVar5 + 0xc0),uVar4);
  FUN_00460fb8(param_1,lVar5,(uVar1 & 2) != 0);
  FUN_00469cd4(*(undefined8 *)(lVar5 + 0x70),1);
  if (param_3 != 0) {
    FUN_0044ac2c(param_1[0x166],lVar5 + 0x10,param_3,param_4);
  }
  return 0;
}

