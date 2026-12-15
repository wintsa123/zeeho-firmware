// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0043fd04
// address: 0x43fd04
// body: available
// range: 0x43fd04-0x44052b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043fd04(ushort param_1,ushort *param_2,uint param_3,long param_4)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  char *pcVar12;
  undefined1 uVar13;
  ulong uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined8 in_stack_fffffffffffffe90;
  undefined4 uVar20;
  ushort auStack_100 [128];
  
  uVar20 = (undefined4)((ulong)in_stack_fffffffffffffe90 >> 0x20);
  param_1 = param_1 & 0xff;
  param_3 = param_3 & 0xffff;
  uVar14 = (ulong)param_3;
  switch(param_1) {
  case 0:
    if (param_3 != 0) {
      *(ushort **)(param_4 + 0x30) = param_2;
      pcVar12 = "P2P: * Status: %d";
      uVar14 = (ulong)(byte)*param_2;
LAB_0043fe1c:
      FUN_004161dc(2,pcVar12,uVar14);
      return 0;
    }
    pcVar12 = "P2P: Too short Status attribute (length %d)";
    break;
  case 1:
    if (param_3 != 0) {
      *(ushort **)(param_4 + 0xc0) = param_2;
      pcVar12 = "P2P: * Minor Reason Code: %u";
      uVar14 = (ulong)(byte)*param_2;
      goto LAB_0043fe1c;
    }
    pcVar12 = "P2P: Too short Minor Reason Code attribute (length %d)";
    break;
  case 2:
    if (1 < param_3) {
      *(ushort **)(param_4 + 0x20) = param_2;
      pcVar12 = "P2P: * Device Capability %02x Group Capability %02x";
      uVar14 = (ulong)*(byte *)((long)param_2 + 1);
      param_1 = (ushort)(byte)*param_2;
      goto LAB_0043fd80;
    }
    pcVar12 = "P2P: Too short Capability attribute (length %d)";
    break;
  case 3:
    if (5 < param_3) {
      *(ushort **)(param_4 + 0x98) = param_2;
      pcVar12 = "P2P: * Device ID %02x:%02x:%02x:%02x:%02x:%02x";
      uVar19 = *(undefined1 *)((long)param_2 + 5);
      uVar18 = (undefined1)param_2[2];
      uVar17 = *(undefined1 *)((long)param_2 + 3);
      uVar16 = (undefined1)param_2[1];
      uVar15 = *(undefined1 *)((long)param_2 + 1);
      uVar13 = (undefined1)*param_2;
LAB_0043fdc4:
      FUN_004161dc(2,pcVar12,uVar13,uVar15,uVar16,uVar17,uVar18,uVar19);
      return 0;
    }
    pcVar12 = "P2P: Too short Device ID attribute (length %d)";
    break;
  case 4:
    if (param_3 != 0) {
      *(ushort **)(param_4 + 0x28) = param_2;
      pcVar12 = "P2P: * GO Intent: Intent %u Tie breaker %u";
      uVar14 = (ulong)((byte)*param_2 & 1);
      param_1 = (ushort)(byte)((byte)*param_2 >> 1);
      goto LAB_0043fd80;
    }
    pcVar12 = "P2P: Too short GO Intent attribute (length %d)";
    break;
  case 5:
    if (1 < param_3) {
      pcVar12 = "P2P: * Configuration Timeout";
      *(ushort **)(param_4 + 0x58) = param_2;
      goto LAB_0043fe34;
    }
    pcVar12 = "P2P: Too short Configuration Timeout attribute (length %d)";
    break;
  case 6:
    if (param_3 == 0) {
      pcVar12 = "P2P: * Listen Channel: Ignore null channel";
      goto LAB_0043fe34;
    }
    if (4 < param_3) {
      *(ushort **)(param_4 + 0x38) = param_2;
      pcVar12 = "P2P: * Listen Channel: Country %c%c(0x%02x) Regulatory Class %d Channel Number %d";
      uVar19 = (undefined1)param_2[2];
      uVar18 = *(undefined1 *)((long)param_2 + 3);
      uVar17 = (undefined1)param_2[1];
      uVar16 = *(undefined1 *)((long)param_2 + 1);
      uVar15 = (undefined1)*param_2;
LAB_0043fe74:
      FUN_004161dc(2,pcVar12,uVar15,uVar16,uVar17,uVar18,uVar19);
      return 0;
    }
    pcVar12 = "P2P: Too short Listen Channel attribute (length %d)";
    break;
  case 7:
    if (5 < param_3) {
      *(ushort **)(param_4 + 0x68) = param_2;
      pcVar12 = "P2P: * P2P Group BSSID: %02x:%02x:%02x:%02x:%02x:%02x";
      uVar19 = *(undefined1 *)((long)param_2 + 5);
      uVar18 = (undefined1)param_2[2];
      uVar17 = *(undefined1 *)((long)param_2 + 3);
      uVar16 = (undefined1)param_2[1];
      uVar15 = *(undefined1 *)((long)param_2 + 1);
      uVar13 = (undefined1)*param_2;
      goto LAB_0043fdc4;
    }
    pcVar12 = "P2P: Too short P2P Group BSSID attribute (length %d)";
    break;
  case 8:
    if (3 < param_3) {
      *(ushort **)(param_4 + 0xb8) = param_2;
      param_1 = *param_2;
      uVar14 = (ulong)param_2[1];
      pcVar12 = "P2P: * Extended Listen Timing (period %u msec  interval %u msec)";
      goto LAB_0043fd80;
    }
    pcVar12 = "P2P: Too short Extended Listen Timing attribute (length %d)";
    break;
  case 9:
    if (5 < param_3) {
      *(ushort **)(param_4 + 0x60) = param_2;
      pcVar12 = "P2P: * Intended P2P Interface Address: %02x:%02x:%02x:%02x:%02x:%02x";
      uVar19 = *(undefined1 *)((long)param_2 + 5);
      uVar18 = (undefined1)param_2[2];
      uVar17 = *(undefined1 *)((long)param_2 + 3);
      uVar16 = (undefined1)param_2[1];
      uVar15 = *(undefined1 *)((long)param_2 + 1);
      uVar13 = (undefined1)*param_2;
      goto LAB_0043fdc4;
    }
    pcVar12 = "P2P: Too short Intended P2P Interface Address attribute (length %d)";
    break;
  case 10:
    if (param_3 != 0) {
      *(ushort **)(param_4 + 0xa0) = param_2;
      pcVar12 = "P2P: * Manageability: bitmap 0x%x";
      uVar14 = (ulong)(byte)*param_2;
      goto LAB_0043fe1c;
    }
    pcVar12 = "P2P: Too short Manageability attribute (length %d)";
    break;
  case 0xb:
    if (2 < param_3) {
      *(ushort **)(param_4 + 0x48) = param_2;
      *(char *)(param_4 + 0x50) = (char)param_3;
      FUN_004161dc(2,"P2P: * Channel List: Country String \'%c%c(0x%02x)\'",(char)*param_2,
                   *(undefined1 *)((long)param_2 + 1),(char)param_2[1]);
      uVar14 = (ulong)*(byte *)(param_4 + 0x50);
      pcVar12 = "P2P: Channel List";
      param_2 = *(ushort **)(param_4 + 0x48);
      uVar11 = 1;
LAB_0043ff18:
      FUN_004162a8(uVar11,pcVar12,param_2,uVar14);
      return 0;
    }
    pcVar12 = "P2P: Too short Channel List attribute (length %d)";
    break;
  case 0xc:
    if (1 < param_3) {
      pcVar12 = "P2P: * Notice of Absence";
      *(ushort **)(param_4 + 0xa8) = param_2;
      *(ulong *)(param_4 + 0xb0) = uVar14;
      goto LAB_0043fe34;
    }
    pcVar12 = "P2P: Too short Notice of Absence attribute (length %d)";
    break;
  case 0xd:
    if (param_3 < 0x11) {
      pcVar12 = "P2P: Too short Device Info attribute (length %d)";
    }
    else {
      *(ushort **)(param_4 + 0xe0) = param_2;
      *(ushort **)(param_4 + 0xd0) = param_2;
      *(ulong *)(param_4 + 0xd8) = uVar14;
      lVar1 = (long)param_2 + 0x11;
      *(ushort *)(param_4 + 0x112) = CONCAT11((char)param_2[3],*(undefined1 *)((long)param_2 + 7));
      *(ushort **)(param_4 + 0xe8) = param_2 + 4;
      uVar6 = param_2[8];
      *(byte *)(param_4 + 0xf0) = (byte)uVar6;
      lVar5 = (ulong)(byte)uVar6 * 8;
      if ((long)((long)param_2 + (uVar14 - lVar1)) < lVar5) {
        FUN_004161dc(2,"P2P: Device Info underflow");
        return 0xffffffff;
      }
      lVar2 = lVar1 + lVar5;
      if (3 < (long)((long)param_2 + (uVar14 - lVar2))) {
        if (CONCAT11(*(undefined1 *)(lVar1 + lVar5),*(undefined1 *)(lVar2 + 1)) != 0x1011) {
          FUN_004162a8(2,"P2P: Unexpected Device Name header",lVar2,4);
          return 0xffffffff;
        }
        uVar14 = (long)param_2 + (uVar14 - (lVar2 + 4));
        uVar4 = (uint)CONCAT11(*(undefined1 *)(lVar2 + 2),*(undefined1 *)(lVar2 + 3));
        if (((long)uVar14 < (long)(ulong)uVar4) || (0x20 < uVar4)) {
          FUN_004161dc(2,"P2P: Invalid Device Name length %u (buf len %d)",(ulong)uVar4,
                       uVar14 & 0xffffffff);
          return 0xffffffff;
        }
        FUN_0043fc88(param_4 + 0xf1,0x21,lVar2 + 4);
        puVar10 = *(undefined1 **)(param_4 + 0xe0);
        uVar19 = *puVar10;
        uVar18 = puVar10[1];
        uVar17 = puVar10[2];
        uVar16 = puVar10[3];
        uVar15 = puVar10[4];
        uVar13 = puVar10[5];
        uVar11 = FUN_00450a8c(*(undefined8 *)(param_4 + 0xe8),auStack_100,0x15);
        FUN_004161dc(2,
                     "P2P: * Device Info: addr %02x:%02x:%02x:%02x:%02x:%02x primary device type %s device name \'%s\' config methods 0x%x"
                     ,uVar19,uVar18,uVar17,uVar16,uVar15,uVar13,uVar11,param_4 + 0xf1,
                     *(undefined2 *)(param_4 + 0x112));
        return 0;
      }
      pcVar12 = "P2P: Invalid Device Name length %d";
    }
    break;
  case 0xe:
    pcVar12 = "P2P: * Group Info";
    *(ushort **)(param_4 + 0x78) = param_2;
    *(ulong *)(param_4 + 0x80) = uVar14;
LAB_0043fe34:
    FUN_004161dc(2,pcVar12);
    return 0;
  case 0xf:
    if ((param_3 - 6 & 0xffff) < 0x21) {
      *(ushort **)(param_4 + 0x88) = param_2;
      *(ulong *)(param_4 + 0x90) = uVar14;
      FUN_004161dc(2,"P2P: * P2P Group ID: Device Address %02x:%02x:%02x:%02x:%02x:%02x",
                   (char)*param_2,*(undefined1 *)((long)param_2 + 1),(char)param_2[1],
                   *(undefined1 *)((long)param_2 + 3),(char)param_2[2],
                   *(undefined1 *)((long)param_2 + 5));
      FUN_00416304(2,"P2P: * P2P Group ID: SSID",*(long *)(param_4 + 0x88) + 6,
                   *(long *)(param_4 + 0x90) + -6);
      return 0;
    }
    pcVar12 = "P2P: Invalid P2P Group ID attribute length %d";
    break;
  default:
    pcVar12 = "P2P: Skipped unknown attribute %d (length %d)";
LAB_0043fd80:
    FUN_004161dc(2,pcVar12,param_1,uVar14);
    return 0;
  case 0x11:
    if (param_3 == 0) {
      pcVar12 = "P2P: * Operating Channel: Ignore null channel";
      goto LAB_0043fe34;
    }
    if (4 < param_3) {
      *(ushort **)(param_4 + 0x40) = param_2;
      pcVar12 = 
      "P2P: * Operating Channel: Country %c%c(0x%02x) Regulatory Class %d Channel Number %d";
      uVar19 = (undefined1)param_2[2];
      uVar18 = *(undefined1 *)((long)param_2 + 3);
      uVar17 = (undefined1)param_2[1];
      uVar16 = *(undefined1 *)((long)param_2 + 1);
      uVar15 = (undefined1)*param_2;
      goto LAB_0043fe74;
    }
    pcVar12 = "P2P: Too short Operating Channel attribute (length %d)";
    break;
  case 0x12:
    if (param_3 != 0) {
      *(ushort **)(param_4 + 0x70) = param_2;
      pcVar12 = "P2P: * Invitation Flags: bitmap 0x%x";
      uVar14 = (ulong)(byte)*param_2;
      goto LAB_0043fe1c;
    }
    pcVar12 = "P2P: Too short Invitation Flag attribute (length %d)";
    break;
  case 0x13:
    if (5 < param_3) {
      *(ushort **)(param_4 + 200) = param_2;
      pcVar12 = 
      "P2P: * OOB GO Neg Channel: Country %c%c(0x%02x) Operating Class %d Channel Number %d Role %d"
      ;
      uVar19 = *(undefined1 *)((long)param_2 + 5);
      uVar18 = (undefined1)param_2[2];
      uVar17 = *(undefined1 *)((long)param_2 + 3);
      uVar16 = (undefined1)param_2[1];
      uVar15 = *(undefined1 *)((long)param_2 + 1);
      uVar13 = (undefined1)*param_2;
      goto LAB_0043fdc4;
    }
    pcVar12 = "P2P: Too short OOB GO Neg Channel attribute (length %d)";
    break;
  case 0x15:
    if (5 < param_3) {
      pcVar12 = "P2P: * Service Hash(s)";
      *(ushort **)(param_4 + 0x240) = param_2;
      *(char *)(param_4 + 0x238) = (char)(param_3 / 6);
      uVar11 = 2;
      goto LAB_0043ff18;
    }
    pcVar12 = "P2P: Too short Service Hash (length %u)";
    break;
  case 0x16:
    pcVar12 = "P2P: * Service Instance: %u bytes - %p";
    *(ushort **)(param_4 + 0x248) = param_2;
    *(ulong *)(param_4 + 0x250) = uVar14;
LAB_0044032c:
    FUN_004161dc(2,pcVar12,uVar14,param_2);
    return 0;
  case 0x17:
    if (param_3 != 0) {
      *(ushort **)(param_4 + 600) = param_2;
      pcVar12 = "P2P: * Connection Capability: 0x%x";
      uVar14 = (ulong)(byte)*param_2;
      goto LAB_0043fe1c;
    }
    pcVar12 = "P2P: Too short Connection Capability (length %u)";
    break;
  case 0x18:
    if (9 < param_3) {
      *(ushort **)(param_4 + 0x260) = param_2;
      *(ushort **)(param_4 + 0x268) = param_2 + 2;
      uVar14 = FUN_0043fae0(param_2);
      uVar14 = uVar14 & 0xffffffff;
      pcVar12 = "P2P: * Advertisement ID %x";
      goto LAB_0043fe1c;
    }
    pcVar12 = "P2P: Too short Advertisement ID (length %u)";
    break;
  case 0x19:
    if (7 < param_3) {
      *(ushort **)(param_4 + 0x270) = param_2;
      *(ulong *)(param_4 + 0x278) = uVar14;
      if (0x107 < param_3) {
        FUN_004161dc(2,"P2P: * Service Instance: %p",param_2);
        return 0;
      }
      bVar3 = (byte)param_2[3];
      if ((int)(param_3 - 6) <= (int)(uint)bVar3) {
        return 0;
      }
      memcpy(auStack_100,(void *)((long)param_2 + 7),(ulong)bVar3);
      *(undefined1 *)((long)auStack_100 + (long)(int)(uint)bVar3) = 0;
      uVar14 = FUN_0043fae0(param_2);
      uVar14 = uVar14 & 0xffffffff;
      pcVar12 = "P2P: * Service Instance: %x-%s";
      param_2 = auStack_100;
      goto LAB_0044032c;
    }
    pcVar12 = "P2P: Too short Service Instance (length %u)";
    break;
  case 0x1a:
    if (9 < param_3) {
      *(ushort **)(param_4 + 0x280) = param_2;
      *(ushort **)(param_4 + 0x288) = param_2 + 2;
      uVar9 = FUN_0043fae0(param_2);
      FUN_004161dc(2,"P2P: * Session ID: %x %02x:%02x:%02x:%02x:%02x:%02x",uVar9,(char)param_2[2],
                   *(undefined1 *)((long)param_2 + 5),(char)param_2[3],
                   *(undefined1 *)((long)param_2 + 7),(char)param_2[4],
                   CONCAT44(uVar20,(uint)*(byte *)((long)param_2 + 9)));
      return 0;
    }
    pcVar12 = "P2P: Too short Session ID Info (length %u)";
    break;
  case 0x1b:
    if (param_3 != 0) {
      pcVar12 = "P2P: * Feature Cap (length=%u)";
      *(ushort **)(param_4 + 0x290) = param_2;
      *(ulong *)(param_4 + 0x298) = uVar14;
      goto LAB_0043fe1c;
    }
    pcVar12 = "P2P: Too short Feature Capability (length %u)";
    break;
  case 0x1c:
    if ((param_3 - 6 & 0xffff) < 0x21) {
      *(ushort **)(param_4 + 0x2a0) = param_2;
      *(ushort **)(param_4 + 0x2a8) = param_2 + 3;
      *(long *)(param_4 + 0x2b0) = (long)(int)(param_3 - 6);
      uVar6 = *param_2;
      uVar19 = *(undefined1 *)((long)param_2 + 1);
      uVar7 = param_2[1];
      uVar18 = *(undefined1 *)((long)param_2 + 3);
      uVar8 = param_2[2];
      uVar17 = *(undefined1 *)((long)param_2 + 5);
      uVar11 = FUN_004151ec();
      FUN_004161dc(2,"P2P: * Persistent Group: %02x:%02x:%02x:%02x:%02x:%02x %s",(char)uVar6,uVar19,
                   (char)uVar7,uVar18,(char)uVar8,uVar17,uVar11);
      return 0;
    }
    pcVar12 = "P2P: Invalid Persistent Group Info (length %u)";
  }
  FUN_004161dc(2,pcVar12);
  return 0xffffffff;
}

