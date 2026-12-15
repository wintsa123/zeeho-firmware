// 功能：功能未能确认；可见将 0 写入 *DAT_00529350 的操作。
// rea decompile_all
// name: FUN_004bcb9c
// address: 0x4bcb9c
// body: available
// range: 0x4bcb9c-0x4bcf43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004bcb9c(long *param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int *piVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  bool bVar11;
  byte bVar12;
  byte bVar13;
  int iVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  undefined8 uVar18;
  byte *pbVar19;
  byte bVar20;
  byte bVar21;
  byte *pbVar22;
  long alStack_490 [128];
  char *local_18 [2];
  undefined8 *local_8;
  
  local_18[0] = param_2;
  pcVar15 = (char *)FUN_004a4e44(param_2);
  local_18[0] = pcVar15;
  iVar14 = FUN_00401240();
  lVar4 = -((ulong)(iVar14 + 2U >> 1) * 0x20 + 0x1e & 0x1ffffffff0);
  local_8 = (undefined8 *)((long)alStack_490 + lVar4 + 0x400);
  lVar5 = -((ulong)(iVar14 + 2U) + 0x1e & 0x1fffffff0);
  puVar10 = (undefined1 *)((long)alStack_490 + lVar5 + lVar4 + 0x400);
  pbVar19 = (byte *)((long)alStack_490 + lVar5 + lVar4 + 0x401);
  *(undefined1 *)((long)alStack_490 + lVar5 + lVar4 + 0x400) = 0;
  bVar21 = 0;
LAB_004bcc24:
  do {
    local_18[0] = (char *)FUN_004a4e44(local_18[0]);
    cVar2 = *local_18[0];
    if (cVar2 == '\0') {
      if (pcVar15 == local_18[0]) {
        pcVar16 = (char *)0x0;
        *(undefined8 *)((long)alStack_490 + lVar4 + 0x400) = 0;
        goto LAB_004bcf1c;
      }
      if (local_18[0] == "") {
        if (local_8 == (undefined8 *)((long)alStack_490 + lVar4 + 0x420)) {
          pcVar16 = (char *)0x0;
          if (*(long *)((long)alStack_490 + lVar4 + 0x418) != 0) {
            pcVar16 = (char *)FUN_004bcf44(param_1,(long)alStack_490 + lVar4 + 0x400);
          }
          goto LAB_004bcf1c;
        }
        goto LAB_004bcef8;
      }
      local_18[0] = ")";
      goto LAB_004bcc24;
    }
    pcVar17 = (char *)FUN_004c59d8();
    puVar9 = local_8;
    pcVar16 = local_18[0];
    piVar8 = DAT_00529350;
    if (pcVar17 == local_18[0]) {
      if ((byte)(cVar2 - 0x30U) < 10) {
        local_8[3] = 0;
        *DAT_00529350 = 0;
        uVar18 = FUN_0041bab8(pcVar17,local_18,0);
        *puVar9 = uVar18;
        if (*piVar8 != 0) {
          *local_8 = 0;
        }
        goto LAB_004bccd0;
      }
      if ((((bVar21 == 0x14) && (local_8[-1] == 0)) && ((*pcVar17 - 0x2bU & 0xfd) == 0)) &&
         (pcVar17[1] == *pcVar17)) {
        bVar20 = 0x2d;
        if (pcVar17[1] == '+') {
          bVar20 = 0xd;
        }
        local_18[0] = pcVar17 + 1;
LAB_004bcdd8:
        if ((byte)(bVar21 - 0x13) < 2 || bVar21 == 0x33) {
          bVar21 = 0x14;
        }
        else if (bVar20 == 0x13) {
          bVar20 = 0x12;
        }
        else {
          if (bVar20 < 0x14) {
            bVar11 = bVar20 == 0xd;
            bVar12 = 0x31;
          }
          else {
            if (bVar20 == 0x2d) {
              bVar20 = 0x11;
              goto LAB_004bce34;
            }
            bVar11 = bVar20 == 0x33;
            bVar12 = 0x32;
          }
          if (bVar11) {
            bVar20 = bVar12;
          }
        }
LAB_004bce34:
        bVar12 = bVar20 & 0x1f;
        pbVar22 = pbVar19;
        if (0xe < (byte)(bVar12 - 1) && bVar12 != 0x14) goto LAB_004bcee8;
        if (bVar21 == 0x14) break;
      }
      else {
        pcVar16 = "<<=";
        do {
          local_18[0] = pcVar17;
          while( true ) {
            if (*pcVar16 == '\0') {
              bVar20 = pcVar16[1];
              goto LAB_004bcdd8;
            }
            if (*local_18[0] != *pcVar16) break;
            pcVar16 = pcVar16 + 1;
            local_18[0] = local_18[0] + 1;
          }
          for (; *pcVar16 != '\0'; pcVar16 = pcVar16 + 1) {
          }
          pcVar1 = pcVar16 + 2;
          pcVar16 = pcVar16 + 2;
        } while (*pcVar1 != '\0');
      }
LAB_004bcef8:
      pcVar16 = "arithmetic syntax error";
LAB_004bcf00:
      *(undefined8 *)((long)alStack_490 + lVar4 + 0x400) = 0xffffffffffffffff;
LAB_004bcf1c:
      *param_1 = (long)pcVar16;
      return *(undefined8 *)((long)alStack_490 + lVar4 + 0x400);
    }
    lVar7 = 1 - (long)local_18[0];
    lVar6 = -((ulong)(pcVar17 + (0x1f - (long)local_18[0])) & 0xfffffffffffffff0);
    local_8[3] = (long)puVar10 + lVar6;
    FUN_004ca088((long)puVar10 + lVar6,pcVar16,pcVar17 + lVar7);
    puVar10 = puVar10 + lVar6;
    local_18[0] = pcVar17;
LAB_004bccd0:
    *(undefined1 *)(local_8 + 2) = 0;
    local_8 = local_8 + 4;
    bVar21 = 0x14;
  } while( true );
  while (pbVar22 != (byte *)((long)alStack_490 + lVar5 + lVar4 + 0x400)) {
    pbVar19 = pbVar22 + -1;
    bVar3 = pbVar22[-1];
    if (bVar20 == 0x34) {
      if (bVar3 == 0) {
        goto LAB_004bcc24;
      }
    }
    else {
      bVar13 = bVar3 & 0x1f;
      if (bVar12 == 3) {
        bVar12 = 2;
        if (bVar13 != 3) goto LAB_004bce90;
      }
      else {
        if (bVar13 == 3) {
          bVar13 = 2;
        }
LAB_004bce90:
        if (bVar13 < bVar12) goto LAB_004bcee8;
        if (bVar13 != bVar12) goto LAB_004bceb4;
      }
      if ((bVar12 - 2 & 0xfd) == 0 || bVar12 == 0xf) goto LAB_004bcee8;
    }
LAB_004bceb4:
    pcVar16 = (char *)FUN_004bc7b8(param_1,bVar3,(long)alStack_490 + lVar4 + 0x400,&local_8);
    if (pcVar16 != (char *)0x0) goto LAB_004bcf00;
    pbVar22 = pbVar19;
  }
  if (bVar20 == 0x34) goto LAB_004bcef8;
LAB_004bcee8:
  *pbVar22 = bVar20;
  pbVar19 = pbVar22 + 1;
  bVar21 = bVar20;
  goto LAB_004bcc24;
}

