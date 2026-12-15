// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_read_temp_dcxo_table
// address: 0x167858
// body: available
// range: 0x167858-0x167ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_read_temp_dcxo_table(undefined8 param_1,undefined2 *param_2)

{
  long lVar1;
  undefined2 uVar2;
  int iVar3;
  char *__haystack;
  undefined8 uVar4;
  char *pcVar5;
  char *pcVar6;
  long lVar7;
  size_t sVar8;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  _mcount();
  local_100 = 0;
  uStack_f8 = 0;
  local_f0 = 0;
  uStack_e8 = 0;
  local_e0 = 0;
  uStack_d8 = 0;
  local_d0 = 0;
  uStack_c8 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  local_b0 = 0;
  uStack_a8 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_a0 = 0;
  uStack_98 = 0;
  local_90 = 0;
  uStack_88 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_10 = 0;
  uStack_8 = 0;
  if (param_2 == (undefined2 *)0x0) {
    printk(&DAT_002c26a8,atbm_log);
    uVar4 = 0xffffffff;
  }
  else {
    __haystack = (char *)atbm_mem_alloc(0x400,0x24000c0);
    if (__haystack == (char *)0x0) {
      printk(&DAT_002c26d8,atbm_log);
      uVar4 = 0xffffffff;
    }
    else {
      printk(&DAT_002c2718,atbm_log,"/tmp/temp_dcxo_table.txt");
      memset(__haystack,0,0x400);
      iVar3 = atbm_access_file("/tmp/temp_dcxo_table.txt",__haystack,0x400,1);
      if (0 < iVar3) {
        printk(&DAT_002c2728,atbm_log,__haystack);
        pcVar5 = strstr(__haystack,"temp_table");
        pcVar6 = strstr(__haystack,"delta_dcxo_table");
        if (pcVar5 == (char *)0x0) {
          printk(&DAT_002c2760,atbm_log);
        }
        else {
          iVar3 = (int)pcVar6 - (int)(pcVar5 + 0xb);
          memcpy(&local_100,pcVar5 + 0xb,(long)iVar3);
          *(undefined1 *)((long)&local_100 + (long)(iVar3 + -1)) = 0;
          lVar7 = atbm_CmdLine_strtok_V2(&local_100,&DAT_002c2758);
          uVar2 = atbm_CmdLine_String2SignInteger();
          *param_2 = uVar2;
          iVar3 = 1;
          while (lVar7 != 0) {
            lVar7 = atbm_CmdLine_strtok_V2(0,&DAT_002c2758);
            if (iVar3 < 0xe) {
              uVar2 = atbm_CmdLine_String2SignInteger();
              param_2[iVar3] = uVar2;
              iVar3 = iVar3 + 1;
            }
          }
        }
        if (pcVar6 == (char *)0x0) {
          printk(&DAT_002c2790,atbm_log);
        }
        else {
          pcVar6 = pcVar6 + 0x11;
          sVar8 = strlen(pcVar6);
          memcpy(&local_80,pcVar6,sVar8);
          sVar8 = strlen(pcVar6);
          *(undefined1 *)((long)&local_80 + sVar8) = 0;
          lVar7 = atbm_CmdLine_strtok_V2(&local_80,&DAT_002c2758);
          uVar2 = atbm_CmdLine_String2SignInteger();
          param_2[0xe] = uVar2;
          if (lVar7 != 0) {
            iVar3 = 1;
            do {
              while (lVar7 = atbm_CmdLine_strtok_V2(0,&DAT_002c2758), iVar3 < 0xe) {
                uVar2 = atbm_CmdLine_String2SignInteger();
                lVar1 = (long)iVar3;
                iVar3 = iVar3 + 1;
                param_2[lVar1 + 0xe] = uVar2;
                if (lVar7 == 0) goto LAB_00167930;
              }
            } while (lVar7 != 0);
          }
        }
      }
LAB_00167930:
      atbm_mem_free(__haystack);
      uVar4 = 0;
    }
  }
  return uVar4;
}

