// 功能：功能未能确认；函数体调用了 FUN_0045ef30、FUN_004a516c。
// rea decompile_all
// name: FUN_004c06a8
// address: 0x4c06a8
// body: available
// range: 0x4c06a8-0x4c0ac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004c06a8(undefined8 param_1,long param_2)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  long lVar9;
  byte *pbVar10;
  uint uVar11;
  ulong uVar12;
  undefined1 *puVar13;
  long *plVar14;
  uint uVar15;
  char *pcVar16;
  long *plVar17;
  byte *pbVar18;
  uint uVar19;
  byte *pbVar20;
  byte *local_10;
  char *local_8;
  
  iVar5 = FUN_0045ef30(1,3);
  if (iVar5 == -1) {
    return true;
  }
  pcVar8 = *(char **)(param_2 + 8);
  if (((pcVar8 != (char *)0x0) && (*pcVar8 == '-')) && (pcVar8[1] == '-')) {
    if (pcVar8[2] == '\0') {
      param_2 = param_2 + 8;
    }
  }
  pbVar20 = *(byte **)(param_2 + 8);
  if (pbVar20 == (byte *)0x0) {
    if (*DAT_00529348 != 'p') {
      FUN_004a516c("usage: printf FORMAT [ARGUMENT...]");
      return (bool)2;
    }
    FUN_004a3edc();
  }
  uVar19 = 0;
  plVar17 = (long *)(param_2 + 0x10);
  do {
    plVar14 = plVar17;
    local_10 = pbVar20;
    while( true ) {
      pbVar2 = local_10;
      bVar1 = *local_10;
      if (bVar1 == 0) break;
      if (bVar1 == 0x25) {
        pbVar10 = local_10 + 1;
        bVar1 = local_10[1];
        local_10 = pbVar10;
        if (bVar1 == 0x25) {
          thunk_FUN_0042bb48();
        }
        else if (bVar1 == 0x62) {
          pcVar8 = (char *)*plVar14;
          if (pcVar8 != (char *)0x0) {
            while (cVar3 = *pcVar8, cVar3 != '\0') {
              pcVar16 = pcVar8 + 1;
              if (cVar3 == '\\') {
                if (pcVar8[1] == '0') {
                  if ((byte)(pcVar8[2] - 0x30U) < 8) {
                    pcVar16 = pcVar8 + 2;
                  }
                }
                else if (pcVar8[1] == 'c') goto LAB_004c0a88;
                local_8 = pcVar16;
                cVar3 = FUN_004c96e4(&local_8);
                pcVar16 = local_8;
              }
              pcVar8 = pcVar16;
              FUN_0042bb48(cVar3);
            }
            plVar14 = plVar14 + 1;
          }
        }
        else {
          uVar15 = 1;
          if ((bVar1 != 0) && (lVar9 = FUN_00401f70(&DAT_0050e502,bVar1), lVar9 != 0)) {
            local_10 = pbVar2 + 2;
            uVar15 = 2;
          }
          if (*local_10 == 0x2a) {
            local_10 = local_10 + 1;
            uVar15 = uVar15 + 1;
            uVar6 = 0;
            if (*plVar14 != 0) {
              uVar6 = FUN_004c0358();
              plVar14 = plVar14 + 1;
            }
          }
          else {
            for (; (byte)(*local_10 - 0x30) < 10; local_10 = local_10 + 1) {
              uVar15 = uVar15 + 1;
            }
            uVar6 = 0;
          }
          uVar7 = 0;
          if (*local_10 == 0x2e) {
            if (local_10[1] == 0x2a) {
              local_10 = local_10 + 2;
              uVar15 = uVar15 + 2;
              if (*plVar14 != 0) {
                uVar7 = FUN_004c0358();
                plVar14 = plVar14 + 1;
              }
            }
            else {
              do {
                local_10 = local_10 + 1;
                uVar15 = uVar15 + 1;
              } while ((byte)(*local_10 - 0x30) < 10);
              uVar7 = 0;
            }
          }
          while (bVar1 = *local_10, (bVar1 == 0x7a || bVar1 == 0x68) || (bVar1 | 0x20) == 0x6c) {
            FUN_004ca09c(local_10,local_10 + 1);
          }
          lVar9 = FUN_00401f70("diouxXfeEgGcs",bVar1);
          if (bVar1 == 0 || lVar9 == 0) {
            plVar14 = plVar17 + -1;
            FUN_004a516c("%s: invalid format",pbVar2);
            break;
          }
          uVar11 = uVar15 + 1;
          pbVar10 = pbVar2;
          pbVar18 = (byte *)0x0;
          if (lVar9 + -0x50e51a < 6) {
            pbVar10 = (byte *)FUN_004a593c(uVar15 + 4);
            uVar12 = (ulong)uVar11;
            FUN_00401d00(pbVar10,pbVar2,uVar11);
            pbVar10[uVar15 + 2] = pbVar10[uVar15];
            uVar11 = uVar15 + 3;
            pbVar10[uVar15] = 0x6c;
            pbVar10[uVar12] = 0x6c;
            pbVar18 = pbVar10;
          }
          puVar13 = (undefined1 *)*plVar14;
          if (puVar13 == (undefined1 *)0x0) {
            puVar13 = &DAT_0050d36e;
          }
          else {
            plVar14 = plVar14 + 1;
          }
          FUN_004c0434(pbVar10,uVar11,uVar6,uVar7,puVar13);
          uVar19 = uVar19 | *DAT_00529350;
          FUN_00437fd0(pbVar18);
        }
      }
      else if (bVar1 == 0x5c) {
        if (local_10[1] == 99) {
LAB_004c0a88:
          plVar14 = plVar17;
          goto LAB_004c0a8c;
        }
        local_10 = local_10 + 1;
        uVar4 = FUN_004c96e4(&local_10);
        thunk_FUN_0042bb48(uVar4);
        local_10 = local_10 + -1;
      }
      else {
        FUN_0042bb48();
      }
      local_10 = local_10 + 1;
    }
    if ((plVar14 <= plVar17) || (*plVar14 == 0)) {
LAB_004c0a8c:
      return plVar14 < plVar17 || uVar19 != 0;
    }
    plVar17 = plVar14;
  } while( true );
}

