// 功能：读取 word_from_string。
// rea decompile_all
// name: get_word_from_string
// address: 0x441794
// body: available
// range: 0x441794-0x441a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 get_word_from_string(long *param_1,byte *param_2,long *param_3)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  size_t sVar7;
  undefined8 uVar8;
  ulong uVar9;
  byte *pbVar10;
  long lVar11;
  byte *__s;
  int local_10c;
  mbstate_t local_108;
  char acStack_100 [256];
  
  if (((param_1 != (long *)0x0) && (__s = (byte *)*param_1, __s != (byte *)0x0)) && (*__s != 0)) {
    if (((param_2 == (byte *)0x0) || (*param_2 != 0x20)) ||
       ((param_2[1] != 9 || (param_2[2] != 10)))) {
      bVar4 = false;
    }
    else {
      bVar4 = param_2[3] == 0;
    }
    memset(acStack_100,0,0x100);
    uVar6 = 0;
    for (pbVar10 = param_2; (pbVar10 != (byte *)0x0 && (bVar2 = *pbVar10, bVar2 != 0));
        pbVar10 = pbVar10 + 1) {
      if (bVar2 == 1) {
        uVar6 = uVar6 | 0x10;
      }
      else if (bVar2 == 0x7f) {
        uVar6 = uVar6 | 0x20;
      }
      acStack_100[(int)(uint)bVar2] = '\x01';
    }
    if (param_2 == (byte *)0x0) {
      bVar4 = true;
    }
    if (!bVar4) {
LAB_00441858:
      local_10c = 0;
      if (*__s == 0) {
        sVar7 = 0;
      }
      else if (__s[1] == 0) {
        sVar7 = 1;
      }
      else if (__s[2] == 0) {
        sVar7 = 2;
      }
      else {
        sVar7 = strlen((char *)__s);
      }
      uVar8 = FUN_0043dcd4(__s,sVar7,&local_10c,param_2,uVar6);
      if (param_3 != (long *)0x0) {
        *param_3 = (long)(__s + local_10c);
      }
      lVar11 = (long)local_10c;
      pbVar10 = __s + lVar11;
      bVar2 = __s[lVar11];
      if (bVar2 != 0) {
        local_108.__count = 0;
        local_108.__value.__wch = 0;
        if (locale_mb_cur_max < 2) {
          local_10c = local_10c + 1;
        }
        else {
          iVar5 = FUN_0043db6c(*pbVar10);
          if (iVar5 == 0) {
            uVar9 = mbrlen((char *)pbVar10,sVar7 - lVar11,&local_108);
          }
          else {
            uVar9 = 1;
          }
          if (uVar9 < 0xfffffffffffffffe) {
            iVar5 = local_10c + (int)uVar9;
            if (uVar9 == 0) {
              iVar5 = local_10c + 1;
            }
          }
          else {
            iVar5 = local_10c + 1;
          }
          local_10c = iVar5;
        }
        while( true ) {
          bVar3 = __s[local_10c];
          uVar6 = (uint)bVar3;
          if (bVar3 == 0) break;
          if ((bVar3 != 0x20 && bVar3 != 9) && bVar3 != 10) {
            if (bVar2 == 0x20 || (byte)(bVar2 - 9) < 2) goto LAB_00441a0c;
            break;
          }
          if (acStack_100[(int)(uint)bVar3] == '\0') break;
          local_10c = local_10c + 1;
        }
      }
LAB_00441928:
      *param_1 = (long)(__s + local_10c);
      return uVar8;
    }
    for (; bVar2 = *__s, bVar2 != 0; __s = __s + 1) {
      if (((bVar2 != 0x20 && bVar2 != 9) && bVar2 != 10) || (acStack_100[(int)(uint)bVar2] == '\0'))
      goto LAB_00441858;
    }
    *param_1 = (long)__s;
    if (param_3 != (long *)0x0) {
      *param_3 = (long)__s;
    }
  }
  return 0;
LAB_00441a0c:
  if (acStack_100[(int)uVar6] == '\0') goto LAB_00441928;
  local_10c = local_10c + 1;
  uVar6 = (uint)__s[local_10c];
  if ((uVar6 == 0) ||
     (uVar1 = uVar6 - 9 & 0xff, (uVar6 != 0x20 && uVar1 != 0) && (uVar6 == 0x20 || uVar1 != 1)))
  goto LAB_00441928;
  goto LAB_00441a0c;
}

