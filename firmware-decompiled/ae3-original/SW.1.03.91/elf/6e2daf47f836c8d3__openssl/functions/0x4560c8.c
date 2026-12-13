// 功能：功能未能确认；可见对 strcmp、strchr 的调用。
// rea decompile_all
// name: FUN_004560c8
// address: 0x4560c8
// body: available
// range: 0x4560c8-0x4563e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004560c8(void)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *format;
  undefined8 uVar5;
  char *pcVar6;
  undefined8 *puVar7;
  ulong uVar8;
  int local_24;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [8];
  
  uVar2 = DAT_00494780;
  lVar1 = DAT_00494778;
  uVar8 = -(ulong)(DAT_00494780 >> 0x1f) & 0xfffffff800000000 | (ulong)DAT_00494780 << 3;
  pcVar6 = *(char **)(DAT_00494778 + uVar8);
  DAT_00494798 = (char *)0x0;
  if ((pcVar6 != (char *)0x0) && (*pcVar6 == '-')) {
    DAT_00494780 = DAT_00494780 + 1;
    iVar3 = strcmp(pcVar6,"--");
    if (iVar3 != 0) {
      pcVar4 = pcVar6 + 2;
      if (pcVar6[1] != '-') {
        pcVar4 = pcVar6 + 1;
      }
      DAT_004947a0 = pcVar4 + -1;
      pcVar6 = strchr(pcVar4,0x3d);
      if (pcVar6 != (char *)0x0) {
        DAT_00494798 = pcVar6 + 1;
        *pcVar6 = '\0';
      }
      puVar7 = DAT_00494788;
      do {
        pcVar6 = (char *)*puVar7;
        if (pcVar6 == (char *)0x0) {
          if (DAT_00494790 != 0) {
            DAT_004947a8 = pcVar4;
            return *(undefined4 *)(DAT_00494790 + 8);
          }
          format = "%s: Option unknown option -%s\n";
LAB_004561e8:
          BIO_printf(bio_err,format,&DAT_00494750,pcVar4);
          return 0xffffffff;
        }
        iVar3 = strcmp(pcVar4,pcVar6);
        if (iVar3 == 0) {
          iVar3 = *(int *)((long)puVar7 + 0xc);
          if (iVar3 == 0x2d || iVar3 == 0) {
            if (DAT_00494798 == (char *)0x0) goto LAB_0045624c;
            format = "%s: Option -%s does not take a value\n";
            goto LAB_004561e8;
          }
          if (DAT_00494798 == (char *)0x0) {
            pcVar4 = *(char **)(lVar1 + uVar8 + 8);
            if (pcVar4 == (char *)0x0) {
              format = "%s: Option -%s needs a value\n";
              pcVar4 = pcVar6;
              goto LAB_004561e8;
            }
            DAT_00494780 = uVar2 + 2;
            DAT_00494798 = pcVar4;
          }
          if (iVar3 != 99) {
            if (99 < iVar3) {
              if (iVar3 != 0x6e) {
                if (iVar3 < 0x6f) {
                  if (iVar3 == 0x66) goto LAB_00456378;
                  if (iVar3 != 0x6c) goto LAB_0045624c;
                  iVar3 = FUN_00455ddc(DAT_00494798,auStack_20);
                }
                else {
                  if (iVar3 == 0x70) goto LAB_004562f4;
                  if (iVar3 != 0x75) goto LAB_0045624c;
                  iVar3 = FUN_0045602c(DAT_00494798,auStack_18);
                }
LAB_0045635c:
                if (iVar3 == 0) {
                  pcVar6 = "%s: Invalid number \"%s\" for -%s\n";
                  uVar5 = *puVar7;
                  goto LAB_00456334;
                }
                goto LAB_0045624c;
              }
LAB_004562f4:
              iVar3 = FUN_00455e80(DAT_00494798,&local_24);
              if ((iVar3 != 0) && ((*(int *)((long)puVar7 + 0xc) != 0x70 || (0 < local_24))))
              goto LAB_0045624c;
              uVar5 = *puVar7;
              pcVar6 = "%s: Non-positive number \"%s\" for -%s\n";
              goto LAB_00456334;
            }
            if (0x46 < iVar3) {
              if (iVar3 == 0x4d) {
                iVar3 = FUN_00455eec(DAT_00494798,auStack_10);
              }
              else {
                if (iVar3 != 0x55) goto LAB_0045624c;
                iVar3 = FUN_00455f90(DAT_00494798,auStack_8);
              }
              goto LAB_0045635c;
            }
            if (iVar3 < 0x45) {
              if ((iVar3 != 0x2f) || (iVar3 = FUN_00453b1c(DAT_00494798), 0 < iVar3))
              goto LAB_0045624c;
              format = "%s: Not a directory: %s\n";
              pcVar4 = DAT_00494798;
              goto LAB_004561e8;
            }
          }
LAB_00456378:
          if (iVar3 == 99) {
            uVar5 = 10;
          }
          else if (iVar3 == 0x45) {
            uVar5 = 0x12;
          }
          else {
            uVar5 = 0x7be;
            if (iVar3 == 0x46) {
              uVar5 = 2;
            }
          }
          iVar3 = FUN_00455a48(DAT_00494798,uVar5,&local_24);
          if (iVar3 != 0) {
LAB_0045624c:
            return *(undefined4 *)(puVar7 + 1);
          }
          pcVar6 = "%s: Invalid format \"%s\" for -%s\n";
          uVar5 = *puVar7;
LAB_00456334:
          BIO_printf(bio_err,pcVar6,&DAT_00494750,DAT_00494798,uVar5);
          return 0xffffffff;
        }
        puVar7 = puVar7 + 3;
      } while( true );
    }
  }
  return 0;
}

