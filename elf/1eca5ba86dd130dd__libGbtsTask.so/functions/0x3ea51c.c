// 功能：功能未能确认；可见对 CsrPmemAlloc、memcmp 的调用。
// rea decompile_all
// name: FUN_003ea51c
// address: 0x3ea51c
// body: available
// range: 0x3ea51c-0x3ea987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003ea51c(long param_1)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  ulong uVar12;
  char cVar13;
  size_t sVar14;
  char *pcVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  int local_4c;
  char *local_48;
  uint local_38;
  uint local_34;
  byte local_2b;
  byte local_2a;
  byte local_29 [41];
  
  local_2a = 0xf0;
  puVar10 = *(undefined8 **)(param_1 + 0x118);
  local_2b = 0;
  local_29[0] = 0;
  lVar6 = CsrPmemAlloc(0xf0);
  local_29[0] = local_29[0] | *(byte *)(*(long *)(param_1 + 0x118) + 0x20) & 3;
  if (local_29[0] != 0) {
    FUN_003ea498(lVar6,&local_2b,&local_2a,1,1,local_29);
  }
  if (((*(ushort *)((long)puVar10 + 0x12) & 3) == 2) && (puVar10[3] != 0)) {
    FUN_003ea498(lVar6,&local_2b,&local_2a,0xffffffff,*(undefined1 *)((long)puVar10 + 0x14));
  }
  lVar7 = *(long *)(param_1 + 0x118);
  uVar17 = 2;
  uVar16 = (uint)local_2a;
  lVar20 = *(long *)(lVar7 + 8);
  local_48 = (char *)(lVar6 + (ulong)local_2b);
LAB_003ea5d0:
  do {
    if (((int)uVar16 <= (int)(uVar17 + 1)) || (0x10 < (int)uVar17)) goto LAB_003ea73c;
    iVar19 = 0;
    local_4c = 0;
    sVar14 = (size_t)(int)uVar17;
    cVar13 = (char)uVar17;
    if (*(short *)(lVar7 + 0x10) != 0) {
      do {
        lVar8 = (long)local_4c;
        local_38 = (uint)*(byte *)(lVar20 + lVar8 + 1) << 8;
        local_34 = (uint)*(byte *)(lVar20 + lVar8);
        for (iVar18 = 6; iVar18 < (int)(local_38 | local_34); iVar18 = iVar18 + uVar16 + 1) {
          lVar1 = lVar8 + iVar18;
          uVar16 = (uint)*(byte *)(lVar20 + lVar1);
          if (uVar16 == uVar17) {
            if (iVar19 != 0) {
              pcVar15 = local_48 + 2;
              uVar3 = uVar17;
              do {
                iVar5 = memcmp(pcVar15,(void *)(lVar20 + lVar1 + 1),sVar14);
                if (iVar5 == 0) goto LAB_003ea64c;
                bVar4 = (int)uVar3 < iVar19;
                pcVar15 = pcVar15 + sVar14;
                uVar3 = uVar3 + uVar17;
              } while (bVar4);
            }
            uVar16 = (uint)local_2a;
            if ((int)uVar16 <= (int)(uVar17 + 1)) {
              if (iVar19 == 0) goto LAB_003ea73c;
              bVar4 = false;
              goto LAB_003ea6d8;
            }
            lVar9 = (long)iVar19;
            iVar19 = iVar19 + uVar17;
            memcpy(local_48 + lVar9 + 2,(void *)(lVar20 + lVar1 + 1),sVar14);
            local_2a = local_2a - cVar13;
            local_34 = (uint)*(byte *)(lVar20 + lVar8);
            uVar16 = (uint)*(byte *)(lVar20 + lVar1);
            local_38 = (uint)*(byte *)(lVar20 + lVar8 + 1) << 8;
          }
LAB_003ea64c:
        }
        local_4c = local_4c + (local_38 | local_34);
      } while (local_4c < (int)(uint)*(ushort *)(lVar7 + 0x10));
    }
    bVar4 = true;
    if (iVar19 != 0) break;
    uVar17 = uVar17 * uVar17;
    uVar16 = (uint)local_2a;
  } while( true );
LAB_003ea6d8:
  *local_48 = (char)iVar19 + '\x01';
  if (uVar17 == 0x10) {
    cVar13 = '\x06';
  }
  local_2a = local_2a - 2;
  local_48[1] = cVar13 + bVar4;
  local_2b = (char)iVar19 + local_2b + 2;
  uVar16 = (uint)local_2a;
  local_48 = local_48 + (long)iVar19 + 2;
  uVar17 = uVar17 * uVar17;
  if (!bVar4) {
LAB_003ea73c:
    if (2 < uVar16) {
      pcVar15 = (char *)*puVar10;
      sVar14 = strlen(pcVar15);
      if ((ushort)sVar14 + 1 < uVar16) {
        uVar12 = sVar14 & 0xffffffff;
        uVar11 = 9;
      }
      else {
        uVar12 = (ulong)(uVar16 - 2);
        uVar11 = 8;
      }
      FUN_003ea498(lVar6,&local_2b,&local_2a,uVar11,uVar12,pcVar15);
      uVar16 = (uint)local_2a;
    }
    if ((((*(ushort *)((long)puVar10 + 0x12) & 3) == 1) && (puVar10[3] != 0)) && (2 < uVar16)) {
      bVar2 = *(byte *)((long)puVar10 + 0x14);
      if (uVar16 <= bVar2 + 1) {
        bVar2 = (char)uVar16 - 2;
      }
      FUN_003ea498(lVar6,&local_2b,&local_2a,0xffffffff,bVar2);
      uVar16 = (uint)local_2a;
    }
    local_29[0x11] = 0;
    local_29[0x12] = 0;
    local_29[0x13] = 0xd3;
    local_29[0x14] = 0x1f;
    local_29[0x15] = 0xbf;
    local_29[0x16] = 0x50;
    local_29[0x17] = 0x5d;
    local_29[0x18] = 0x57;
    local_29[0x19] = 0x27;
    local_29[0x1a] = 0x97;
    local_29[0x1b] = 0xa2;
    local_29[0x1c] = 0x40;
    local_29[0x1d] = 0x41;
    local_29[0x1e] = 0xcd;
    local_29[1] = 0x21;
    local_29[2] = 7;
    local_29[3] = 0xff;
    local_29[4] = 0xca;
    local_29[5] = 0xca;
    local_29[6] = 0xde;
    local_29[7] = 0xaf;
    local_29[8] = 0xde;
    local_29[9] = 0xca;
    local_29[10] = 0xde;
    local_29[0xb] = 0xde;
    local_29[0xc] = 0xfa;
    local_29[0xd] = 0xca;
    local_29[0xe] = 0xde;
    local_29[0xf] = 0;
    local_29[0x10] = 0;
    local_29[0x1f] = 0x48;
    local_29[0x20] = 0x43;
    local_29[0x21] = 0x88;
    local_29[0x22] = 0xec;
    local_29[0x23] = 2;
    local_29[0x24] = 10;
    local_29[0x25] = 8;
    local_29[0x26] = 0;
    if (0x25 < uVar16) {
      puVar10 = (undefined8 *)(lVar6 + (ulong)local_2b);
      *puVar10 = 0xdeafdecacaff0721;
      puVar10[1] = 0xdecafadedeca;
      puVar10[2] = 0x575d50bf1fd30000;
      puVar10[3] = 0x4348cd4140a29727;
      local_2b = local_2b + 0x25;
      *(undefined8 *)((long)puVar10 + 0x1d) = 0x80a02ec884348cd;
      local_2a = local_2a - 0x25;
    }
    bVar4 = false;
    if (local_2b != 0) {
      if (((byte)(local_2b - 0x1c) < 0x5e) || (local_2b < 0x12)) {
        bVar4 = true;
      }
      else {
        bVar4 = (byte)(local_2b + 0x48) < 0x29;
      }
    }
    dm_hci_write_extended_inquiry_response_data(bVar4,local_2b,lVar6,0);
    CsrPmemFree(lVar6);
    return;
  }
  goto LAB_003ea5d0;
}

