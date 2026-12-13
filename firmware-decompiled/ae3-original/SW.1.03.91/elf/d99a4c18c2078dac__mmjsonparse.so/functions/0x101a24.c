// 功能：功能未能确认；可见对 getMSG、getRawMsg 的调用。
// rea decompile_all
// name: FUN_00101a24
// address: 0x101a24
// body: available
// range: 0x101a24-0x101c63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70b4968943d50783b6232e3c337f65da645317265b162897e12571e37e95dfdb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00101a24(undefined8 *param_1,long *param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort **ppuVar6;
  size_t sVar7;
  long lVar8;
  char *pcVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  char *pcVar13;
  undefined1 auStack_c [4];
  byte *local_8;
  
  pcVar13 = (char *)*param_2;
  uVar12 = *param_1;
  if (*pcVar13 == '\0') {
    local_8 = (byte *)getMSG(uVar12);
  }
  else {
    getRawMsg(uVar12,&local_8,auStack_c);
  }
  do {
    pbVar1 = local_8;
    bVar2 = *local_8;
    if (bVar2 == 0) {
LAB_00101b54:
      if (_Debug != 0) {
        dbgprintf("mmjsonparse: no JSON cookie: \'%s\'\n",pbVar1);
      }
LAB_00101b74:
      uVar10 = fjson_object_new_object();
      uVar11 = fjson_object_new_string(local_8);
      fjson_object_object_add(uVar10,"msg",uVar11);
      msgAddJSON(uVar12,*(undefined8 *)(pcVar13 + 0x10),uVar10,0,0);
      uVar10 = 0;
LAB_00101c10:
      MsgSetParseSuccess(uVar12,uVar10);
      return 0;
    }
    ppuVar6 = __ctype_b_loc();
    if (((*ppuVar6)[bVar2] >> 0xd & 1) == 0) {
      iVar5 = *(int *)(pcVar13 + 0x18);
      iVar4 = strncmp((char *)pbVar1,*(char **)(pcVar13 + 8),(long)iVar5);
      iVar3 = _Debug;
      if (iVar4 == 0) {
        pbVar1 = pbVar1 + iVar5;
        local_8 = pbVar1;
        sVar7 = strlen((char *)pbVar1);
        if (iVar3 != 0) {
          dbgprintf("mmjsonparse: toParse: \'%s\'\n",pbVar1);
        }
        fjson_tokener_reset(param_2[1]);
        lVar8 = fjson_tokener_parse_ex(param_2[1],pbVar1,sVar7 & 0xffffffff);
        if (_Debug == 0) {
LAB_00101b30:
          if (lVar8 == 0) goto LAB_00101b74;
        }
        else {
          if (lVar8 == 0) {
            if (*(int *)(param_2[1] + 0x24) == 1) {
              pcVar9 = "Unterminated input";
            }
            else {
              pcVar9 = (char *)fjson_tokener_error_desc();
              if (pcVar9 == (char *)0x0) goto LAB_00101b74;
            }
LAB_00101b10:
            if (_Debug != 0) {
              dbgprintf("mmjsonparse: Error parsing JSON \'%s\': %s\n",pbVar1,pcVar9);
            }
            goto LAB_00101b30;
          }
          if ((ulong)(long)*(int *)(param_2[1] + 0x20) < sVar7) {
            pcVar9 = "Extra characters after JSON object";
            goto LAB_00101b10;
          }
          iVar5 = fjson_object_is_type(lVar8,4);
          if (iVar5 == 0) {
            pcVar9 = "JSON value is not an object";
            goto LAB_00101b10;
          }
        }
        if (((ulong)(long)*(int *)(param_2[1] + 0x20) < sVar7) ||
           (iVar5 = fjson_object_is_type(lVar8,4), iVar5 == 0)) {
          fjson_object_put(lVar8);
          goto LAB_00101b74;
        }
        msgAddJSON(uVar12,*(undefined8 *)(*param_2 + 0x10),lVar8,0,0);
        uVar10 = 1;
        goto LAB_00101c10;
      }
      goto LAB_00101b54;
    }
    local_8 = pbVar1 + 1;
  } while( true );
}

