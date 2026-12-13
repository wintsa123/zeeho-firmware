// 功能：功能未能确认；可见对 memcmp、strstr 的调用。
// rea decompile_all
// name: FUN_0044e8f8
// address: 0x44e8f8
// body: available
// range: 0x44e8f8-0x44ee2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0044e8f8(long param_1)

{
  bool bVar1;
  undefined1 *puVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  void *__s1;
  int *__ptr;
  char *pcVar8;
  char *pcVar9;
  size_t sVar10;
  ulong uVar11;
  char *pcVar12;
  byte *pbVar13;
  long lVar14;
  long local_110;
  undefined1 auStack_108 [24];
  long local_f0;
  int local_e8;
  undefined4 local_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  int iStack_d0;
  undefined8 uStack_cc;
  undefined4 local_c4;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined8 local_b4;
  undefined8 local_ac;
  undefined8 local_a4;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined1 auStack_90 [32];
  ulong local_70;
  undefined2 local_68;
  undefined2 local_66;
  undefined1 auStack_63 [67];
  ulong local_20;
  
  lVar14 = *(long *)(param_1 + 0x128);
  if (lVar14 == 0) {
    pcVar12 = "EAP-WSC: WPS context not available";
    uVar7 = 5;
LAB_0044e924:
    FUN_004161dc(uVar7,pcVar12);
  }
  else {
    __s1 = (void *)FUN_0045d83c(param_1,&local_110);
    if (__s1 != (void *)0x0) {
      if (local_110 == 0x1e) {
        iVar4 = memcmp(__s1,"WFA-SimpleConfig-Registrar-1-0",0x1e);
        if (iVar4 == 0) {
          iVar4 = 1;
LAB_0044e9b0:
          __ptr = (int *)FUN_0041b438(0x40);
          if (__ptr == (int *)0x0) {
            return (int *)0x0;
          }
          *__ptr = iVar4;
          __ptr[1] = iVar4;
          *(long *)(__ptr + 0xe) = lVar14;
          local_e4 = 0;
          uStack_e0._0_4_ = 0;
          uStack_e0._4_4_ = 0;
          uStack_d8._0_4_ = 0;
          uStack_d8._4_4_ = 0;
          iStack_d0 = 0;
          uStack_cc = 0;
          local_c4 = 0;
          uStack_c0._0_4_ = 0;
          uStack_c0._4_4_ = 0;
          uStack_b8 = 0;
          local_b4 = 0;
          local_ac = 0;
          local_a4 = 0;
          uStack_9c = 0;
          local_98._0_4_ = 0;
          local_98._4_4_ = 0;
          local_f0 = lVar14;
          local_e8 = iVar4;
          pcVar12 = (char *)FUN_0045da08(param_1);
          if (pcVar12 == (char *)0x0) {
            pcVar12 = "EAP-WSC: phase1 configuration data not set";
            goto LAB_0044ea04;
          }
          pcVar8 = strstr(pcVar12,"pin=");
          if (pcVar8 == (char *)0x0) {
            pcVar8 = strstr(pcVar12,"pbc=1");
            uStack_e0 = (byte *)CONCAT44(uStack_e0._4_4_,(undefined4)uStack_e0);
            uStack_d8 = CONCAT44(uStack_d8._4_4_,(undefined4)uStack_d8);
            if (pcVar8 != (char *)0x0) {
              iStack_d0 = 1;
              uStack_e0 = (byte *)CONCAT44(uStack_e0._4_4_,(undefined4)uStack_e0);
              uStack_d8 = CONCAT44(uStack_d8._4_4_,(undefined4)uStack_d8);
            }
LAB_0044ea5c:
            bVar1 = false;
          }
          else {
            uStack_e0 = (byte *)(pcVar8 + 4);
            for (pbVar13 = uStack_e0; (*pbVar13 & 0xdf) != 0; pbVar13 = pbVar13 + 1) {
            }
            uStack_d8 = (long)pbVar13 - (long)uStack_e0;
            if (uStack_d8 != 6) goto LAB_0044ea5c;
            iVar6 = strncmp((char *)uStack_e0,"nfc-pw",6);
            if (iVar6 != 0) goto LAB_0044ea5c;
            bVar1 = true;
            uStack_e0 = (byte *)0x0;
            uStack_d8 = 0;
          }
          pcVar8 = strstr(pcVar12,"dev_pw_id=");
          pbVar13 = uStack_e0;
          if (pcVar8 == (char *)0x0) {
LAB_0044eabc:
            if (pbVar13 == (byte *)0x0) goto LAB_0044eac0;
          }
          else {
            uVar5 = atoi(pcVar8 + 10);
            bVar3 = (uVar5 & 0xffff) == 7;
            if (bVar3) {
              bVar1 = true;
            }
            if ((pbVar13 != (byte *)0x0) || (bVar3)) {
              local_ac = CONCAT62(local_ac._2_6_,(short)uVar5);
              goto LAB_0044eabc;
            }
LAB_0044eac0:
            if (!bVar1 && iStack_d0 == 0) {
              pcVar12 = "EAP-WSC: PIN or PBC not set in phase1 configuration data";
              goto LAB_0044ea04;
            }
          }
          pcVar8 = strstr(pcVar12," pkhash=");
          puVar2 = (undefined1 *)CONCAT44(local_98._4_4_,(undefined4)local_98);
          if (pcVar8 != (char *)0x0) {
            pcVar8 = pcVar8 + 8;
            pcVar9 = strchr(pcVar8,0x20);
            if (pcVar9 == (char *)0x0) {
              sVar10 = strlen(pcVar8);
            }
            else {
              sVar10 = (long)pcVar9 - (long)pcVar8;
            }
            if (sVar10 == 0x28) {
              puVar2 = auStack_108;
              iVar6 = FUN_00414b54(pcVar8,puVar2,0x14);
              if (iVar6 == 0) goto LAB_0044eb60;
            }
            pcVar12 = "EAP-WSC: Invalid pkhash";
LAB_0044ea04:
            FUN_004161dc(3,pcVar12);
            free(__ptr);
            return (int *)0x0;
          }
LAB_0044eb60:
          local_98 = puVar2;
          memset(auStack_90,0,0x90);
          pcVar8 = strstr(pcVar12,"new_ssid=");
          uStack_c0 = (undefined1 *)CONCAT44(uStack_c0._4_4_,(undefined4)uStack_c0);
          if (pcVar8 == (char *)0x0) goto LAB_0044ed9c;
          pcVar8 = pcVar8 + 9;
          pcVar9 = strchr(pcVar8,0x20);
          if (pcVar9 == (char *)0x0) {
            uVar11 = strlen(pcVar8);
          }
          else {
            uVar11 = (long)pcVar9 - (long)pcVar8;
          }
          if (((uVar11 & 1) == 0) && (uVar11 < 0x41)) {
            iVar6 = FUN_00414b54(pcVar8,auStack_90,uVar11 >> 1);
            if (iVar6 != 0) goto LAB_0044eba8;
            local_70 = uVar11 >> 1;
            pcVar8 = strstr(pcVar12,"new_auth=");
            if (pcVar8 == (char *)0x0) {
              pcVar12 = "EAP-WSC: Missing new_auth";
              goto LAB_0044ebb0;
            }
            pcVar8 = pcVar8 + 9;
            iVar6 = strncmp(pcVar8,"OPEN",4);
            if (iVar6 == 0) {
              local_68 = 1;
            }
            else {
              iVar6 = strncmp(pcVar8,"WPAPSK",6);
              if (iVar6 == 0) {
                local_68 = 2;
              }
              else {
                iVar6 = strncmp(pcVar8,"WPA2PSK",7);
                if (iVar6 != 0) {
                  pcVar12 = "EAP-WSC: Unknown new_auth";
                  goto LAB_0044ebb0;
                }
                local_68 = 0x20;
              }
            }
            pcVar8 = strstr(pcVar12,"new_encr=");
            if (pcVar8 == (char *)0x0) {
              pcVar12 = "EAP-WSC: Missing new_encr";
              goto LAB_0044ebb0;
            }
            pcVar8 = pcVar8 + 9;
            iVar6 = strncmp(pcVar8,"NONE",4);
            if (iVar6 == 0) {
              local_66 = 1;
            }
            else {
              iVar6 = strncmp(pcVar8,"TKIP",4);
              if (iVar6 == 0) {
                local_66 = 4;
              }
              else {
                iVar6 = strncmp(pcVar8,"CCMP",4);
                if (iVar6 != 0) {
                  pcVar12 = "EAP-WSC: Unknown new_encr";
                  goto LAB_0044ebb0;
                }
                local_66 = 8;
              }
            }
            pcVar12 = strstr(pcVar12,"new_key=");
            uStack_c0 = (undefined1 *)CONCAT44(uStack_c0._4_4_,(undefined4)uStack_c0);
            if (pcVar12 != (char *)0x0) {
              pcVar12 = pcVar12 + 8;
              pcVar8 = strchr(pcVar12,0x20);
              if (pcVar8 == (char *)0x0) {
                uVar11 = strlen(pcVar12);
              }
              else {
                uVar11 = (long)pcVar8 - (long)pcVar12;
              }
              if (((uVar11 & 1) == 0) && (uVar11 < 0x81)) {
                iVar6 = FUN_00414b54(pcVar12,auStack_63,uVar11 >> 1);
                if (iVar6 == 0) {
                  local_20 = uVar11 >> 1;
                  FUN_004161dc(2,"EAP-WSC: Provide new AP settings for WPS");
                  uStack_c0 = auStack_90;
                  goto LAB_0044ed9c;
                }
              }
              pcVar12 = "EAP-WSC: Invalid new_key";
              goto LAB_0044ebb0;
            }
LAB_0044ed9c:
            lVar14 = FUN_0044f5ac(&local_f0);
            *(long *)(__ptr + 0xc) = lVar14;
            if (lVar14 != 0) {
              iVar6 = FUN_0045da50(param_1);
              lVar14 = (long)iVar6;
              if (iVar6 < 1) {
                lVar14 = 0x578;
              }
              *(long *)(__ptr + 10) = lVar14;
              FUN_004161dc(2,"EAP-WSC: Fragment size limit %u");
              if ((iVar4 != 0) && (uStack_e0 != (byte *)0x0)) {
                FUN_00457f3c(*(undefined8 *)(*(long *)(__ptr + 0xe) + 8),0,0,uStack_e0,uStack_d8,0);
              }
              if (*(int *)(param_1 + 0x3c) < 0x1f) {
                return __ptr;
              }
              *(undefined4 *)(param_1 + 0x3c) = 0x1e;
              return __ptr;
            }
            free(__ptr);
            pcVar12 = "EAP-WSC: wps_init failed";
          }
          else {
LAB_0044eba8:
            pcVar12 = "EAP-WSC: Invalid new_ssid";
LAB_0044ebb0:
            FUN_004161dc(2,pcVar12);
            free(__ptr);
            pcVar12 = "EAP-WSC: Failed to parse new AP settings";
          }
          uVar7 = 2;
          goto LAB_0044e924;
        }
      }
      else if (local_110 == 0x1d) {
        iVar6 = memcmp(__s1,"WFA-SimpleConfig-Enrollee-1-0",0x1d);
        iVar4 = 0;
        if (iVar6 == 0) goto LAB_0044e9b0;
      }
    }
    FUN_00416304(3,"EAP-WSC: Unexpected identity",__s1,local_110);
  }
  return (int *)0x0;
}

