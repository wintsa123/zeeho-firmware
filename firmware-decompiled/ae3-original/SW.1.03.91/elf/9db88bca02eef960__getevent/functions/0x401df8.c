// 功能：功能未能确认；可见对 open、__errno_location 的调用。
// rea decompile_all
// name: FUN_00401df8
// address: 0x401df8
// body: available
// range: 0x401df8-0x40231f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6518a15888d7203f81861729fbf9257ec5e41e1b64f89e1e08ef5df14d833996
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00401df8(char *param_1,uint param_2)

{
  undefined8 *puVar1;
  FILE *pFVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined8 uVar6;
  ushort local_118;
  ushort local_116;
  ushort local_114;
  ushort local_112;
  char local_110 [79];
  undefined1 local_c1;
  char local_c0 [79];
  undefined1 local_71;
  char local_70 [79];
  undefined1 local_21;
  undefined4 local_20;
  uint local_1c;
  void *local_18;
  void *local_10;
  int local_4;
  
  local_20 = 1;
  local_4 = open(param_1,2);
  pFVar2 = stderr;
  if (local_4 < 0) {
    if ((param_2 & 1) != 0) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      fprintf(pFVar2,"could not open %s, %s\n",param_1,pcVar5);
    }
    uVar6 = 0xffffffff;
  }
  else {
    iVar3 = ioctl(local_4,0x80044501,&local_1c);
    pFVar2 = stderr;
    if (iVar3 == 0) {
      iVar3 = ioctl(local_4,0x80084502,&local_118);
      pFVar2 = stderr;
      if (iVar3 == 0) {
        local_21 = 0;
        local_71 = 0;
        local_c1 = 0;
        iVar3 = ioctl(local_4,0x804f4506,local_70);
        if (iVar3 < 1) {
          local_70[0] = '\0';
        }
        iVar3 = ioctl(local_4,0x804f4507,local_c0);
        if (iVar3 < 1) {
          local_c0[0] = '\0';
        }
        iVar3 = ioctl(local_4,0x804f4508,local_110);
        if (iVar3 < 1) {
          local_110[0] = '\0';
        }
        iVar3 = ioctl(local_4,0x400445a0,&local_20);
        pFVar2 = stderr;
        if (iVar3 != 0) {
          piVar4 = __errno_location();
          pcVar5 = strerror(*piVar4);
          fprintf(pFVar2,"Can\'t enable monotonic clock reporting: %s\n",pcVar5);
        }
        local_10 = realloc(DAT_00418b18,(long)(DAT_00418b28 + 1) << 3);
        if (local_10 == (void *)0x0) {
          fwrite("out of memory\n",1,0xe,stderr);
          uVar6 = 0xffffffff;
        }
        else {
          DAT_00418b18 = local_10;
          local_18 = realloc(DAT_00418b20,(long)(DAT_00418b28 + 1) << 3);
          if (local_18 == (void *)0x0) {
            fwrite("out of memory\n",1,0xe,stderr);
            uVar6 = 0xffffffff;
          }
          else {
            DAT_00418b20 = local_18;
            if ((param_2 & 2) != 0) {
              printf("add device %d: %s\n",DAT_00418b28,param_1);
            }
            if ((param_2 & 8) != 0) {
              printf("  bus:      %04x\n  vendor    %04x\n  product   %04x\n  version   %04x\n",
                     (uint)local_118,(uint)local_116,(uint)local_114,(uint)local_112);
            }
            if ((param_2 & 4) != 0) {
              printf("  name:     \"%s\"\n",local_70);
            }
            if ((param_2 & 8) != 0) {
              printf("  location: \"%s\"\n  id:       \"%s\"\n",local_c0,local_110);
            }
            if ((param_2 & 0x10) != 0) {
              printf("  version:  %d.%d.%d\n",(int)local_1c >> 0x10,(int)local_1c >> 8 & 0xff,
                     local_1c & 0xff);
            }
            if ((param_2 & 0x20) != 0) {
              FUN_004013e0(local_4,param_2);
            }
            if ((param_2 & 0x40) != 0) {
              FUN_00401290(local_4);
            }
            if ((param_2 & 0x80) != 0) {
              FUN_00401c68(local_118,local_116,local_114);
            }
            *(int *)((long)DAT_00418b18 + (long)DAT_00418b28 * 8) = local_4;
            *(undefined2 *)((long)DAT_00418b18 + (long)DAT_00418b28 * 8 + 4) = 1;
            puVar1 = (undefined8 *)((long)DAT_00418b20 + (long)DAT_00418b28 * 8);
            pcVar5 = strdup(param_1);
            *puVar1 = pcVar5;
            DAT_00418b28 = DAT_00418b28 + 1;
            uVar6 = 0;
          }
        }
      }
      else {
        if ((param_2 & 1) != 0) {
          piVar4 = __errno_location();
          pcVar5 = strerror(*piVar4);
          fprintf(pFVar2,"could not get driver id for %s, %s\n",param_1,pcVar5);
        }
        uVar6 = 0xffffffff;
      }
    }
    else {
      if ((param_2 & 1) != 0) {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        fprintf(pFVar2,"could not get driver version for %s, %s\n",param_1,pcVar5);
      }
      uVar6 = 0xffffffff;
    }
  }
  return uVar6;
}

