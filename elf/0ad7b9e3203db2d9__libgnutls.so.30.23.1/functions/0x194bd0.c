// 功能：功能未能确认；可见对 strlen、_gnutls_buffer_append_str 的调用。
// rea decompile_all
// name: FUN_00194bd0
// address: 0x194bd0
// body: available
// range: 0x194bd0-0x194f7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00194bd0(undefined8 param_1,undefined8 param_2,uint param_3,long *param_4,int param_5)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined1 *puVar8;
  char *pcVar9;
  long lVar10;
  undefined8 local_40;
  undefined4 local_38;
  
  pcVar9 = (char *)*param_4;
  if (param_3 - 1000 < 2 || (param_3 == 1 || param_3 == 2)) {
    if (pcVar9 != (char *)0x0) {
LAB_00194cb4:
      sVar4 = strlen(pcVar9);
      if (sVar4 != *(uint *)(param_4 + 1)) {
        _gnutls_buffer_append_str
                  (param_1,"warning: SAN contains an embedded NUL, replacing with \'!\'\n");
        while (sVar4 = strlen(pcVar9), sVar4 < *(uint *)(param_4 + 1)) {
          *(undefined1 *)(*param_4 + sVar4) = 0x21;
        }
      }
    }
LAB_00194c1c:
    if (param_3 == 4) {
      if (param_5 == 0) {
        pcVar9 = (char *)_gnutls_ip_to_string();
      }
      else {
        pcVar9 = (char *)_gnutls_cidr_to_string(*param_4,(int)param_4[1],&local_40,0x40);
      }
      if (pcVar9 == (char *)0x0) {
        pcVar9 = "(error)";
      }
      FUN_0015d368(param_1,"%sIPAddress: %s\n",param_2,pcVar9);
      return;
    }
    if (4 < param_3) {
      if (param_3 == 1000) {
        puVar8 = (undefined1 *)*param_4;
        uVar6 = (undefined4)param_4[1];
        if (puVar8 == (undefined1 *)0x0) {
          puVar8 = &DAT_00200366;
        }
        pcVar9 = "%sXMPP Address: %.*s\n";
      }
      else if (param_3 == 0x3e9) {
        puVar8 = (undefined1 *)*param_4;
        uVar6 = (undefined4)param_4[1];
        if (puVar8 == (undefined1 *)0x0) {
          puVar8 = &DAT_00200366;
        }
        pcVar9 = "%sKRB5Principal: %.*s\n";
      }
      else {
        if (param_3 != 6) {
LAB_00194c3c:
          FUN_0015d368(param_1,"%sUnknown name: ",param_2);
          FUN_0015e5f4(param_1,*param_4,(int)param_4[1]);
          _gnutls_buffer_append_str(param_1,"\n");
          return;
        }
        puVar8 = (undefined1 *)*param_4;
        uVar6 = (undefined4)param_4[1];
        if (puVar8 == (undefined1 *)0x0) {
          puVar8 = &DAT_00200366;
        }
        pcVar9 = "%sdirectoryName: %.*s\n";
      }
      goto LAB_00194f70;
    }
    if (param_3 == 2) {
      uVar1 = *(uint *)(param_4 + 1);
      lVar10 = 0;
      pcVar9 = (char *)*param_4;
      local_40 = 0;
      local_38 = 0;
      do {
        if (uVar1 <= (uint)lVar10) {
          if (((pcVar9 == (char *)0x0) || (pcVar7 = strstr(pcVar9,"xn--"), pcVar7 == (char *)0x0))
             || (iVar3 = FUN_0015f31c(pcVar9,uVar1,&local_40), iVar3 < 0)) {
            pcVar9 = (char *)*param_4;
            uVar1 = *(uint *)(param_4 + 1);
            if (pcVar9 == (char *)0x0) {
              pcVar9 = "";
            }
            pcVar7 = "RFC822Name";
            goto LAB_00194d38;
          }
          puVar8 = (undefined1 *)*param_4;
          uVar6 = (undefined4)param_4[1];
          if (puVar8 == (undefined1 *)0x0) {
            puVar8 = &DAT_00200366;
          }
          pcVar9 = "RFC822Name";
          goto LAB_00194de0;
        }
        pcVar7 = pcVar9 + lVar10;
        lVar10 = lVar10 + 1;
        cVar2 = FUN_0017deac(*pcVar7);
      } while (cVar2 != '\0');
      pcVar7 = "RFC822Name";
LAB_00194d88:
      pcVar5 = "%s%s: %.*s (contains illegal chars)\n";
LAB_00194d44:
      FUN_0015d368(param_1,pcVar5,param_2,pcVar7,uVar1,pcVar9);
      return;
    }
    if (param_3 < 3) {
      if (param_3 != 1) goto LAB_00194c3c;
      uVar1 = *(uint *)(param_4 + 1);
      lVar10 = 0;
      pcVar9 = (char *)*param_4;
      local_40 = 0;
      local_38 = 0;
      do {
        if (uVar1 <= (uint)lVar10) {
          if (((pcVar9 != (char *)0x0) && (pcVar7 = strstr(pcVar9,"xn--"), pcVar7 != (char *)0x0))
             && (iVar3 = gnutls_idna_reverse_map(pcVar9,uVar1,&local_40,0), -1 < iVar3)) {
            puVar8 = (undefined1 *)*param_4;
            uVar6 = (undefined4)param_4[1];
            if (puVar8 == (undefined1 *)0x0) {
              puVar8 = &DAT_00200366;
            }
            pcVar9 = "DNSname";
LAB_00194de0:
            FUN_0015d368(param_1,"%s%s: %.*s (%s)\n",param_2,pcVar9,uVar6,puVar8,local_40);
            (*(code *)gnutls_free)(local_40);
            return;
          }
          pcVar9 = (char *)*param_4;
          uVar1 = *(uint *)(param_4 + 1);
          if (pcVar9 == (char *)0x0) {
            pcVar9 = "";
          }
          pcVar7 = "DNSname";
LAB_00194d38:
          pcVar5 = "%s%s: %.*s\n";
          goto LAB_00194d44;
        }
        pcVar7 = pcVar9 + lVar10;
        lVar10 = lVar10 + 1;
        cVar2 = FUN_0017deac(*pcVar7);
      } while (cVar2 != '\0');
      pcVar7 = "DNSname";
      goto LAB_00194d88;
    }
  }
  else {
    if (param_3 != 3) goto LAB_00194c1c;
    if (pcVar9 != (char *)0x0) goto LAB_00194cb4;
  }
  puVar8 = (undefined1 *)*param_4;
  uVar6 = (undefined4)param_4[1];
  if (puVar8 == (undefined1 *)0x0) {
    puVar8 = &DAT_00200366;
  }
  pcVar9 = "%sURI: %.*s\n";
LAB_00194f70:
  FUN_0015d368(param_1,pcVar9,param_2,uVar6,puVar8);
  return;
}

