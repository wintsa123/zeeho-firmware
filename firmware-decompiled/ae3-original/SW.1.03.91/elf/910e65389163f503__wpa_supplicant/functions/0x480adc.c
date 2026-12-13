// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00480adc
// address: 0x480adc
// body: available
// range: 0x480adc-0x480eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00480adc(long *param_1)

{
  long *plVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  code *pcVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  ulong local_180;
  long local_178;
  undefined8 uStack_170;
  long local_168;
  undefined8 local_160;
  char *local_130;
  long local_120;
  undefined8 local_118;
  undefined1 auStack_110 [272];
  
  plVar1 = param_1 + 2;
  puVar11 = (undefined8 *)0x0;
  bVar3 = false;
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
  lVar9 = *param_1;
  FUN_004161dc(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK entering state PTKCALCNEGOTIATING",
               (char)param_1[2],*(undefined1 *)((long)param_1 + 0x11),
               *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13),
               *(undefined1 *)((long)param_1 + 0x14),*(undefined1 *)((long)param_1 + 0x15));
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 8;
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xbf;
  memset(auStack_110,0,0x110);
  uVar6 = FUN_00424e84((int)param_1[0x5d],*(undefined4 *)((long)param_1 + 0x104));
  uVar6 = uVar6 & 0xffffffff;
  do {
    if (((*(uint *)(param_1 + 0x5d) & 0xd42) == 0) || ((*(uint *)(param_1 + 0x5d) & 0xc00) != 0)) {
      local_180 = (ulong)*(uint *)((long)param_1 + 0x104);
      puVar11 = (undefined8 *)((long)param_1 + 0xc4);
    }
    else {
      puVar11 = (undefined8 *)FUN_0047fab0(*param_1,plVar1,(long)param_1 + 0x16,puVar11,&local_180);
      if (puVar11 == (undefined8 *)0x0) {
LAB_00480c0c:
        FUN_00480880(*param_1,plVar1,0,"invalid MIC in msg 2/4 of 4-Way Handshake");
        if (bVar3) {
          pcVar8 = *(code **)(*(long *)(*param_1 + 0xa0) + 0x18);
          if (pcVar8 != (code *)0x0) {
            (*pcVar8)(*(undefined8 *)(*param_1 + 0xa8),plVar1);
          }
        }
        return;
      }
      bVar3 = true;
    }
    iVar4 = FUN_00426158(puVar11,local_180 & 0xffffffff,"Pairwise key expansion",*param_1 + 0xc0,
                         plVar1,(long)param_1 + 0x5c,(long)param_1 + 0x7c,auStack_110,
                         (int)param_1[0x5d],*(undefined4 *)((long)param_1 + 0x2e4));
    if (iVar4 < 0) goto LAB_00480c0c;
    if ((uVar6 != 0) &&
       (iVar4 = FUN_0047fbb4((int)param_1[0x5d],local_180,auStack_110,param_1[0x56],param_1[0x57]),
       iVar4 == 0)) {
      lVar10 = param_1[0x56] + 0x51;
      uVar7 = (ulong)CONCAT11(*(undefined1 *)(lVar10 + uVar6),*(undefined1 *)(lVar10 + uVar6 + 1));
      if ((param_1[0x57] + -0x53) - uVar6 < uVar7) {
        return;
      }
      iVar4 = FUN_00484da4(lVar10 + uVar6 + 2,uVar7,&local_178);
      if (iVar4 < 0) {
        FUN_004809f4(lVar9,plVar1,1,"received EAPOL-Key msg 2/4 with invalid Key Data contents");
        return;
      }
      if (local_168 == 0) {
        if (local_120 == 0) {
          lVar10 = local_178;
          uVar12 = uStack_170;
        }
        else {
          lVar10 = local_120;
          uVar12 = local_118;
        }
      }
      else {
        lVar10 = local_168;
        uVar12 = local_160;
      }
      bVar3 = false;
      if ((int)param_1[0x5c] == 2) {
        bVar3 = (*(uint *)(param_1 + 0x5d) & 0x1300860) != 0;
      }
      if ((param_1[0x5a] == 0) ||
         (iVar4 = FUN_00427234(bVar3,param_1[0x5a],param_1[0x5b],lVar10,uVar12), iVar4 != 0)) {
        FUN_00480880(lVar9,plVar1,1,"WPA IE from (Re)AssocReq did not match with msg 2/4");
        if (param_1[0x5a] != 0) {
          FUN_004162a8(2,"WPA IE in AssocReq",param_1[0x5a],param_1[0x5b]);
        }
        FUN_004162a8(2,"WPA IE in msg 2/4",lVar10,uVar12);
        FUN_0047fd58(lVar9,plVar1,2);
        return;
      }
      if ((((local_130 != (char *)0x0) && (*local_130 != '\0')) && (*(long *)(lVar9 + 0xd8) != 0))
         && (iVar4 = FUN_0047fa8c((long)param_1 + 0x304), iVar4 == 0)) {
        FUN_004161dc(2,"P2P: IP address requested in EAPOL-Key exchange");
        iVar4 = FUN_004175ac(*(undefined8 *)(lVar9 + 0xd8));
        if (-1 < iVar4) {
          iVar5 = FUN_0047fa8c(lVar9 + 0x98);
          FUN_0041751c(*(undefined8 *)(lVar9 + 0xd8),(long)iVar4);
          uVar2 = iVar4 + iVar5;
          *(char *)((long)param_1 + 0x307) = (char)uVar2;
          *(char *)((long)param_1 + 0x305) = (char)(uVar2 >> 0x10);
          *(char *)((long)param_1 + 0x304) = (char)(uVar2 >> 0x18);
          *(char *)((long)param_1 + 0x306) = (char)(uVar2 >> 8);
          FUN_004161dc(2,"P2P: Assigned IP address %u.%u.%u.%u to %02x:%02x:%02x:%02x:%02x:%02x",
                       uVar2 >> 0x18,uVar2 >> 0x10 & 0xff,uVar2 >> 8 & 0xff,uVar2 & 0xff,
                       (char)param_1[2],*(undefined1 *)((long)param_1 + 0x11),
                       *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13),
                       *(undefined1 *)((long)param_1 + 0x14),*(undefined1 *)((long)param_1 + 0x15));
        }
      }
      *(undefined4 *)(param_1 + 0x60) = 0;
      FUN_0041bce8(FUN_00482bf8,*param_1,param_1);
      if ((*(uint *)(param_1 + 0x5d) & 0xd42) != 0) {
        uVar12 = puVar11[1];
        *(undefined8 *)((long)param_1 + 0xc4) = *puVar11;
        *(undefined8 *)((long)param_1 + 0xcc) = uVar12;
        uVar12 = puVar11[3];
        *(undefined8 *)((long)param_1 + 0xd4) = puVar11[2];
        *(undefined8 *)((long)param_1 + 0xdc) = uVar12;
        *(undefined4 *)((long)param_1 + 0x104) = 0x20;
      }
      *(undefined4 *)((long)param_1 + 0x54) = 1;
      memcpy(param_1 + 0x23,auStack_110,0x110);
      *(undefined4 *)(param_1 + 0x45) = 1;
      return;
    }
    if (((*(uint *)(param_1 + 0x5d) & 0xd42) == 0) || ((*(uint *)(param_1 + 0x5d) & 0xc00) != 0))
    goto LAB_00480c0c;
  } while( true );
}

