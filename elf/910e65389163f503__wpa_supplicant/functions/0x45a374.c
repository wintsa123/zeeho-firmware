// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0045a374
// address: 0x45a374
// body: available
// range: 0x45a374-0x45a783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045a374(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  char *pcVar7;
  code *pcVar8;
  undefined1 *puVar9;
  ulong __n;
  undefined8 *puVar10;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [32];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [32];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_20;
  undefined8 uStack_18;
  
  FUN_004161dc(2,"EAPOL: processKey");
  puVar9 = *(undefined1 **)(param_1 + 0xe0);
  if (puVar9 == (undefined1 *)0x0) {
    return;
  }
  if (*(int *)(param_1 + 0x118) == 0) {
    pcVar7 = 
    "EAPOL: Received IEEE 802.1X EAPOL-Key even though this was not accepted - ignoring this packet"
    ;
  }
  else {
    if (*(ulong *)(param_1 + 0xe8) < 0x30) {
      return;
    }
    uVar2 = (uint)(*(ushort *)(puVar9 + 2) >> 8) | (*(ushort *)(puVar9 + 2) & 0xff00ff) << 8;
    if ((*(ulong *)(param_1 + 0xe8) < (ulong)uVar2 + 4) || (uVar2 < 0x2c)) {
      pcVar7 = "EAPOL: Too short EAPOL-Key frame";
    }
    else {
      uVar1 = (uint)CONCAT11(puVar9[5],puVar9[6]);
      __n = (ulong)uVar1;
      FUN_004161dc(2,
                   "EAPOL: RX IEEE 802.1X ver=%d type=%d len=%d EAPOL-Key: type=%d key_length=%d key_index=0x%x"
                   ,*puVar9,puVar9[1],uVar2,puVar9[4],__n,puVar9[0x1f]);
      FUN_0045a330(param_1,1);
      uVar3 = FUN_0045a1a0(param_1,&local_40,0x40);
      if ((int)uVar3 < 0) {
        pcVar7 = "EAPOL: Could not get master key for decrypting EAPOL-Key keys";
LAB_0045a480:
        uVar6 = 2;
        goto LAB_0045a3c0;
      }
      if (uVar3 == 0x10) {
        iVar4 = FUN_0045a1a0(param_1,&local_40,0x10);
        if (iVar4 != 0) {
          pcVar7 = "EAPOL: Could not get LEAP master key for decrypting EAPOL-Key keys";
          goto LAB_0045a480;
        }
        local_20 = local_40;
        uStack_18 = uStack_38;
        iVar4 = 0x10;
      }
      else {
        if (uVar3 != 0) {
          pcVar7 = 
          "EAPOL: Could not get enough master key data for decrypting EAPOL-Key keys (res=%d)";
          uVar6 = 2;
          goto LAB_0045a534;
        }
        iVar4 = 0x20;
      }
      if (*(int *)(param_1 + 0x104) != 0) {
        iVar5 = memcmp((void *)(param_1 + 0x108),puVar9 + 7,8);
        if (-1 < iVar5) {
          FUN_004161dc(4,"EAPOL: EAPOL-Key replay counter did not increase - ignoring key");
          FUN_004162a8(2,"EAPOL: last replay counter",(void *)(param_1 + 0x108),8);
          FUN_004162a8(2,"EAPOL: received replay counter",puVar9 + 7,8);
          return;
        }
      }
      puVar10 = (undefined8 *)(puVar9 + 0x20);
      local_a0 = *puVar10;
      uStack_98 = *(undefined8 *)(puVar9 + 0x28);
      *(undefined8 *)(puVar9 + 0x20) = 0;
      *(undefined8 *)(puVar9 + 0x28) = 0;
      FUN_004870e8(&local_20,(long)iVar4,*(undefined8 *)(param_1 + 0xe0),
                   ((uint)(*(ushort *)(puVar9 + 2) >> 8) | (*(ushort *)(puVar9 + 2) & 0xff00ff) << 8
                   ) + 4,puVar10);
      iVar5 = FUN_0041b498(&local_a0,puVar10,0x10);
      if (iVar5 != 0) {
        FUN_004161dc(2,"EAPOL: Invalid key signature in EAPOL-Key packet");
        *(undefined8 *)(puVar9 + 0x20) = local_a0;
        *(undefined8 *)(puVar9 + 0x28) = uStack_98;
        return;
      }
      FUN_004161dc(2,"EAPOL: EAPOL-Key key signature verified");
      uVar3 = uVar2 - 0x2c;
      if (0x20 < (int)uVar3 || 0x20 < uVar1) {
        pcVar7 = "EAPOL: Too long key data length %d";
        if (uVar3 == 0) {
          uVar3 = uVar1;
        }
        uVar6 = 4;
LAB_0045a534:
        FUN_004161dc(uVar6,pcVar7,uVar3);
        return;
      }
      if (uVar1 == uVar3) {
        local_70 = *(undefined8 *)(puVar9 + 0xf);
        uStack_68 = *(undefined8 *)(puVar9 + 0x17);
        memcpy(auStack_60,&local_40,(long)iVar4);
        memcpy(auStack_90,puVar9 + 0x30,__n);
        FUN_00485f18(&local_70,iVar4 + 0x10,0,auStack_90,__n);
        pcVar7 = "EAPOL: Decrypted(RC4) key";
      }
      else {
        if (uVar3 != 0) {
          FUN_004161dc(2,"EAPOL: Invalid key data length %d (key_length=%d)",uVar3,uVar1);
          return;
        }
        memcpy(auStack_90,&local_40,__n);
        pcVar7 = "EAPOL: using part of EAP keying material data encryption key";
      }
      FUN_004162d4(2,pcVar7,auStack_90,__n);
      *(undefined4 *)(param_1 + 0x104) = 1;
      *(undefined8 *)(param_1 + 0x108) = *(undefined8 *)(puVar9 + 7);
      pcVar7 = "unicast";
      if ((puVar9[0x1f] & 0x80) == 0) {
        pcVar7 = "broadcast";
      }
      FUN_004161dc(2,"EAPOL: Setting dynamic WEP key: %s keyidx %d len %d",pcVar7,puVar9[0x1f] & 3,
                   uVar1);
      pcVar8 = (code *)(*(undefined8 **)(param_1 + 0x138))[9];
      if ((pcVar8 == (code *)0x0) ||
         (iVar4 = (*pcVar8)(**(undefined8 **)(param_1 + 0x138),puVar9[0x1f] & 0x80,puVar9[0x1f] & 3,
                            auStack_90,__n), -1 < iVar4)) {
        if ((char)puVar9[0x1f] < '\0') {
          *(undefined4 *)(param_1 + 0x148) = 1;
        }
        else {
          *(undefined4 *)(param_1 + 0x14c) = 1;
        }
        if ((*(int *)(param_1 + 0x148) == 0) && ((*(uint *)(param_1 + 0x11c) & 1) != 0)) {
          return;
        }
        if ((*(int *)(param_1 + 0x14c) == 0) && ((*(uint *)(param_1 + 0x11c) >> 1 & 1) != 0)) {
          return;
        }
        FUN_004161dc(2,"EAPOL: all required EAPOL-Key frames received");
        *(undefined4 *)(param_1 + 0x38) = 1;
        pcVar8 = (code *)(*(undefined8 **)(param_1 + 0x138))[7];
        if (pcVar8 == (code *)0x0) {
          return;
        }
        (*pcVar8)(**(undefined8 **)(param_1 + 0x138));
        return;
      }
      pcVar7 = "EAPOL: Failed to set WEP key to the  driver.";
    }
  }
  uVar6 = 4;
LAB_0045a3c0:
  FUN_004161dc(uVar6,pcVar7);
  return;
}

