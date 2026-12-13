// 功能：功能未能确认；可见将 1 写入 DAT_00529340 的操作。
// rea decompile_all
// name: FUN_004a3f7c
// address: 0x4a3f7c
// body: available
// range: 0x4a3f7c-0x4a426b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a3f7c(void)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  long *plVar7;
  char *pcVar8;
  undefined1 *puVar9;
  long *plVar10;
  uint uVar11;
  long lVar12;
  undefined1 auStack_180 [16];
  uint local_170;
  int local_168;
  undefined1 auStack_100 [256];
  
  DAT_005292b8 = FUN_00402320();
  if (((((DAT_005292b8 == 0) || (iVar1 = FUN_0045e770("/etc/busybox.conf",auStack_180), iVar1 != 0))
       || ((local_170 & 0xf000) != 0x8000)) || ((local_168 != 0 || ((local_170 & 0x12) != 0)))) ||
     (lVar3 = FUN_004a5254("/etc/busybox.conf"), lVar3 == 0)) {
    return;
  }
  uVar11 = 0;
  iVar1 = 0;
  DAT_00529340 = 1;
  plVar10 = (long *)0x0;
  do {
    do {
      do {
        while( true ) {
          while( true ) {
            do {
              lVar4 = FUN_0042eea8(auStack_100,0x100,lVar3);
              if (lVar4 == 0) {
                FUN_0042a198(lVar3);
                DAT_00526d48 = plVar10;
                return;
              }
              iVar1 = iVar1 + 1;
              lVar4 = FUN_00401f70(auStack_100,10);
              if ((lVar4 == 0) && (iVar2 = FUN_0042ee28(lVar3), iVar2 == 0)) {
                pcVar6 = "line too long";
                goto LAB_004a4218;
              }
              uVar5 = FUN_00402160(auStack_100,0x23);
              pcVar6 = (char *)FUN_004a3e34(auStack_100,uVar5);
            } while (*pcVar6 == '\0');
            if (*pcVar6 != '[') break;
            lVar4 = FUN_00401f70(pcVar6,0x5d);
            if (((lVar4 == 0) || (*(char *)(lVar4 + 1) != '\0')) ||
               (pcVar6 = (char *)FUN_004a3e34(pcVar6 + 1,lVar4), *pcVar6 == '\0')) {
              pcVar6 = "section header";
              goto LAB_004a4218;
            }
            iVar2 = FUN_0043b088(pcVar6,&DAT_0050bf5a);
            uVar11 = -(uint)(iVar2 != 0) | 1;
          }
          if (uVar11 == 1) break;
          if (uVar11 == 0) {
            pcVar6 = "keyword outside section";
            goto LAB_004a4218;
          }
          uVar11 = 0xffffffff;
        }
        lVar4 = FUN_00401f70(pcVar6,0x3d);
        if ((lVar4 == 0) || (pcVar6 = (char *)FUN_004a3e34(pcVar6,lVar4), *pcVar6 == '\0')) {
          pcVar6 = "keyword";
          goto LAB_004a4218;
        }
        iVar2 = FUN_004a3e80();
      } while (iVar2 < 0);
      plVar7 = (long *)FUN_004a5984(0x18);
      *(int *)(plVar7 + 2) = iVar2;
      lVar12 = 0;
      *plVar7 = (long)plVar10;
      pcVar6 = (char *)FUN_004a4e44(lVar4 + 1);
      do {
        lVar4 = FUN_00402160(&DAT_0050c25b + lVar12,*pcVar6);
        plVar10 = plVar7;
        if (3 < (uint)((int)lVar4 - (int)(&DAT_0050c25b + lVar12))) {
          pcVar6 = "mode";
          goto LAB_004a4218;
        }
        lVar12 = lVar12 + 4;
        pcVar6 = pcVar6 + 1;
        *(uint *)((long)plVar7 + 0x14) =
             *(uint *)((long)plVar7 + 0x14) |
             (uint)*(ushort *)(&LAB_0050b2b0 + (lVar4 + -0x50c25b) * 2);
      } while (lVar12 != 0xc);
      pcVar8 = (char *)FUN_004a4e44(pcVar6);
    } while (*pcVar8 == '\0');
    if ((pcVar6 == pcVar8) ||
       (puVar9 = (undefined1 *)FUN_00401f70(pcVar8,0x2e), puVar9 == (undefined1 *)0x0)) {
      pcVar6 = "uid.gid";
      goto LAB_004a4218;
    }
    *puVar9 = 0x3a;
    iVar2 = FUN_004a74ec(plVar7 + 1,pcVar8);
  } while (iVar2 != 0);
  pcVar6 = "unknown user/group";
LAB_004a4218:
  FUN_0042a198(lVar3);
  FUN_004a516c("parse error in %s, line %u: %s","/etc/busybox.conf",iVar1,pcVar6);
  FUN_004a4c58(plVar10,0);
  return;
}

