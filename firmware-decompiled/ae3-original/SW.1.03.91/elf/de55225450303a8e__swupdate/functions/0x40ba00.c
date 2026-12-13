// 功能：功能未能确认；可见对 strcpy、snprintf 的调用。
// rea decompile_all
// name: FUN_0040ba00
// address: 0x40ba00
// body: available
// range: 0x40ba00-0x40bf97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040ba00(long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  char *pcVar8;
  undefined8 uVar9;
  char *pcVar10;
  long lVar11;
  char acStack_1d50 [2048];
  undefined1 auStack_1550 [536];
  undefined2 local_1338;
  undefined2 uStack_1336;
  undefined2 uStack_1334;
  undefined1 auStack_1332 [2186];
  char acStack_aa8 [536];
  char local_890 [8];
  undefined1 auStack_888 [2184];
  
  lVar11 = 0;
  while (iVar1 = (*(code *)(&PTR_FUN_0041da08)[lVar11])(param_1,param_2), iVar1 != 0) {
    lVar11 = lVar11 + 1;
    if (lVar11 == 3) {
      if (0 < DAT_004374f8) {
        if (DAT_004374f8 < 4) {
          strcpy(acStack_aa8,"ERROR : no parser available to parse sw-description!");
        }
        else {
          snprintf(acStack_aa8,0x800,
                   "ERROR %s : %s : %d : no parser available to parse sw-description!",
                   "core/parser.c","parse",0x102);
        }
        FUN_0040a164(4,0,1,acStack_aa8);
      }
      return iVar1;
    }
  }
  lVar11 = param_1 + 0x928;
  iVar1 = FUN_0040b8b0(param_1 + 0x930,4,1,"scripts");
  iVar2 = FUN_0040b8b0(lVar11,3,0,"images / files");
  iVar3 = FUN_0040b8b0(lVar11,0x10,2,"partitions");
  iVar4 = FUN_0040b8b0(param_1 + 0x938,8,1,"bootloader");
  if ((iVar3 != 0 || iVar4 != 0) || (iVar1 != 0 || iVar2 != 0)) {
    return -0x16;
  }
  memset(auStack_1550,0,0xaa8);
  local_1338 = 0x6275;
  uStack_1336 = 0x6f6f;
  uStack_1334 = 0x74;
  memset(auStack_1332,0,0xfa);
  memset(acStack_aa8,0,0xaa8);
  builtin_strncpy(local_890,"bootenv",8);
  memset(auStack_888,0,0xf8);
  if (((*(long *)(param_1 + 0x940) != 0) && (lVar7 = FUN_0040a58c(auStack_1550), lVar7 == 0)) &&
     (lVar7 = FUN_0040a58c(acStack_aa8), lVar7 == 0)) {
    if (DAT_004374f8 < 1) {
      return -0x16;
    }
    if (DAT_004374f8 < 4) {
      snprintf(acStack_1d50,0x800,"ERROR : bootloader support absent but %s has bootloader section!"
               ,"sw-description");
    }
    else {
      snprintf(acStack_1d50,0x800,
               "ERROR %s : %s : %d : bootloader support absent but %s has bootloader section!",
               "core/parser.c","parse",0x11a,"sw-description");
    }
    FUN_0040a164(4,0,1,acStack_1d50);
    return -0x16;
  }
  iVar1 = FUN_0040b93c(lVar11);
  if (iVar1 == 0) {
    iVar2 = FUN_0040b93c(param_1 + 0x930);
    iVar1 = 0;
    if (iVar2 != 0) goto LAB_0040bb7c;
  }
  else {
LAB_0040bb7c:
    iVar1 = -0x16;
  }
  if (*(int *)(param_1 + 0xa68) == 0) {
LAB_0040bc34:
    if (*(int *)(param_1 + 0xa6c) == 0) {
LAB_0040bca8:
      for (pcVar10 = *(char **)(param_1 + 0x928); pcVar10 != (char *)0x0;
          pcVar10 = *(char **)(pcVar10 + 0xa98)) {
        if (((*pcVar10 != '\0') && (pcVar10[0x100] != '\0')) && (*(int *)(pcVar10 + 0x200) != 0)) {
          for (pcVar8 = *(char **)(param_1 + 0x920); pcVar8 != (char *)0x0;
              pcVar8 = *(char **)(pcVar8 + 0x208)) {
            iVar2 = strncmp(pcVar10,pcVar8,0x100);
            if ((iVar2 == 0) && (iVar2 = strncmp(pcVar10 + 0x100,pcVar8 + 0x100,0x100), iVar2 == 0))
            {
              if (4 < DAT_004374f8) {
                snprintf(acStack_1d50,0x800,"[%s] : %s(%s) already installed, skipping...",
                         "is_image_installed",pcVar10,pcVar10 + 0x100);
                FUN_0040a164(2,0,5,acStack_1d50);
              }
              lVar7 = *(long *)(pcVar10 + 0xa98);
              if (lVar7 != 0) {
                *(undefined8 *)(lVar7 + 0xaa0) = *(undefined8 *)(pcVar10 + 0xaa0);
              }
              **(long **)(pcVar10 + 0xaa0) = lVar7;
              FUN_00410c84(pcVar10);
              break;
            }
          }
        }
      }
      pcVar10 = *(char **)(param_1 + 0x928);
      do {
        if (pcVar10 == (char *)0x0) {
          FUN_0040b30c(lVar11);
          FUN_00413244();
          return iVar1;
        }
        if (((*pcVar10 != '\0') && (pcVar10[0x100] != '\0')) && (*(int *)(pcVar10 + 0x204) != 0)) {
          for (pcVar8 = *(char **)(param_1 + 0x920); pcVar8 != (char *)0x0;
              pcVar8 = *(char **)(pcVar8 + 0x208)) {
            uVar5 = FUN_00410340(pcVar8 + 0x100);
            uVar6 = FUN_00410340(pcVar10 + 0x100);
            iVar2 = strncmp(pcVar10,pcVar8,0x100);
            if ((iVar2 == 0) && (uVar6 <= uVar5)) {
              if (4 < DAT_004374f8) {
                snprintf(acStack_1d50,0x800,
                         "[%s] : %s(%s) has a higher version installed, skipping...",
                         "is_image_higher",pcVar10,pcVar10 + 0x100);
                FUN_0040a164(2,0,5,acStack_1d50);
              }
              lVar7 = *(long *)(pcVar10 + 0xa98);
              if (lVar7 != 0) {
                *(undefined8 *)(lVar7 + 0xaa0) = *(undefined8 *)(pcVar10 + 0xaa0);
              }
              **(long **)(pcVar10 + 0xaa0) = lVar7;
              FUN_00410c84(pcVar10);
              break;
            }
          }
        }
        pcVar10 = *(char **)(pcVar10 + 0xa98);
      } while( true );
    }
    pcVar10 = (char *)(param_1 + 0xf74);
    iVar2 = strcmp((char *)(param_1 + 0x300),pcVar10);
    if (iVar2 != 0) goto LAB_0040bca8;
    if (DAT_004374f8 < 1) {
      return -1;
    }
    if (3 < DAT_004374f8) {
      pcVar8 = "ERROR %s : %s : %d : No reinstalling allowed: new version %s == installed %s";
      uVar9 = 0x147;
      goto LAB_0040bbf0;
    }
    pcVar8 = "ERROR : No reinstalling allowed: new version %s == installed %s";
  }
  else {
    pcVar10 = (char *)(param_1 + 0xe74);
    uVar5 = FUN_00410340(pcVar10);
    uVar6 = FUN_00410340(param_1 + 0x300);
    if (uVar5 <= uVar6) goto LAB_0040bc34;
    if (DAT_004374f8 < 1) {
      return -1;
    }
    if (3 < DAT_004374f8) {
      pcVar8 = "ERROR %s : %s : %d : No downgrading allowed: new version %s <= installed %s";
      uVar9 = 0x13a;
LAB_0040bbf0:
      snprintf(acStack_1d50,0x800,pcVar8,"core/parser.c","parse",uVar9,param_1 + 0x300,pcVar10);
      goto LAB_0040bbfc;
    }
    pcVar8 = "ERROR : No downgrading allowed: new version %s <= installed %s";
  }
  snprintf(acStack_1d50,0x800,pcVar8,param_1 + 0x300,pcVar10);
LAB_0040bbfc:
  FUN_0040a164(4,0,1,acStack_1d50);
  return -1;
}

