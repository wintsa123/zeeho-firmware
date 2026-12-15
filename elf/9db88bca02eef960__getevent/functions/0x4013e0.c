// 功能：功能未能确认；可见对 ioctl、realloc 的调用。
// rea decompile_all
// name: FUN_004013e0
// address: 0x4013e0
// body: available
// range: 0x4013e0-0x401a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6518a15888d7203f81861729fbf9257ec5e41e1b64f89e1e08ef5df14d833996
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004013e0(int param_1,uint param_2)

{
  uchar param2;
  uint uVar1;
  int iVar2;
  size_t sVar3;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  char *local_50;
  int local_44;
  void *local_40;
  uchar local_35;
  uint local_34;
  undefined **local_30;
  int local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  char *local_18;
  long local_10;
  void *local_8;
  
  local_8 = (void *)0x0;
  local_10 = 0;
  local_40 = (void *)0x0;
  puts("  events:");
  local_1c = 1;
  do {
    if (0x1f < (int)local_1c) {
      if (local_8 != (void *)0x0) {
        free(local_8);
      }
      return 0;
    }
    local_34 = 0;
    while (local_44 = ioctl(param_1,(ulong)(local_1c + 0x20 | 0x80004500) | local_10 << 0x10,local_8
                           ), local_10 <= local_44) {
      local_10 = (long)(local_44 + 0x10);
      local_40 = realloc(local_8,local_10 * 2);
      if (local_40 == (void *)0x0) {
        fprintf(stderr,"failed to allocate buffer of size %d\n",(int)local_10);
        return 1;
      }
      local_8 = local_40;
    }
    local_28 = 0;
    switch(local_1c) {
    case 1:
      local_28 = ioctl(param_1,(ulong)(local_44 << 0x10 | 0x80004518),(long)local_8 + local_10);
      local_18 = "KEY";
      local_30 = &PTR_s_KEY_RESERVED_004164d8;
      break;
    case 2:
      local_18 = "REL";
      local_30 = &PTR_s_REL_X_00418378;
      break;
    case 3:
      local_18 = "ABS";
      local_30 = &PTR_s_ABS_X_00418438;
      break;
    case 4:
      local_18 = "MSC";
      local_30 = &PTR_s_MSC_SERIAL_00418788;
      break;
    case 5:
      local_28 = ioctl(param_1,local_10 << 0x10 | 0x8000451b,(long)local_8 + local_10);
      local_18 = "SW ";
      local_30 = &PTR_s_SW_LID_004186a8;
      break;
    default:
      local_28 = 0;
      local_18 = "???";
      local_30 = (undefined **)0x0;
      break;
    case 0x11:
      local_28 = ioctl(param_1,(ulong)(local_44 << 0x10 | 0x80004519),(long)local_8 + local_10);
      local_18 = "LED";
      local_30 = &PTR_s_LED_NUML_004187f8;
      break;
    case 0x12:
      local_28 = ioctl(param_1,(ulong)(local_44 << 0x10 | 0x8000451a),(long)local_8 + local_10);
      local_18 = "SND";
      local_30 = &PTR_s_SND_CLICK_00418908;
      break;
    case 0x14:
      local_18 = "REP";
      local_30 = &PTR_s_REP_DELAY_004188c8;
      break;
    case 0x15:
      local_18 = "FF ";
      local_30 = &PTR_s_FF_RUMBLE_004189c8;
      break;
    case 0x16:
      local_18 = "PWR";
      local_30 = (undefined **)0x0;
      break;
    case 0x17:
      local_18 = "FFS";
      local_30 = &PTR_s_FF_STATUS_STOPPED_00418988;
    }
    for (local_20 = 0; local_20 < local_44; local_20 = local_20 + 1) {
      for (local_24 = 0; (int)local_24 < 8; local_24 = local_24 + 1) {
        if (((int)(uint)*(byte *)((long)local_8 + (long)local_20) >> (local_24 & 0x1f) & 1U) != 0) {
          if ((local_20 < local_28) &&
             (((int)(uint)*(byte *)((long)local_8 + local_20 + local_10) >> (local_24 & 0x1f) & 1U)
              != 0)) {
            local_35 = '*';
          }
          else {
            local_35 = ' ';
          }
          if (local_34 == 0) {
            printf("    %s (%04x):",local_18,local_1c);
          }
          else {
            if ((param_2 & 0x10000) == 0) {
              uVar1 = 7;
            }
            else {
              uVar1 = 3;
            }
            if (((uVar1 & local_34) == 0) || (local_1c == 3)) {
              printf("\n               ");
            }
          }
          if ((local_30 == (undefined **)0x0) || ((param_2 & 0x10000) == 0)) {
            printf(" %04x%c",local_20 * 8 + local_24,local_35);
          }
          else {
            local_50 = (char *)FUN_00401240(local_30,local_20 * 8 + local_24);
            param2 = local_35;
            if (local_50 == (char *)0x0) {
              printf(" %04x%c                ",local_20 * 8 + local_24,local_35);
            }
            else {
              sVar3 = strlen(local_50);
              printf(" %.20s%c%*s",local_50,param2,0x14 - (int)sVar3,"");
            }
          }
          if ((local_1c == 3) &&
             (iVar2 = ioctl(param_1,(ulong)(local_20 * 8 + local_24 + 0x40 | 0x80184500),&local_68),
             iVar2 == 0)) {
            printf(" : value %d, min %d, max %d, fuzz %d, flat %d, resolution %d",local_68,local_64,
                   local_60,local_5c,local_58,local_54);
          }
          local_34 = local_34 + 1;
        }
      }
    }
    if (local_34 != 0) {
      putchar(10);
    }
    local_1c = local_1c + 1;
  } while( true );
}

