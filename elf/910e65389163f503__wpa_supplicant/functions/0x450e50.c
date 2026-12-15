// 功能：功能未能确认；根据 sVar5 分派处理分支。
// rea decompile_all
// name: FUN_00450e50
// address: 0x450e50
// body: available
// range: 0x450e50-0x4518af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00450e50(long param_1,long *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  byte bVar4;
  short sVar5;
  ushort uVar6;
  long lVar7;
  long lVar8;
  char *pcVar9;
  uint uVar10;
  ulong uVar11;
  char *pcVar12;
  char *pcVar13;
  short sVar14;
  
  memset(param_2,0,0x2f8);
  pcVar9 = *(char **)(param_1 + 0x10);
  pcVar2 = pcVar9 + *(long *)(param_1 + 8);
  sVar14 = 0;
  do {
    while( true ) {
      if (pcVar2 <= pcVar9) {
        return 0;
      }
      if ((long)pcVar2 - (long)pcVar9 < 4) {
        FUN_004161dc(2,"WPS: Invalid message - %lu bytes remaining");
        return 0xffffffff;
      }
      pcVar1 = pcVar9 + 4;
      cVar3 = *pcVar9;
      sVar5 = CONCAT11(cVar3,pcVar9[1]);
      bVar4 = pcVar9[3];
      uVar6 = CONCAT11(pcVar9[2],bVar4);
      uVar10 = (uint)uVar6;
      uVar11 = (ulong)uVar10;
      FUN_004161dc(0,"WPS: attr type=0x%x len=%u",sVar5,uVar11);
      lVar8 = (long)pcVar2 - (long)pcVar1;
      if ((long)uVar11 <= lVar8) break;
      FUN_004161dc(2,"WPS: Attribute overflow");
      FUN_004162a8(1,"WPS: Message data",*(undefined8 *)(param_1 + 0x10),
                   *(undefined8 *)(param_1 + 8));
      if (cVar3 == '\x10') {
        return 0xffffffff;
      }
      if (sVar14 != 0x1027) {
        return 0xffffffff;
      }
      pcVar9 = pcVar9 + 1;
      FUN_004161dc(2,"WPS: Workaround - try to skip unexpected octet after Network Key");
    }
    if (uVar6 == 0 && sVar5 == 0) {
      lVar7 = 0;
      do {
        if (lVar8 <= lVar7) {
          if (lVar8 == lVar7) {
            FUN_004161dc(2,"WPS: Workaround - skip unexpected message padding");
            return 0;
          }
          break;
        }
        pcVar9 = pcVar1 + lVar7;
        lVar7 = lVar7 + 1;
      } while (*pcVar9 == '\0');
switchD_00450f9c_caseD_1006:
      FUN_004161dc(2,"WPS: Unsupported attribute type 0x%x len=%u",sVar5,uVar10);
    }
    else {
      switch(sVar5) {
      case 0x1001:
        if (uVar10 != 2) {
          pcVar9 = "WPS: Invalid AP Channel length %u";
          goto LAB_00451020;
        }
        param_2[0x29] = (long)pcVar1;
        break;
      case 0x1002:
        if (uVar10 != 2) {
          pcVar9 = "WPS: Invalid Association State length %u";
          goto LAB_00451020;
        }
        param_2[0xe] = (long)pcVar1;
        break;
      case 0x1003:
        if (uVar10 != 2) {
          pcVar9 = "WPS: Invalid Authentication Type length %u";
          goto LAB_00451020;
        }
        param_2[0x1d] = (long)pcVar1;
        break;
      case 0x1004:
        if (uVar10 != 2) {
          pcVar9 = "WPS: Invalid Authentication Type Flags length %u";
          goto LAB_00451020;
        }
        param_2[7] = (long)pcVar1;
        break;
      case 0x1005:
        if (uVar10 != 8) {
          pcVar9 = "WPS: Invalid Authenticator length %u";
          goto LAB_00451020;
        }
        param_2[0x13] = (long)pcVar1;
        break;
      default:
        goto switchD_00450f9c_caseD_1006;
      case 0x1008:
        if (uVar10 != 2) {
          pcVar9 = "WPS: Invalid Config Methods length %u";
          goto LAB_00451020;
        }
        param_2[10] = (long)pcVar1;
        break;
      case 0x1009:
        if (uVar10 != 2) {
          pcVar9 = "WPS: Invalid Configuration Error length %u";
          goto LAB_00451020;
        }
        param_2[0xf] = (long)pcVar1;
        break;
      case 0x100d:
        if (uVar10 != 1) {
          pcVar9 = "WPS: Invalid Connection Type Flags length %u";
          goto LAB_00451020;
        }
        param_2[9] = (long)pcVar1;
        break;
      case 0x100e:
        uVar10 = *(uint *)(param_2 + 0x3a);
        if (uVar10 < 10) {
          param_2[(ulong)uVar10 + 0x41] = (long)pcVar1;
          *(ushort *)((long)param_2 + (ulong)uVar10 * 2 + 0x1dc) = uVar6;
          *(uint *)(param_2 + 0x3a) = uVar10 + 1;
        }
        else {
          pcVar9 = "WPS: Skipped Credential attribute (max %d credentials)";
          uVar10 = 10;
LAB_0045155c:
          FUN_004161dc(2,pcVar9,uVar10);
        }
        break;
      case 0x100f:
        if (uVar10 != 2) {
          pcVar9 = "WPS: Invalid Encryption Type length %u";
          goto LAB_00451020;
        }
        param_2[0x1e] = (long)pcVar1;
        break;
      case 0x1010:
        if (uVar10 != 2) {
          pcVar9 = "WPS: Invalid Encryption Type Flags length %u";
          goto LAB_00451020;
        }
        param_2[8] = (long)pcVar1;
        break;
      case 0x1011:
        if (0x20 < uVar10) {
          pcVar9 = "WPS: Ignore too long Device Name (len=%u)";
          goto LAB_0045155c;
        }
        param_2[0x2f] = (long)pcVar1;
        *(ushort *)(param_2 + 0x38) = uVar6;
        break;
      case 0x1012:
        if (uVar10 != 2) {
          pcVar9 = "WPS: Invalid Device Password ID length %u";
          goto LAB_00451020;
        }
        param_2[0x10] = (long)pcVar1;
        break;
      case 0x1014:
        if (uVar10 != 0x20) {
          pcVar9 = "WPS: Invalid E-Hash1 length %u";
          goto LAB_00451020;
        }
        param_2[0x16] = (long)pcVar1;
        break;
      case 0x1015:
        if (uVar10 != 0x20) {
          pcVar9 = "WPS: Invalid E-Hash2 length %u";
          goto LAB_00451020;
        }
        param_2[0x17] = (long)pcVar1;
        break;
      case 0x1016:
        if (uVar10 != 0x10) {
          pcVar9 = "WPS: Invalid E-SNonce1 length %u";
          goto LAB_00451020;
        }
        param_2[0x1a] = (long)pcVar1;
        break;
      case 0x1017:
        if (uVar10 != 0x10) {
          pcVar9 = "WPS: Invalid E-SNonce2 length %u";
          goto LAB_00451020;
        }
        param_2[0x1b] = (long)pcVar1;
        break;
      case 0x1018:
        param_2[0x31] = (long)pcVar1;
        *(ushort *)((long)param_2 + 0x1c4) = uVar6;
        break;
      case 0x101a:
        if (uVar10 != 0x10) {
          pcVar9 = "WPS: Invalid Enrollee Nonce length %u";
          goto LAB_00451020;
        }
        param_2[3] = (long)pcVar1;
        break;
      case 0x101e:
        if (uVar10 != 8) {
          pcVar9 = "WPS: Invalid Key Wrap Authenticator length %u";
          goto LAB_00451020;
        }
        param_2[0x1c] = (long)pcVar1;
        break;
      case 0x1020:
        if (uVar10 != 6) {
          pcVar9 = "WPS: Invalid MAC Address length %u";
          goto LAB_00451020;
        }
        param_2[0x21] = (long)pcVar1;
        break;
      case 0x1021:
        param_2[0x2b] = (long)pcVar1;
        if (0x40 < uVar10) {
          uVar6 = 0x40;
        }
        *(ushort *)(param_2 + 0x37) = uVar6;
        break;
      case 0x1022:
        if (uVar10 != 1) {
          pcVar9 = "WPS: Invalid Message Type length %u";
          goto LAB_00451020;
        }
        param_2[2] = (long)pcVar1;
        break;
      case 0x1023:
        param_2[0x2c] = (long)pcVar1;
        if (0x20 < uVar10) {
          uVar6 = 0x20;
        }
        *(ushort *)((long)param_2 + 0x1ba) = uVar6;
        break;
      case 0x1024:
        param_2[0x2d] = (long)pcVar1;
        if (0x20 < uVar10) {
          uVar6 = 0x20;
        }
        *(ushort *)((long)param_2 + 0x1bc) = uVar6;
        break;
      case 0x1026:
        if (uVar10 != 1) {
          pcVar9 = "WPS: Invalid Network Index length %u";
          goto LAB_00451020;
        }
        param_2[0x1f] = (long)pcVar1;
        break;
      case 0x1027:
        param_2[0x33] = (long)pcVar1;
        *(ushort *)(param_2 + 0x39) = uVar6;
        break;
      case 0x1028:
        if (uVar10 != 1) {
          pcVar9 = "WPS: Invalid Network Key Index length %u";
          goto LAB_00451020;
        }
        param_2[0x20] = (long)pcVar1;
        break;
      case 0x102c:
        if ((0x20 < (uVar10 - 0x16 & 0xffff)) ||
           ((uVar10 < 0x26 && (CONCAT11(pcVar9[0x18],pcVar9[0x19]) != 7)))) {
          pcVar9 = "WPS: Invalid OOB Device Password length %u";
          goto LAB_00451020;
        }
        param_2[0x36] = (long)pcVar1;
        *(ushort *)((long)param_2 + 0x1ce) = uVar6;
        break;
      case 0x102d:
        if (uVar10 != 4) {
          pcVar9 = "WPS: Invalid OS Version length %u";
          goto LAB_00451020;
        }
        param_2[0x11] = (long)pcVar1;
        break;
      case 0x1032:
        if (2 < (uVar10 - 0xbe & 0xffff)) {
          pcVar9 = "WPS: Ignore Public Key with unexpected length %u";
          goto LAB_0045155c;
        }
        param_2[0x30] = (long)pcVar1;
        *(ushort *)((long)param_2 + 0x1c2) = uVar6;
        break;
      case 0x1039:
        if (uVar10 != 0x10) {
          pcVar9 = "WPS: Invalid Registrar Nonce length %u";
          goto LAB_00451020;
        }
        param_2[4] = (long)pcVar1;
        break;
      case 0x103a:
        if (uVar10 != 1) {
          pcVar9 = "WPS: Invalid Request Type length %u";
          goto LAB_00451020;
        }
        param_2[0x23] = (long)pcVar1;
        break;
      case 0x103b:
        if (uVar10 != 1) {
          pcVar9 = "WPS: Invalid Response Type length %u";
          goto LAB_00451020;
        }
        param_2[0x24] = (long)pcVar1;
        break;
      case 0x103c:
        if (uVar10 != 1) {
          pcVar9 = "WPS: Invalid RF Bands length %u";
          goto LAB_00451020;
        }
        param_2[0xd] = (long)pcVar1;
        break;
      case 0x103d:
        if (uVar10 != 0x20) {
          pcVar9 = "WPS: Invalid R-Hash1 length %u";
          goto LAB_00451020;
        }
        param_2[0x14] = (long)pcVar1;
        break;
      case 0x103e:
        if (uVar10 != 0x20) {
          pcVar9 = "WPS: Invalid R-Hash2 length %u";
          goto LAB_00451020;
        }
        param_2[0x15] = (long)pcVar1;
        break;
      case 0x103f:
        if (uVar10 != 0x10) {
          pcVar9 = "WPS: Invalid R-SNonce1 length %u";
          goto LAB_00451020;
        }
        param_2[0x18] = (long)pcVar1;
        break;
      case 0x1040:
        if (uVar10 != 0x10) {
          pcVar9 = "WPS: Invalid R-SNonce2 length %u";
          goto LAB_00451020;
        }
        param_2[0x19] = (long)pcVar1;
        break;
      case 0x1041:
        if (uVar10 != 1) {
          pcVar9 = "WPS: Invalid Selected Registrar length %u";
          goto LAB_00451020;
        }
        param_2[0x22] = (long)pcVar1;
        break;
      case 0x1042:
        param_2[0x2e] = (long)pcVar1;
        if (0x20 < uVar10) {
          uVar6 = 0x20;
        }
        *(ushort *)((long)param_2 + 0x1be) = uVar6;
        break;
      case 0x1044:
        if (uVar10 != 1) {
          pcVar9 = "WPS: Invalid Wi-Fi Protected Setup State length %u";
          goto LAB_00451020;
        }
        param_2[0x12] = (long)pcVar1;
        break;
      case 0x1045:
        if (0x20 < uVar10) {
          pcVar9 = "WPS: Ignore too long SSID (len=%u)";
          goto LAB_0045155c;
        }
        param_2[0x32] = (long)pcVar1;
        *(ushort *)((long)param_2 + 0x1c6) = uVar6;
        break;
      case 0x1047:
        if (uVar10 != 0x10) {
          pcVar9 = "WPS: Invalid UUID-E length %u";
          goto LAB_00451020;
        }
        param_2[6] = (long)pcVar1;
        break;
      case 0x1048:
        if (uVar10 != 0x10) {
          pcVar9 = "WPS: Invalid UUID-R length %u";
          goto LAB_00451020;
        }
        param_2[5] = (long)pcVar1;
        break;
      case 0x1049:
        if (uVar10 < 3) {
          FUN_004161dc(2,"WPS: Skip invalid Vendor Extension");
        }
        else if (((uint)(byte)pcVar9[5] << 8 | (uint)(byte)pcVar9[4] << 0x10 | (uint)(byte)pcVar9[6]
                 ) == 0x372a) {
          pcVar9 = pcVar9 + 7;
          pcVar12 = pcVar9;
          while (1 < (long)(pcVar9 + ((ulong)(ushort)(uVar6 - 3) - (long)pcVar12))) {
            bVar4 = pcVar12[1];
            pcVar13 = pcVar12 + 2;
            cVar3 = *pcVar12;
            if ((long)(pcVar9 + ((ulong)(ushort)(uVar6 - 3) - (long)pcVar13)) < (long)(ulong)bVar4)
            break;
            uVar10 = (uint)bVar4;
            FUN_004161dc(0,"WPS: WFA subelement id=%u len=%u",cVar3,uVar10);
            switch(cVar3) {
            case '\0':
              if (uVar10 != 1) {
                pcVar9 = "WPS: Invalid Version2 length %u";
                goto LAB_00451020;
              }
              param_2[1] = (long)pcVar13;
              break;
            case '\x01':
              param_2[0x34] = (long)pcVar13;
              *(ushort *)((long)param_2 + 0x1ca) = (ushort)bVar4;
              break;
            case '\x02':
              if (uVar10 != 1) {
                pcVar9 = "WPS: Invalid Network Key Shareable length %u";
                goto LAB_00451020;
              }
              param_2[0x27] = (long)pcVar13;
              break;
            case '\x03':
              if (uVar10 != 1) {
                pcVar9 = "WPS: Invalid Request to Enroll length %u";
                goto LAB_00451020;
              }
              param_2[0x28] = (long)pcVar13;
              break;
            case '\x04':
              if (uVar10 != 1) {
                pcVar9 = "WPS: Invalid Settings Delay Time length %u";
                goto LAB_00451020;
              }
              param_2[0x26] = (long)pcVar13;
              break;
            case '\x05':
              if (uVar10 != 2) {
                pcVar9 = "WPS: Invalid Registrar Configuration Methods length %u";
                goto LAB_00451020;
              }
              param_2[0x2a] = (long)pcVar13;
              break;
            default:
              FUN_004161dc(1,"WPS: Skipped unknown WFA Vendor Extension subelement %u",cVar3);
            }
            pcVar12 = pcVar13 + bVar4;
          }
        }
        else {
          FUN_004161dc(1,"WPS: Unknown Vendor Extension (Vendor ID %u)");
          if (0x400 < uVar10) {
            pcVar9 = "WPS: Too long Vendor Extension (%u)";
LAB_00451020:
            FUN_004161dc(2,pcVar9,uVar10);
            return 0xffffffff;
          }
          uVar10 = *(uint *)(param_2 + 0x3b);
          if (9 < uVar10) {
            pcVar9 = "WPS: Skipped Vendor Extension attribute (max %d vendor extensions)";
            uVar10 = 10;
            goto LAB_00451020;
          }
          param_2[(ulong)uVar10 + 0x55] = (long)pcVar1;
          *(ushort *)((long)param_2 + ((ulong)uVar10 + 0xf8) * 2) = uVar6;
          *(uint *)(param_2 + 0x3b) = uVar10 + 1;
        }
        break;
      case 0x104a:
        if (uVar10 != 1) {
          pcVar9 = "WPS: Invalid Version length %u";
          goto LAB_00451020;
        }
        *param_2 = (long)pcVar1;
        break;
      case 0x1053:
        if (uVar10 != 2) {
          pcVar9 = "WPS: Invalid Selected Registrar Config Methods length %u";
          goto LAB_00451020;
        }
        param_2[0xb] = (long)pcVar1;
        break;
      case 0x1054:
        if (uVar10 != 8) {
          pcVar9 = "WPS: Invalid Primary Device Type length %u";
          goto LAB_00451020;
        }
        param_2[0xc] = (long)pcVar1;
        break;
      case 0x1055:
        if ((0x80 < uVar10) || ((bVar4 & 7) != 0)) {
          pcVar9 = "WPS: Invalid Secondary Device Type length %u";
          goto LAB_00451020;
        }
        param_2[0x35] = (long)pcVar1;
        *(ushort *)((long)param_2 + 0x1cc) = uVar6;
        break;
      case 0x1057:
        if (uVar10 != 1) {
          pcVar9 = "WPS: Invalid AP Setup Locked length %u";
          goto LAB_00451020;
        }
        param_2[0x25] = (long)pcVar1;
        break;
      case 0x106a:
        if (uVar10 != 8) {
          pcVar9 = "WPS: Invalid Requested Device Type length %u";
          goto LAB_00451020;
        }
        uVar10 = *(uint *)((long)param_2 + 0x1d4);
        if (9 < uVar10) {
          pcVar9 = "WPS: Skipped Requested Device Type attribute (max %u types)";
          uVar10 = 10;
          goto LAB_0045155c;
        }
        param_2[(ulong)uVar10 + 0x4b] = (long)pcVar1;
        *(uint *)((long)param_2 + 0x1d4) = uVar10 + 1;
      }
    }
    pcVar9 = pcVar1 + uVar11;
    sVar14 = sVar5;
  } while( true );
}

