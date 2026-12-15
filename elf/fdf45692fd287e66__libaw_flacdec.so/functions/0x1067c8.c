// 功能：功能未能确认；可见对 AudioFLAC_bitreader_read_raw_uint32、AudioFLAC_bitreader_read_utf8_uint32 的调用。
// rea decompile_all
// name: AudioFLACread_frame_header_
// address: 0x1067c8
// body: available
// range: 0x1067c8-0x106a4b inclusive
// range: 0x106a50-0x106a73 inclusive
// range: 0x106a78-0x106ad3 inclusive
// range: 0x106ad8-0x106aeb inclusive
// range: 0x106af0-0x106b4b inclusive
// range: 0x106b50-0x106bd3 inclusive
// range: 0x106bd8-0x106beb inclusive
// range: 0x106bf0-0x106c03 inclusive
// range: 0x106c08-0x106c33 inclusive
// range: 0x106c38-0x106c43 inclusive
// range: 0x106c48-0x106c53 inclusive
// range: 0x106c58-0x106c63 inclusive
// range: 0x106c68-0x106ccb inclusive
// range: 0x106cd0-0x106d23 inclusive
// range: 0x106d28-0x106d33 inclusive
// range: 0x106d38-0x106d63 inclusive
// range: 0x106d68-0x106e03 inclusive
// range: 0x106e08-0x106e77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0c43bca84f729ca0a9c9b8c991b353737efb8992e11ef6541dc4cdde2443b824
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 AudioFLACread_frame_header_(undefined8 *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  uint local_24;
  uint local_20;
  uint local_1c;
  long local_18;
  byte local_10 [16];
  
  iVar3 = 2;
  local_20 = 2;
  lVar5 = param_1[1];
  local_10[1] = *(byte *)(lVar5 + 0xfc5);
  local_10[0] = *(byte *)(lVar5 + 0xfc4);
  bVar9 = local_10[1] >> 1 & 1;
  do {
    iVar2 = AudioFLAC_bitreader_read_raw_uint32(*(undefined8 *)(lVar5 + 0x78),&local_24,8);
    if (iVar2 == 0) {
      return 0;
    }
    if (local_24 == 0xff) {
      *(undefined1 *)(param_1[1] + 0xfc6) = 0xff;
      lVar5 = param_1[1];
      iVar3 = *(int *)(lVar5 + 0x100c);
      *(undefined4 *)(lVar5 + 0xf88) = 1;
      local_24 = 0xff;
joined_r0x00106d5c:
      if (iVar3 == 0) {
        (**(code **)(lVar5 + 0x38))(param_1,1,*(undefined8 *)(lVar5 + 0x68));
      }
      goto LAB_00106a24;
    }
    iVar3 = iVar3 + -1;
    uVar7 = local_20 + 1;
    local_10[local_20] = (byte)local_24;
    local_20 = uVar7;
    if (iVar3 == 0) {
      uVar7 = (uint)(local_10[2] >> 4);
      switch(uVar7) {
      case 1:
        lVar5 = param_1[1];
        uVar7 = 0;
        *(undefined4 *)(lVar5 + 0x558) = 0xc0;
        break;
      case 2:
      case 3:
      case 4:
      case 5:
        uVar4 = uVar7 - 2;
        lVar5 = param_1[1];
        uVar7 = 0;
        *(int *)(lVar5 + 0x558) = 0x240 << (ulong)(uVar4 & 0x1f);
        break;
      case 6:
      case 7:
        lVar5 = param_1[1];
        break;
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
        uVar4 = uVar7 - 8;
        lVar5 = param_1[1];
        uVar7 = 0;
        *(int *)(lVar5 + 0x558) = 0x100 << (ulong)(uVar4 & 0x1f);
        break;
      default:
        lVar5 = param_1[1];
        bVar9 = 1;
        uVar7 = 0;
      }
      uVar4 = (local_10[2] & 0xf) - 1;
      if (0xe < uVar4) {
        if (*(int *)(lVar5 + 0x1d8) == 0) {
          bVar9 = 1;
          uVar8 = 0;
        }
        else {
          uVar8 = 0;
          *(undefined4 *)(lVar5 + 0x55c) = *(undefined4 *)(lVar5 + 0x200);
        }
        goto switchD_00106ad0_caseD_106898;
      }
      uVar8 = local_10[2] & 0xf;
      local_24 = uVar8;
      switch(&UNK_00106ad4 + (long)(short)(&switchD_00106ad0::switchdataD_00109b88)[uVar4] * 4) {
      case (undefined *)0x106a08:
        goto switchD_00106ad0_caseD_106a08;
      case (undefined *)0x106b38:
        uVar8 = 0;
        *(undefined4 *)(lVar5 + 0x55c) = 96000;
        break;
      case (undefined *)0x106b50:
        uVar8 = 0;
        *(undefined4 *)(lVar5 + 0x55c) = 48000;
        break;
      case (undefined *)0x106b60:
        uVar8 = 0;
        *(undefined4 *)(lVar5 + 0x55c) = 0xac44;
        break;
      case (undefined *)0x106b70:
        uVar8 = 0;
        *(undefined4 *)(lVar5 + 0x55c) = 32000;
        break;
      case (undefined *)0x106b80:
        uVar8 = 0;
        *(undefined4 *)(lVar5 + 0x55c) = 24000;
        break;
      case (undefined *)0x106b90:
        uVar8 = 0;
        *(undefined4 *)(lVar5 + 0x55c) = 0x5622;
        break;
      case (undefined *)0x106ba0:
        uVar8 = 0;
        *(undefined4 *)(lVar5 + 0x55c) = 16000;
        break;
      case (undefined *)0x106bb0:
        uVar8 = 0;
        *(undefined4 *)(lVar5 + 0x55c) = 8000;
        break;
      case (undefined *)0x106bc0:
        uVar8 = 0;
        *(undefined4 *)(lVar5 + 0x55c) = 0x2ee00;
        break;
      case (undefined *)0x106bd8:
        uVar8 = 0;
        *(undefined4 *)(lVar5 + 0x55c) = 0x2b110;
        break;
      case (undefined *)0x106bf0:
        uVar8 = 0;
        *(undefined4 *)(lVar5 + 0x55c) = 0x15888;
      }
switchD_00106ad0_caseD_106898:
      bVar1 = local_10[3] >> 4;
      if ((char)local_10[3] < '\0') {
        uVar4 = bVar1 & 7;
        *(undefined4 *)(lVar5 + 0x560) = 2;
        if (uVar4 == 1) {
          *(undefined4 *)(lVar5 + 0x564) = 2;
        }
        else if ((bVar1 & 7) == 0) {
          *(undefined4 *)(lVar5 + 0x564) = 1;
        }
        else if (uVar4 == 2) {
          *(undefined4 *)(lVar5 + 0x564) = 3;
        }
        else {
          bVar9 = 1;
        }
      }
      else {
        *(undefined4 *)(lVar5 + 0x564) = 0;
        *(uint *)(lVar5 + 0x560) = bVar1 + 1;
      }
      local_24 = local_10[3] >> 1 & 7;
      switch(local_24) {
      case 1:
        *(undefined4 *)(lVar5 + 0x568) = 8;
        break;
      case 2:
        *(undefined4 *)(lVar5 + 0x568) = 0xc;
        break;
      case 3:
      case 7:
switchD_00106c1c_caseD_3:
        bVar9 = 1;
        break;
      case 4:
        *(undefined4 *)(lVar5 + 0x568) = 0x10;
        break;
      case 5:
        *(undefined4 *)(lVar5 + 0x568) = 0x14;
        break;
      case 6:
        *(undefined4 *)(lVar5 + 0x568) = 0x18;
        break;
      default:
        if (*(int *)(lVar5 + 0x1d8) == 0) goto switchD_00106c1c_caseD_3;
        *(undefined4 *)(lVar5 + 0x568) = *(undefined4 *)(lVar5 + 0x208);
      }
      if ((local_10[3] & 1) != 0) {
        bVar9 = 1;
      }
      if (((local_10[1] & 1) == 0) &&
         ((*(int *)(lVar5 + 0x1d8) == 0 || (*(int *)(lVar5 + 0x1f0) == *(int *)(lVar5 + 500))))) {
        iVar3 = AudioFLAC_bitreader_read_utf8_uint32
                          (*(undefined8 *)(lVar5 + 0x78),&local_24,local_10,&local_20);
        if (iVar3 == 0) {
          return 0;
        }
        if (local_24 == 0xffffffff) {
LAB_00106cd0:
          *(byte *)(param_1[1] + 0xfc6) = local_10[local_20 - 1];
          lVar5 = param_1[1];
          iVar3 = *(int *)(lVar5 + 0x100c);
          *(undefined4 *)(lVar5 + 0xf88) = 1;
          goto joined_r0x00106d5c;
        }
        lVar5 = param_1[1];
        *(undefined4 *)(lVar5 + 0x56c) = 0;
        *(uint *)(lVar5 + 0x570) = local_24;
      }
      else {
        iVar3 = AudioFLAC_bitreader_read_utf8_uint64
                          (*(undefined8 *)(lVar5 + 0x78),&local_18,local_10,&local_20);
        if (iVar3 == 0) {
          return 0;
        }
        if (local_18 == -1) goto LAB_00106cd0;
        lVar5 = param_1[1];
        *(long *)(lVar5 + 0x570) = local_18;
        *(undefined4 *)(lVar5 + 0x56c) = 1;
      }
      lVar5 = param_1[1];
      if (uVar7 != 0) {
        iVar3 = AudioFLAC_bitreader_read_raw_uint32(*(undefined8 *)(lVar5 + 0x78),&local_24,8);
        if (iVar3 == 0) {
          return 0;
        }
        uVar4 = local_20 + 1;
        local_10[local_20] = (byte)local_24;
        local_20 = uVar4;
        if (uVar7 == 7) {
          uVar6 = AudioFLAC_bitreader_read_raw_uint32
                            (*(undefined8 *)(param_1[1] + 0x78),&local_1c,8);
          if ((int)uVar6 == 0) {
            return uVar6;
          }
          local_24 = local_1c | local_24 << 8;
          local_10[local_20] = (byte)local_1c;
          local_20 = local_20 + 1;
        }
        lVar5 = param_1[1];
        *(uint *)(lVar5 + 0x558) = local_24 + 1;
      }
      if (uVar8 != 0) {
        iVar3 = AudioFLAC_bitreader_read_raw_uint32(*(undefined8 *)(lVar5 + 0x78),&local_24,8);
        if (iVar3 == 0) {
          return 0;
        }
        local_10[local_20] = (byte)local_24;
        lVar5 = param_1[1];
        if (uVar8 == 0xc) {
          *(uint *)(lVar5 + 0x55c) = local_24 * 1000;
          local_20 = local_20 + 1;
        }
        else {
          local_20 = local_20 + 1;
          uVar6 = AudioFLAC_bitreader_read_raw_uint32(*(undefined8 *)(lVar5 + 0x78),&local_1c,8);
          if ((int)uVar6 == 0) {
            return uVar6;
          }
          local_24 = local_1c | local_24 << 8;
          local_10[local_20] = (byte)local_1c;
          if (uVar8 == 0xd) {
            lVar5 = param_1[1];
            *(uint *)(lVar5 + 0x55c) = local_24;
            local_20 = local_20 + 1;
          }
          else {
            lVar5 = param_1[1];
            *(uint *)(lVar5 + 0x55c) = local_24 * 10;
            local_20 = local_20 + 1;
          }
        }
      }
      iVar3 = AudioFLAC_bitreader_read_raw_uint32(*(undefined8 *)(lVar5 + 0x78),&local_24,8);
      uVar7 = local_24;
      if (iVar3 == 0) {
        return 0;
      }
      uVar4 = AudioFLAC_crc8(local_10,local_20);
      lVar5 = param_1[1];
      if ((uVar7 & 0xff) != (uVar4 & 0xff)) {
switchD_00106ad0_caseD_106a08:
        if (*(int *)(lVar5 + 0x100c) == 0) {
          (**(code **)(lVar5 + 0x38))(param_1,1,*(undefined8 *)(lVar5 + 0x68));
        }
        goto LAB_00106a24;
      }
      *(undefined4 *)(lVar5 + 0x1cc) = 0;
      if (*(int *)(lVar5 + 0x56c) != 0) goto LAB_00106df4;
      local_24 = *(uint *)(lVar5 + 0x570);
      uVar7 = *(uint *)(lVar5 + 0x1c8);
      *(undefined4 *)(lVar5 + 0x56c) = 1;
      if (uVar7 == 0) {
        if (*(int *)(lVar5 + 0x1d8) == 0) {
          if (local_24 != 0) {
            uVar7 = *(uint *)(lVar5 + 0x558);
            goto LAB_00106e54;
          }
          *(undefined8 *)(lVar5 + 0x570) = 0;
          *(undefined4 *)(param_1[1] + 0x1cc) = *(undefined4 *)(param_1[1] + 0x558);
          goto LAB_00106df4;
        }
        if (*(uint *)(lVar5 + 0x1f0) == *(uint *)(lVar5 + 500)) {
          *(ulong *)(lVar5 + 0x570) = (ulong)*(uint *)(lVar5 + 0x1f0) * (ulong)local_24;
          *(undefined4 *)(param_1[1] + 0x1cc) = *(undefined4 *)(param_1[1] + 500);
          goto LAB_00106df4;
        }
      }
      else {
LAB_00106e54:
        *(ulong *)(lVar5 + 0x570) = (ulong)uVar7 * (ulong)local_24;
LAB_00106df4:
        if (bVar9 == 0) {
          return 1;
        }
        lVar5 = param_1[1];
      }
      if (*(int *)(lVar5 + 0x100c) == 0) {
        (**(code **)(lVar5 + 0x38))(param_1,3,*(undefined8 *)(lVar5 + 0x68));
      }
LAB_00106a24:
      *(undefined4 *)*param_1 = 2;
      return 1;
    }
    lVar5 = param_1[1];
  } while( true );
}

