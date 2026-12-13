// 功能：功能未能确认；可见对 strtoul、geteuid 的调用。
// rea decompile_all
// name: FUN_0047e968
// address: 0x47e968
// body: available
// range: 0x47e968-0x47ecdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047e968(byte *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  __uid_t _Var4;
  char *pcVar5;
  char *pcVar6;
  size_t sVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  byte *pbVar11;
  char *__s;
  uint uVar12;
  int iVar13;
  byte *local_28;
  byte local_20 [8];
  byte *local_18;
  byte abStack_10 [16];
  
  __s = (char *)0x0;
  uVar12 = 0x5b;
  local_28 = param_1;
  pcVar5 = (char *)FUN_00408b94(1);
  iVar13 = 0;
  local_20[1] = 0;
  while (pbVar11 = local_28, *local_28 != 0) {
    pbVar2 = local_28 + 1;
    uVar10 = (uint)*local_28;
    pbVar1 = pbVar2;
    local_18 = local_20;
    if (*local_28 == 0x5c) {
      pbVar1 = local_28 + 1;
      uVar10 = (uint)*pbVar1;
      local_28 = pbVar2;
      if (*pbVar1 != 0x74) {
        uVar10 = FUN_00481ff8(&local_28);
        uVar10 = uVar10 & 0xff;
      }
      lVar8 = DAT_004be470;
      pbVar1 = local_28;
      if (pbVar2 != local_28) goto LAB_0047eaa0;
      if (pbVar11[1] == 0) break;
      local_28 = pbVar11 + 2;
      uVar10 = (uint)pbVar11[1];
      if (uVar10 == 0x58) {
LAB_0047ec3c:
        lVar8 = 0;
        do {
          iVar3 = (int)lVar8;
          abStack_10[lVar8] = *local_28;
          abStack_10[lVar8 + 1] = 0;
          uVar9 = strtoul((char *)abStack_10,(char **)&local_18,0x10);
          if ((0xff < (uint)uVar9) || (lVar8 = lVar8 + 1, (long)local_18 - (long)abStack_10 < lVar8)
             ) {
            abStack_10[iVar3] = 0;
            break;
          }
          local_28 = local_28 + 1;
        } while (lVar8 != 3);
        uVar9 = strtoul((char *)abStack_10,(char **)0x0,0x10);
        uVar10 = (uint)uVar9 & 0xff;
        if ((uVar9 & 0xff) == 0) {
          uVar10 = 0x3f;
        }
        pbVar1 = local_28;
        local_18 = local_20;
        goto LAB_0047eaa0;
      }
      pbVar1 = local_28;
      if (uVar10 < 0x59) {
        if (uVar10 < 0x42) {
          if (0x3f < uVar10) goto LAB_0047eba0;
          if (uVar10 == 0x24) {
            _Var4 = geteuid();
            if (_Var4 == 0) {
              uVar10 = 0x23;
            }
            pbVar1 = local_28;
          }
        }
        else if (uVar10 == 0x54) {
LAB_0047eba0:
          lVar8 = FUN_0040a1bc(abStack_10,9,0);
          *(undefined1 *)(lVar8 + -3) = 0;
          pbVar1 = local_28;
          local_18 = abStack_10;
        }
        else {
          if (uVar10 == 0x57) goto LAB_0047ebbc;
          if (uVar10 == 0x48) goto LAB_0047eac0;
        }
        goto LAB_0047eaa0;
      }
      if (uVar10 == 0x74) goto LAB_0047eba0;
      if (0x74 < uVar10) {
        if (uVar10 == 0x77) {
LAB_0047ebbc:
          if ((byte *)__s == (byte *)0x0) {
            __s = (char *)FUN_00486dc0(0);
            if ((byte *)__s == (byte *)0x0) {
              __s = "(unknown)";
            }
            else if (((**(char **)(lVar8 + 0x48) != '\0') &&
                     (pcVar6 = (char *)FUN_00407d64(), pcVar6 != (char *)0x0)) &&
                    (*pcVar6 == '/' || *pcVar6 == '\0')) {
              *__s = 0x7e;
              FUN_00484bcc(__s + 1,pcVar6);
            }
          }
          pbVar1 = local_28;
          local_18 = (byte *)__s;
          if ((uVar10 == 0x77) ||
             (pcVar6 = strrchr(__s,0x2f), pbVar1 = local_28, pcVar6 == (char *)0x0))
          goto LAB_0047eaa0;
          local_18 = (byte *)(pcVar6 + 1);
        }
        else {
          if (uVar10 == 0x78) goto LAB_0047ec3c;
          if (uVar10 != 0x75) goto LAB_0047eaa0;
          local_18 = *(byte **)(DAT_004be470 + 0x40);
          if (local_18 == (byte *)0x0) {
            local_18 = &DAT_004abdba;
          }
        }
        pbVar1 = local_28;
        goto LAB_0047eaa0;
      }
      if (uVar10 != 0x5d) {
        if (uVar10 != 0x68) {
          if (uVar10 != 0x5b) goto LAB_0047eaa0;
          goto LAB_0047eb4c;
        }
LAB_0047eac0:
        pbVar11 = (byte *)FUN_00484b08();
        local_18 = pbVar11;
        if (uVar10 == 0x68) {
          pcVar6 = strchrnul((char *)pbVar11,0x2e);
          *pcVar6 = '\0';
        }
        goto LAB_0047eae0;
      }
LAB_0047eb4c:
      if (uVar12 != uVar10) goto LAB_0047eaa0;
      uVar12 = uVar12 ^ 6;
    }
    else {
LAB_0047eaa0:
      local_28 = pbVar1;
      pbVar11 = (byte *)0x0;
LAB_0047eae0:
      local_20[0] = (byte)uVar10;
      sVar7 = strlen((char *)local_18);
      iVar13 = iVar13 + (int)sVar7;
      if (uVar10 == 10) {
        *(undefined4 *)(DAT_004be470 + 0x14) = 0;
      }
      else if (uVar12 != 0x5d) {
        *(int *)(DAT_004be470 + 0x14) = *(int *)(DAT_004be470 + 0x14) + (int)sVar7;
      }
      pcVar5 = (char *)FUN_00408b70(pcVar5,(long)(iVar13 + 1));
      pcVar5 = strcat(pcVar5,(char *)local_18);
      free(pbVar11);
    }
  }
  if (__s != "(unknown)") {
    free(__s);
  }
  lVar8 = DAT_004be470;
  *(char **)(DAT_004be470 + 0x30) = pcVar5;
  *(char **)(lVar8 + 0x38) = pcVar5;
  local_28 = (byte *)strrchr(pcVar5,10);
  if (local_28 != (byte *)0x0) {
    *(byte **)(lVar8 + 0x38) = local_28 + 1;
  }
  FUN_0047e920(1);
  return;
}

