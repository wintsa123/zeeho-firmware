// 功能：功能未能确认；可见对 SameDomainName、LogMsgWithLevel 的调用。
// rea decompile_all
// name: ConstructServiceName
// address: 0x28bc50
// body: available
// range: 0x28bc50-0x28c053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long ConstructServiceName(undefined4 *param_1,byte *param_2,byte *param_3,char *param_4)

{
  byte *pbVar1;
  undefined4 *puVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  char *pcVar8;
  uint uVar9;
  ulong uVar10;
  
  puVar2 = param_1;
  if (param_2 == (byte *)0x0 && param_3 != (byte *)0x0) {
    bVar3 = *param_3;
    uVar10 = (ulong)bVar3;
    uVar9 = (uint)bVar3;
    if ((byte)(bVar3 - 1) < 0x3f) {
      lVar5 = uVar10 + 1;
      pbVar1 = param_3 + lVar5;
      if ((byte)(param_3[lVar5] - 1) < 0x3f) {
        lVar6 = (ulong)param_3[lVar5] + 1;
        if (((pbVar1[lVar6] - 1 & 0xff) < 0x3f) && (pbVar1[(int)(pbVar1[lVar6] + 1) + lVar6] == 0))
        {
          lVar6 = 0;
          while( true ) {
            *(char *)((long)param_1 + lVar6) = (char)uVar10;
            lVar6 = lVar6 + 1;
            if (lVar5 == lVar6) break;
            uVar10 = (ulong)param_3[lVar6];
          }
          puVar2 = (undefined4 *)((long)param_1 + lVar5);
          *puVar2 = 0x75735f04;
          *(undefined1 *)(puVar2 + 1) = 0x62;
          iVar4 = SameDomainName(param_3,&DAT_00408c88);
          param_3 = pbVar1;
          if (iVar4 == 0) {
            puVar2 = (undefined4 *)((long)puVar2 + 5);
            uVar9 = (uint)*pbVar1;
            param_2 = (byte *)0x42a208;
          }
          else {
            uVar9 = (uint)*pbVar1;
            param_2 = (byte *)0x42a208;
          }
          goto joined_r0x0028be40;
        }
      }
    }
    param_2 = (byte *)0x42a208;
  }
  else {
    if (param_2 != (byte *)0x0) {
      bVar3 = *param_2;
      uVar10 = (ulong)bVar3;
      if (bVar3 != 0) {
        if (0x3f < bVar3) {
          pcVar8 = "Service instance name too long";
          goto LAB_0028bd30;
        }
        lVar6 = 0;
        lVar5 = uVar10 + 1;
        while( true ) {
          *(char *)((long)param_1 + lVar6) = (char)uVar10;
          lVar6 = lVar6 + 1;
          if (lVar5 == lVar6) break;
          uVar10 = (ulong)param_2[lVar6];
        }
        puVar2 = (undefined4 *)((long)param_1 + lVar5);
        uVar9 = (uint)*param_3;
        goto joined_r0x0028be40;
      }
    }
    param_2 = (byte *)0x42a208;
    uVar9 = (uint)*param_3;
  }
joined_r0x0028be40:
  if ((0xe < uVar9 - 2) &&
     (LogMsgWithLevel(0,
                      "Bad service type in %#s.%##s%##s Application protocol name must be underscore plus 1-15 characters. See <http://www.dns-sd.org/ServiceTypes.html>"
                      ,param_2,param_3,param_4), 0x3d < uVar9 - 2)) {
    return 0;
  }
  if (uVar9 < 0x11) {
    bVar3 = param_3[1];
  }
  else {
    iVar4 = SameDomainName(param_4,&DAT_00408548);
    if (iVar4 == 0) {
      return 0;
    }
    bVar3 = param_3[1];
  }
  if (bVar3 != 0x5f) {
    pcVar8 = "Application protocol name must begin with underscore";
    goto LAB_0028bd30;
  }
  if (1 < uVar9) {
    lVar5 = 2;
    do {
      bVar3 = param_3[lVar5];
      if (((0x19 < (byte)((bVar3 & 0xdf) + 0xbf)) && (9 < (byte)(bVar3 - 0x30))) &&
         ((bVar3 != 0x2d && bVar3 != 0x5f || ((int)lVar5 < 3 || (int)uVar9 <= (int)lVar5)))) {
        pcVar8 = "Application protocol name must contain only letters, digits, and hyphens";
        goto LAB_0028bd30;
      }
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 <= (int)uVar9);
  }
  lVar5 = 0;
  do {
    lVar6 = lVar5;
    *(byte *)((long)puVar2 + lVar6) = param_3[lVar6];
    lVar5 = lVar6 + 1;
  } while (lVar5 != (long)(int)uVar9 + 1);
  if ((param_3[lVar5] == 4) && (param_3[lVar6 + 2] == 0x5f)) {
    if ((param_3[lVar6 + 3] | 0x20) == 0x75) {
      if ((param_3[lVar6 + 4] | 0x20) == 100) goto LAB_0028bf64;
    }
    else if (((param_3[lVar6 + 3] | 0x20) == 0x74) && ((param_3[lVar6 + 4] | 0x20) == 99)) {
LAB_0028bf64:
      lVar7 = 0;
      bVar3 = 4;
      if ((param_3[lVar6 + 5] | 0x20) == 0x70) {
        while( true ) {
          *(byte *)((long)puVar2 + lVar7 + lVar5) = bVar3;
          lVar7 = lVar7 + 1;
          if (lVar7 == 5) break;
          bVar3 = param_3[lVar7 + lVar5];
        }
        if (param_3[lVar6 + 6] == 0) {
          *(undefined1 *)((long)puVar2 + lVar6 + 6) = 0;
          if (*param_4 == '\0') {
            pcVar8 = "Service domain must be non-empty";
          }
          else {
            iVar4 = SameDomainName(param_4,&DAT_00408d38);
            if (iVar4 == 0) {
              lVar5 = AppendDomainName(param_1,param_4);
              if (lVar5 != 0) {
                return lVar5;
              }
              pcVar8 = "Service domain too long";
            }
            else {
              pcVar8 = "Illegal domain \"local.arpa.\" Use \"local.\" (or empty string)";
            }
          }
        }
        else {
          pcVar8 = "Service type must have only two labels";
        }
        goto LAB_0028bd30;
      }
    }
  }
  pcVar8 = "Transport protocol name must be _udp or _tcp";
LAB_0028bd30:
  LogMsgWithLevel(0,"ConstructServiceName: %s: %#s.%##s%##s",pcVar8,param_2,param_3,param_4);
  return 0;
}

