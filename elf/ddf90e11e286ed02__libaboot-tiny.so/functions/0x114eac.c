// 功能：功能未能确认；可见对 __isoc99_sscanf、strlen 的调用。
// rea decompile_all
// name: FUN_00114eac
// address: 0x114eac
// body: available
// range: 0x114eac-0x1156eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00114eac(short *param_1,char param_2,char *param_3)

{
  short sVar1;
  int iVar2;
  size_t sVar3;
  ulong uVar4;
  char acStack_a8 [132];
  uint local_24;
  undefined1 auStack_20 [16];
  undefined4 local_10;
  int local_c;
  int local_8;
  char local_1;
  
  FUN_00105fdc("[%-4s: %-10s] ",&DAT_00125978,"Download");
  FUN_00105fdc("[download] PROCESS_BEGIN\n");
  local_1 = '\x01';
  sVar1 = *param_1;
  if (sVar1 == 0x102) goto LAB_00114f50;
  if (sVar1 == 0x15d) goto LAB_001155e4;
  if (sVar1 != 0) {
    *param_1 = 0;
    return 3;
  }
  FUN_00105fdc("[%-4s: %-10s] ",&DAT_00125978,"Download");
  FUN_00105fdc("[download] PROCESS_END\n");
LAB_00114f40:
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          local_1 = '\0';
          *param_1 = 0x102;
LAB_00114f50:
          if (local_1 == '\0') {
            return 1;
          }
          FUN_00105fdc("[%-4s: %-10s] ",&DAT_00125978,"Download");
          FUN_00105fdc("[download] PROCESS_YIELD ev=%x\n",param_2);
          if (param_2 != -0x7e) break;
          DAT_0014a728 = '\0';
          FUN_00105fdc("[%-4s: %-10s] ",&DAT_00125978,"Download");
          FUN_00105fdc("[download] ev == PROCESS_EVENT_POLL\n");
          iVar2 = FUN_00107ab8(&DAT_00147280);
          if (iVar2 < 1) {
            FUN_00105fdc("[%-4s: %-10s] ",&DAT_00125978,"Download");
            FUN_00105fdc("[download] download_read_line(cmd_line) <= 0\n");
            FUN_00104d88(0xffffffff,"FAILED");
          }
          else {
            local_c = __isoc99_sscanf(&DAT_00147280,"%08s%08x",auStack_20,&local_24);
            if ((local_c == 2) && (local_24 == DAT_00147ce8)) {
              FUN_00105fdc("[%-4s: %-10s] ",&DAT_00125978,"Download");
              FUN_00105fdc("Found firmware with magic \"%s\" and size %u\n",auStack_20,local_24);
              iVar2 = FUN_00107a34(&DAT_00147280,&DAT_0014b4c0);
              if (0 < iVar2) {
                sVar3 = strlen((char *)&DAT_00147280);
                FUN_00105d50(&DAT_00147280,sVar3);
              }
            }
            else {
              FUN_00105fdc("[%-4s: %-10s] ",&DAT_00125978,"Download");
              FUN_00105fdc("[download] um != 2 || size != firmware_size\n");
              FUN_00104d88(0xffffffff,"FAILED");
            }
          }
        }
        if (param_2 == '\0') break;
        if (param_2 == -0x78) {
          FUN_00104d88(0,"SUCCEEDED");
          FUN_00108a1c(&DAT_00151058);
        }
      }
      sVar3 = strlen((char *)&DAT_00147280);
      if ((7 < sVar3) && (iVar2 = memcmp(&DAT_00147280,"getvar:",7), iVar2 == 0)) break;
      sVar3 = strlen((char *)&DAT_00147280);
      if ((sVar3 < 10) || (iVar2 = memcmp(&DAT_00147280,"download:",9), iVar2 != 0)) {
        iVar2 = strcmp((char *)&DAT_0014b4c0,param_3);
        if (iVar2 == 0) goto LAB_00115394;
        FUN_00105fdc("[%-4s: %-10s] ",&DAT_00125978,"Download");
        FUN_00105fdc("[download] strcmp response=%s, data = %s \n",&DAT_0014b4c0,param_3);
        FUN_00104d88(0xffffffff,"FAILED");
      }
      else {
        uVar4 = strtoul(&DAT_00147289,(char **)0x0,0x10);
        local_10 = (undefined4)uVar4;
        iVar2 = FUN_00107814(uVar4 & 0xffffffff,&DAT_0014b4c0,param_3);
        if (iVar2 < 0) {
          FUN_00105fdc("[%-4s: %-10s] ",&DAT_00125978,"Download");
          FUN_00105fdc("[download] download_handle_download <0 \n");
          FUN_00104d88(0xffffffff,"FAILED");
        }
        else {
          iVar2 = FUN_001076d0(local_10);
          if (iVar2 < 0) {
            FUN_00105fdc("[%-4s: %-10s] ",&DAT_00125978,"Download");
            FUN_00105fdc("[download] download_do_download_data <0 \n");
            FUN_00104d88(0xffffffff,"FAILED");
          }
          else {
            strcpy((char *)&DAT_00147280,(char *)&DAT_0014b4c0);
            iVar2 = FUN_00107ab8(&DAT_0014b4c0);
            if (iVar2 < 1) {
              FUN_00105fdc("[%-4s: %-10s] ",&DAT_00125978,"Download");
              FUN_00105fdc("[download] download_read_line  response <0 \n");
              FUN_00104d88(0xffffffff,"FAILED");
            }
          }
        }
      }
    }
    strcpy(acStack_a8,(char *)((long)&DAT_00147280 + 7));
    iVar2 = FUN_001078bc(acStack_a8,&DAT_0014b4c0,param_3);
    if (-1 < iVar2) break;
    FUN_00105fdc("[%-4s: %-10s] ",&DAT_00125978,"Download");
    FUN_00105fdc("[download] download_handle_getvar <0 \n");
    FUN_00104d88(0xffffffff,"FAILED");
  }
LAB_00115394:
  local_8 = 0;
  if (DAT_0014a728 == '\x01') {
    if (DAT_0014b4b8 != '\x01') {
      FUN_00104d88(0,"SUCCEEDED");
      goto LAB_00114f40;
    }
  }
  else {
    local_8 = FUN_00107a34(&DAT_00147280,&DAT_0014b4c0);
  }
  if (local_8 < 1) {
    if (local_8 < 0) {
      FUN_00105fdc("[%-4s: %-10s] ",&DAT_00125978,"Download");
      FUN_00105fdc("[download] rc =%d,<0 \n",local_8);
      FUN_00104d88(0xffffffff,"FAILED");
    }
    else {
      DAT_0014a728 = '\x01';
      if (DAT_0014b4b8 == '\0') {
        if (DAT_0014a72c == 0) {
          DAT_00147280._0_4_ = 0x706d6f63;
          DAT_00147280._4_4_ = 0x6574656c;
          DAT_00147288 = '\0';
        }
      }
      else if (DAT_0014a72c == 1) {
        DAT_00147280._0_4_ = 0x6f626572;
        DAT_00147280._4_4_ = CONCAT13(DAT_00147280._7_1_,0x746f);
        DAT_0014a72c = 0;
      }
      else if (DAT_0014a72c == 0) {
        DAT_00147280._0_4_ = 0x706d6f63;
        DAT_00147280._4_4_ = 0x6574656c;
        DAT_00147288 = '\0';
        DAT_0014a72c = 2;
      }
      else if (DAT_0014a72c == 2) {
        DAT_00147280._0_4_ = 0x63736964;
        DAT_00147280._4_4_ = 0x656e6e6f;
        DAT_00147288 = 'c';
        _DAT_00147289 = 0x74;
        FUN_001089ec(&DAT_00151058,0x21);
        local_1 = '\0';
        *param_1 = 0x15d;
LAB_001155e4:
        if ((local_1 == '\0') || (iVar2 = FUN_00108958(&DAT_00151058), iVar2 == 0)) {
          return 1;
        }
        FUN_001089ec(&DAT_00151058,100);
      }
      DAT_0014b4c0 = 0x59414b4f;
      uRam000000000014b4c4 = 0;
      sVar3 = strlen((char *)&DAT_00147280);
      FUN_00105d50(&DAT_00147280,sVar3);
    }
  }
  else {
    iVar2 = strcmp((char *)&DAT_00147280,"call");
    if (((iVar2 == 0) && (DAT_00147d20 != '\0')) && (iVar2 = FUN_00105aa8(), iVar2 == 0)) {
      DAT_00147280._0_4_ = 0x706f6e;
    }
    sVar3 = strlen((char *)&DAT_00147280);
    FUN_00105d50(&DAT_00147280,sVar3);
  }
  goto LAB_00114f40;
}

