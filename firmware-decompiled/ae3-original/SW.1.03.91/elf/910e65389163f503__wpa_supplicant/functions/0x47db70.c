// 功能：功能未能确认；可见对 memcpy、strlen 的调用。
// rea decompile_all
// name: FUN_0047db70
// address: 0x47db70
// body: available
// range: 0x47db70-0x47e4af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0047db70(long *param_1,void *param_2)

{
  void *__src;
  ushort uVar1;
  undefined2 uVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  undefined8 uVar8;
  char *__s;
  FILE *__stream;
  FILE *__stream_00;
  int *piVar9;
  long lVar10;
  ulong uVar11;
  size_t sVar12;
  long lVar13;
  char *pcVar14;
  char acStack_400 [1024];
  
  __src = (void *)((long)param_2 + 0x2d);
  FUN_004162d4(2,"WPS: Received Credential attribute",*(undefined8 *)((long)param_2 + 0x80),
               *(undefined8 *)((long)param_2 + 0x88));
  FUN_004161dc(2,"WPS: Received new AP Settings");
  FUN_00416304(2,"WPS: SSID",param_2,*(undefined8 *)((long)param_2 + 0x20));
  FUN_004161dc(2,"WPS: Authentication Type 0x%x",*(undefined2 *)((long)param_2 + 0x28));
  FUN_004161dc(2,"WPS: Encryption Type 0x%x",*(undefined2 *)((long)param_2 + 0x2a));
  FUN_004161dc(2,"WPS: Network Key Index %d",*(undefined1 *)((long)param_2 + 0x2c));
  FUN_004162d4(2,"WPS: Network Key",__src,*(undefined8 *)((long)param_2 + 0x70));
  FUN_004161dc(2,"WPS: MAC Address %02x:%02x:%02x:%02x:%02x:%02x",
               *(undefined1 *)((long)param_2 + 0x78),*(undefined1 *)((long)param_2 + 0x79),
               *(undefined1 *)((long)param_2 + 0x7a),*(undefined1 *)((long)param_2 + 0x7b),
               *(undefined1 *)((long)param_2 + 0x7c),*(undefined1 *)((long)param_2 + 0x7d));
  if (*(int *)(param_1[2] + 0x410) - 1U < 2) {
    if (*(long *)((long)param_2 + 0x80) == 0) {
      lVar10 = FUN_00416fcc(200);
      if ((lVar10 != 0) && (iVar6 = FUN_00456c48(lVar10,param_2), iVar6 == 0)) {
        FUN_0047da00(param_1 + 0x129,*(undefined8 *)(lVar10 + 0x10),*(undefined8 *)(lVar10 + 8));
      }
      FUN_0041711c(lVar10);
    }
    else {
      FUN_0047da00(param_1 + 0x129,*(long *)((long)param_2 + 0x80),
                   *(undefined8 *)((long)param_2 + 0x88));
    }
  }
  else {
    FUN_0041654c(param_1[0x129],3,"WPS-NEW-AP-SETTINGS ");
  }
  if (*(int *)(param_1[2] + 0x410) == 1) goto LAB_0047de44;
  memcpy((void *)(param_1[0x142] + 0x28),param_2,*(size_t *)((long)param_2 + 0x20));
  lVar10 = param_1[0x142];
  uVar11 = *(ulong *)((long)param_2 + 0x70);
  uVar1 = *(ushort *)((long)param_2 + 0x28);
  *(undefined8 *)(lVar10 + 0x48) = *(undefined8 *)((long)param_2 + 0x20);
  uVar2 = *(undefined2 *)((long)param_2 + 0x2a);
  *(undefined2 *)(lVar10 + 0x13a) = uVar2;
  *(undefined2 *)(lVar10 + 0x13c) = uVar2;
  *(undefined2 *)(lVar10 + 0x13e) = uVar2;
  *(ushort *)(lVar10 + 0x140) = uVar1;
  *(undefined2 *)(lVar10 + 0x142) = uVar2;
  *(ushort *)(lVar10 + 0x144) = uVar1;
  if (uVar11 == 0) {
    free(*(void **)(lVar10 + 0x148));
    lVar10 = param_1[0x142];
    *(undefined8 *)(lVar10 + 0x148) = 0;
    *(undefined8 *)(lVar10 + 0x150) = 0;
LAB_0047dce0:
    *(undefined4 *)(param_1[0x142] + 0x10) = 2;
    pcVar14 = *(char **)(*param_1 + 0x10);
    if (pcVar14 == (char *)0x0) {
      lVar10 = param_1[2];
      FUN_004161dc(2,"WPS: Updating in-memory configuration");
      sVar12 = *(size_t *)((long)param_2 + 0x20);
      *(undefined4 *)(lVar10 + 0x388) = 2;
      if (sVar12 < 0x21) {
        memcpy((void *)(lVar10 + 0x108),param_2,sVar12);
        *(undefined8 *)(lVar10 + 0x128) = *(undefined8 *)((long)param_2 + 0x20);
        *(byte *)(lVar10 + 0x130) = *(byte *)(lVar10 + 0x130) | 1;
      }
      uVar1 = *(ushort *)((long)param_2 + 0x28);
      if ((uVar1 & 0x30) == 0) {
        uVar5 = (uint)((uVar1 & 10) != 0);
      }
      else {
        uVar5 = 3;
        if ((uVar1 & 10) == 0) {
          uVar5 = 2;
        }
      }
      *(uint *)(lVar10 + 0x254) = uVar5;
      if (*(int *)(lVar10 + 0x254) != 0) {
        if ((uVar1 & 0x18) != 0) {
          *(undefined4 *)(lVar10 + 600) = 1;
        }
        if ((uVar1 & 0x22) != 0) {
          *(undefined4 *)(lVar10 + 600) = 2;
        }
        uVar1 = *(ushort *)((long)param_2 + 0x2a);
        *(undefined4 *)(lVar10 + 0x260) = 0;
        if ((uVar1 >> 3 & 1) != 0) {
          uVar4 = 0x40;
          if (*(int *)(param_1[1] + 0x3c) != 3) {
            uVar4 = 0x10;
          }
          *(undefined4 *)(lVar10 + 0x260) = uVar4;
        }
        if ((uVar1 >> 2 & 1) != 0) {
          *(uint *)(lVar10 + 0x260) = *(uint *)(lVar10 + 0x260) | 8;
        }
        *(undefined4 *)(lVar10 + 0x28c) = *(undefined4 *)(lVar10 + 0x260);
        uVar4 = FUN_00427a4c(*(int *)(lVar10 + 0x254),*(undefined4 *)(lVar10 + 0x260));
        *(undefined4 *)(lVar10 + 0x268) = uVar4;
        if (*(long *)((long)param_2 + 0x70) - 8U < 0x38) {
          free(*(void **)(lVar10 + 0x150));
          pvVar7 = (void *)FUN_0041b438(*(long *)((long)param_2 + 0x70) + 1);
          *(void **)(lVar10 + 0x150) = pvVar7;
          if (pvVar7 != (void *)0x0) {
            memcpy(pvVar7,__src,*(size_t *)((long)param_2 + 0x70));
          }
          FUN_00464e1c(lVar10 + 0x148);
        }
        else if (*(long *)((long)param_2 + 0x70) == 0x40) {
          FUN_00464e1c(lVar10 + 0x148);
          lVar13 = FUN_0041b438(0x38);
          *(long *)(lVar10 + 0x148) = lVar13;
          if ((lVar13 != 0) && (iVar6 = FUN_00414b54(__src,lVar13 + 0xc,0x20), iVar6 == 0)) {
            *(undefined4 *)(*(long *)(lVar10 + 0x148) + 8) = 1;
            free(*(void **)(lVar10 + 0x150));
            *(undefined8 *)(lVar10 + 0x150) = 0;
          }
        }
      }
      lVar13 = *param_1;
      *(undefined4 *)(lVar10 + 0x250) = 1;
      FUN_0041bba8(0,100000,FUN_0047d5a0,lVar13,0);
      goto LAB_0047de44;
    }
    sVar12 = strlen(pcVar14);
    __s = malloc(sVar12 + 5);
    if (__s != (char *)0x0) {
      snprintf(__s,sVar12 + 5,"%s-new",pcVar14);
      __stream = fopen64(*(char **)(*param_1 + 0x10),"r");
      if (__stream == (FILE *)0x0) {
        FUN_004161dc(4,"WPS: Could not open current configuration file");
        goto LAB_0047dfe8;
      }
      __stream_00 = fopen64(__s,"w");
      if (__stream_00 != (FILE *)0x0) {
        fputs("# WPS configuration - START\n",__stream_00);
        fputs("wps_state=2\n",__stream_00);
        iVar6 = FUN_00415230(param_2,*(undefined8 *)((long)param_2 + 0x20));
        if (iVar6 == 0) {
          fputs("ssid=",__stream_00);
          for (uVar11 = 0; uVar11 < *(ulong *)((long)param_2 + 0x20); uVar11 = uVar11 + 1) {
            fputc((uint)*(byte *)((long)param_2 + uVar11),__stream_00);
          }
        }
        else {
          fputs("ssid2=",__stream_00);
          for (uVar11 = 0; uVar11 < *(ulong *)((long)param_2 + 0x20); uVar11 = uVar11 + 1) {
            fprintf(__stream_00,"%02x",(uint)*(byte *)((long)param_2 + uVar11));
          }
        }
        fputc(10,__stream_00);
        uVar1 = *(ushort *)((long)param_2 + 0x28);
        if ((uVar1 & 0x30) == 0) {
          if ((uVar1 & 10) == 0) goto LAB_0047e214;
          iVar6 = 1;
        }
        else {
          iVar6 = ((uVar1 & 10) != 0) + 2;
        }
        fprintf(__stream_00,"wpa=%d\n",iVar6);
        fputs("wpa_key_mgmt=",__stream_00);
        if ((*(ushort *)((long)param_2 + 0x28) & 0x18) == 0) {
          pcVar14 = "";
        }
        else {
          fputs("WPA-EAP",__stream_00);
          pcVar14 = " ";
        }
        if ((*(ushort *)((long)param_2 + 0x28) & 0x22) != 0) {
          fprintf(__stream_00,"%sWPA-PSK",pcVar14);
        }
        fputc(10,__stream_00);
        fputs("wpa_pairwise=",__stream_00);
        if ((*(ushort *)((long)param_2 + 0x2a) >> 3 & 1) == 0) {
          pcVar14 = "";
        }
        else {
          if (*(int *)(param_1[1] + 0x3c) == 3) {
            pcVar14 = "GCMP";
          }
          else {
            pcVar14 = "CCMP";
          }
          fputs(pcVar14,__stream_00);
          pcVar14 = " ";
        }
        if ((*(ushort *)((long)param_2 + 0x2a) >> 2 & 1) != 0) {
          fprintf(__stream_00,"%sTKIP",pcVar14);
        }
        fputc(10,__stream_00);
        if (*(long *)((long)param_2 + 0x70) - 8U < 0x38) {
          fputs("wpa_passphrase=",__stream_00);
          for (uVar11 = 0; uVar11 < *(ulong *)((long)param_2 + 0x70); uVar11 = uVar11 + 1) {
            fputc((uint)*(byte *)((long)param_2 + uVar11 + 0x2d),__stream_00);
          }
        }
        else {
          if (*(long *)((long)param_2 + 0x70) != 0x40) {
            FUN_004161dc(4,"WPS: Invalid key length %lu for WPA/WPA2");
            goto LAB_0047e214;
          }
          fputs("wpa_psk=",__stream_00);
          for (uVar11 = 0; uVar11 < *(ulong *)((long)param_2 + 0x70); uVar11 = uVar11 + 1) {
            fputc((uint)*(byte *)((long)param_2 + uVar11 + 0x2d),__stream_00);
          }
        }
        fputc(10,__stream_00);
LAB_0047e214:
        bVar3 = false;
        fputs("auth_algs=1\n",__stream_00);
        fputs("# WPS configuration - END\n",__stream_00);
LAB_0047e248:
        do {
          pcVar14 = fgets(acStack_400,0x400,__stream);
          if (pcVar14 == (char *)0x0) goto code_r0x0047e25c;
          iVar6 = strncmp(acStack_400,"bss=",4);
          if (iVar6 == 0) {
            bVar3 = true;
          }
          else if (!bVar3) {
            iVar6 = FUN_00415d18(acStack_400,"ssid=");
            if (((((iVar6 != 0) || (iVar6 = FUN_00415d18(acStack_400,"ssid2="), iVar6 != 0)) ||
                 (iVar6 = FUN_00415d18(acStack_400,"auth_algs="), iVar6 != 0)) ||
                ((((iVar6 = FUN_00415d18(acStack_400,"wep_default_key="), iVar6 != 0 ||
                   (iVar6 = FUN_00415d18(acStack_400,"wep_key"), iVar6 != 0)) ||
                  ((iVar6 = FUN_00415d18(acStack_400,"wps_state="), iVar6 != 0 ||
                   ((iVar6 = FUN_00415d18(acStack_400,&DAT_004f06a4), iVar6 != 0 ||
                    (iVar6 = FUN_00415d18(acStack_400,"wpa_psk="), iVar6 != 0)))))) ||
                 (iVar6 = FUN_00415d18(acStack_400,"wpa_pairwise="), iVar6 != 0)))) ||
               (((iVar6 = FUN_00415d18(acStack_400,"rsn_pairwise="), iVar6 != 0 ||
                 (iVar6 = FUN_00415d18(acStack_400,"wpa_key_mgmt="), iVar6 != 0)) ||
                (iVar6 = FUN_00415d18(acStack_400,"wpa_passphrase="), iVar6 != 0)))) {
              fprintf(__stream_00,"#WPS# %s",acStack_400);
              goto LAB_0047e248;
            }
            bVar3 = false;
          }
          fputs(acStack_400,__stream_00);
        } while( true );
      }
      FUN_004161dc(4,"WPS: Could not write updated configuration file");
      free(__s);
      fclose(__stream);
    }
  }
  else {
    if (((uVar1 & 0x22) == 0) || (uVar11 - 8 < 0x39)) {
      if ((*(void **)(lVar10 + 0x148) == (void *)0x0) || (*(ulong *)(lVar10 + 0x150) < uVar11)) {
        *(undefined8 *)(lVar10 + 0x150) = 0;
        free(*(void **)(lVar10 + 0x148));
        lVar10 = param_1[0x142];
        pvVar7 = malloc(*(size_t *)((long)param_2 + 0x70));
        *(void **)(lVar10 + 0x148) = pvVar7;
        if (pvVar7 == (void *)0x0) goto LAB_0047dec0;
      }
      lVar10 = param_1[0x142];
      sVar12 = *(size_t *)((long)param_2 + 0x70);
      *(size_t *)(lVar10 + 0x150) = sVar12;
      memcpy(*(void **)(lVar10 + 0x148),__src,sVar12);
      goto LAB_0047dce0;
    }
    FUN_004161dc(3,"WPS: Invalid key length %lu for WPA/WPA2");
  }
LAB_0047dec0:
  uVar8 = 0xffffffff;
LAB_0047dec4:
  return uVar8;
code_r0x0047e25c:
  fclose(__stream_00);
  fclose(__stream);
  iVar6 = rename(__s,*(char **)(*param_1 + 0x10));
  if (-1 < iVar6) {
    free(__s);
    FUN_0041bba8(0,100000,FUN_0047d5a0,*param_1,0);
    FUN_004161dc(2,"WPS: AP configuration updated");
LAB_0047de44:
    uVar8 = 0;
    goto LAB_0047dec4;
  }
  piVar9 = __errno_location();
  pcVar14 = strerror(*piVar9);
  FUN_004161dc(4,"WPS: Failed to rename the updated configuration file: %s",pcVar14);
LAB_0047dfe8:
  free(__s);
  goto LAB_0047dec0;
}

