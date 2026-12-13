// 功能：功能未能确认；可见对 plist_get_node_type、fputc 的调用。
// rea decompile_all
// name: FUN_001d1e68
// address: 0x1d1e68
// body: available
// range: 0x1d1e68-0x1d2207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d1e68(long param_1,int *param_2,FILE *param_3)

{
  ulong uVar1;
  byte *__ptr;
  ulong uVar2;
  uint uVar3;
  tm *__tp;
  size_t sVar4;
  ulong uVar5;
  char cVar6;
  int iVar7;
  char *pcVar8;
  byte *pbVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  char *local_30;
  byte *local_28;
  ulong local_20;
  time_t local_18;
  time_t local_10;
  undefined8 uStack_8;
  
  local_30 = (char *)0x0;
  local_28 = (byte *)0x0;
  local_20 = 0;
  local_10 = 0;
  uStack_8 = 0;
  if (param_1 == 0) {
    return;
  }
  uVar3 = plist_get_node_type();
  if (uVar3 == 4) {
    fputc(10,param_3);
    *param_2 = *param_2 + 1;
    FUN_001d2348(param_1,param_2,param_3);
LAB_001d1fd4:
    *param_2 = *param_2 + -1;
    return;
  }
  if (uVar3 < 5) {
    if (uVar3 == 1) {
      plist_get_uint_val(param_1,&local_20);
      fprintf(param_3,"%lu\n",local_20);
      return;
    }
    if (uVar3 == 0) {
      plist_get_bool_val(param_1,&local_18);
      pcVar8 = "false";
      if ((char)local_18 != '\0') {
        pcVar8 = "true";
      }
      fprintf(param_3,"%s\n",pcVar8);
      return;
    }
    if (uVar3 == 2) {
      plist_get_real_val(param_1,&local_18);
      fprintf(param_3,"%f\n",local_18);
      return;
    }
    if (uVar3 != 3) {
      return;
    }
    plist_get_string_val(param_1,&local_30);
LAB_001d1ed8:
    fprintf(param_3,"%s\n",local_30);
    free(local_30);
  }
  else {
    if (uVar3 == 6) {
      plist_get_date_val(param_1,&local_10,&uStack_8);
      local_18 = local_10;
      __tp = localtime(&local_18);
      if (__tp != (tm *)0x0) {
        local_30 = calloc(0x18,1);
        sVar4 = strftime(local_30,0x18,"%Y-%m-%dT%H:%M:%SZ",__tp);
        if (sVar4 == 0) {
          free(local_30);
          local_30 = (char *)0x0;
          goto LAB_001d2188;
        }
      }
joined_r0x001d1f9c:
      if (local_30 != (char *)0x0) goto LAB_001d1ed8;
    }
    else {
      if (uVar3 < 6) {
        fputc(10,param_3);
        *param_2 = *param_2 + 1;
        FUN_001d2208(param_1,param_2,param_3);
        goto LAB_001d1fd4;
      }
      if (uVar3 != 7) {
        if (uVar3 == 8) {
          plist_get_key_val(param_1,&local_30);
          fprintf(param_3,"%s: ",local_30);
          free(local_30);
          return;
        }
        return;
      }
      plist_get_data_val(param_1,&local_28,&local_20);
      uVar2 = local_20;
      __ptr = local_28;
      if (local_20 != 0) {
        if (local_28 == (byte *)0x0) {
          local_30 = (char *)0x0;
        }
        else {
          local_30 = malloc((long)((int)(local_20 / 3) * 4 + 5));
          uVar10 = 2;
          uVar5 = 1;
          lVar11 = 0;
          pcVar8 = local_30;
          pbVar9 = __ptr;
          do {
            if (uVar5 < uVar2) {
              uVar3 = (uint)(pbVar9[1] >> 4);
              iVar7 = (pbVar9[1] & 0xf) << 2;
            }
            else {
              iVar7 = 0;
              uVar3 = 0;
            }
            if (uVar10 < uVar2) {
              uVar12 = pbVar9[2] & 0x3f;
              iVar7 = iVar7 + (uint)(pbVar9[2] >> 6);
            }
            else {
              uVar12 = 0;
            }
            cVar6 = "mBABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                    [(long)(int)((*pbVar9 & 3) * 0x10 + uVar3) + 2];
            *pcVar8 = "mBABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                      [(long)(int)(uint)(*pbVar9 >> 2) + 2];
            pcVar8[1] = cVar6;
            if (uVar5 < uVar2) {
              cVar6 = "mBABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                      [(long)iVar7 + 2];
            }
            else {
              cVar6 = '=';
            }
            pcVar8[2] = cVar6;
            if (uVar10 < uVar2) {
              cVar6 = "mBABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                      [(long)(int)uVar12 + 2];
            }
            else {
              cVar6 = '=';
            }
            pcVar8[3] = cVar6;
            uVar1 = uVar5 + 2;
            lVar11 = lVar11 + 4;
            pbVar9 = pbVar9 + 3;
            uVar5 = uVar5 + 3;
            pcVar8 = pcVar8 + 4;
            uVar10 = uVar10 + 3;
          } while (uVar1 < uVar2);
          local_30[lVar11] = '\0';
        }
        free(__ptr);
        goto joined_r0x001d1f9c;
      }
    }
LAB_001d2188:
    fputc(10,param_3);
  }
  return;
}

