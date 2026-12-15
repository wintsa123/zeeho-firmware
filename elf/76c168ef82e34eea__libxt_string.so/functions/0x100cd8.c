// 功能：功能未能确认；可见对 xtables_option_parse、strlen 的调用。
// rea decompile_all
// name: FUN_00100cd8
// address: 0x100cd8
// body: available
// range: 0x100cd8-0x10105f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a97a2e82d228e1436f5970180b8336173c8ba333257b378d3d2ec605f066b39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100cd8(undefined8 *param_1)

{
  char cVar1;
  long lVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  size_t sVar6;
  long lVar7;
  ushort **ppuVar8;
  char *pcVar9;
  code *pcVar10;
  ulong uVar11;
  byte *pbVar12;
  ushort *puVar13;
  long lVar14;
  int iVar15;
  char *unaff_x20;
  char *unaff_x21;
  ulong unaff_x25;
  long unaff_x26;
  uint uVar16;
  int unaff_w28;
  byte *local_28;
  char *local_20;
  undefined1 *local_18;
  byte local_8;
  byte local_7;
  undefined1 local_6;
  undefined1 local_4 [4];
  
  lVar14 = param_1[3];
  cVar1 = *(char *)(*(long *)param_1[10] + 0x1f);
  xtables_option_parse();
  iVar15 = *(int *)(param_1[2] + 0xc);
  if (iVar15 == 4) {
    unaff_x21 = (char *)*param_1;
    sVar6 = strlen(unaff_x21);
    if (0x80 < sVar6) {
      pcVar10 = *(code **)(_xt_params + 0x28);
      unaff_x20 = unaff_x21;
      goto LAB_00100dc4;
    }
    strncpy((char *)(lVar14 + 0x14),unaff_x21,0x80);
    sVar6 = strnlen(unaff_x21,0x80);
    *(char *)(lVar14 + 0x94) = (char)sVar6;
LAB_00100d80:
    if (*(char *)((long)param_1 + 0x24) == '\0') {
      return;
    }
    if (cVar1 == '\0') {
      bVar3 = 1;
    }
    else {
      bVar3 = *(byte *)(lVar14 + 0x95) | 1;
    }
  }
  else {
    if (iVar15 == 5) goto LAB_00100dd4;
    if (iVar15 != 3) {
      return;
    }
    if (cVar1 == '\0') {
      pcVar10 = *(code **)(_xt_params + 0x28);
      pcVar9 = "Kernel doesn\'t support --icase";
      uVar4 = 3;
      do {
        (*pcVar10)(uVar4,pcVar9);
LAB_00100e08:
        iVar15 = (int)unaff_x20;
        lVar7 = (long)iVar15;
        iVar5 = (int)unaff_x25;
        if (unaff_x21[lVar7] == '\\') {
          if (unaff_w28 != 0) {
            pcVar9 = "Cannot include literals in hex data";
            pcVar10 = *(code **)(_xt_params + 0x28);
            goto LAB_00100e00;
          }
          if (iVar5 <= iVar15 + 1) {
            pcVar9 = "Bad literal placement at end of string";
            pcVar10 = *(code **)(_xt_params + 0x28);
            goto LAB_00100e00;
          }
          uVar16 = iVar15 + 2;
          *(char *)(lVar14 + unaff_x26 + 0x14) = unaff_x21[lVar7 + 1];
LAB_00100e90:
          unaff_x26 = unaff_x26 + 1;
          unaff_x20 = (char *)(ulong)uVar16;
          while( true ) {
            if ((int)unaff_x25 <= (int)unaff_x20) goto LAB_00100e6c;
            if (unaff_x26 != 0x80) break;
            pcVar10 = *(code **)(_xt_params + 0x28);
LAB_00100dc4:
            (*pcVar10)(2,"STRING too long \"%s\"",unaff_x21);
LAB_00100dd4:
            unaff_x21 = (char *)*param_1;
            sVar6 = strlen(unaff_x21);
            unaff_x25 = sVar6 & 0xffffffff;
            if ((int)sVar6 == 0) {
              pcVar9 = "STRING must contain at least one char";
              pcVar10 = *(code **)(_xt_params + 0x28);
              goto LAB_00100e00;
            }
            local_18 = local_4;
            unaff_x26 = 0;
            local_20 = "%x";
            unaff_w28 = 0;
            local_28 = &local_8;
            unaff_x20 = (char *)0x0;
          }
          goto LAB_00100e08;
        }
        if (unaff_x21[lVar7] == '|') {
          if (unaff_w28 == 0) {
            do {
              iVar15 = (int)lVar7;
              lVar2 = lVar7 + 1;
              lVar7 = lVar7 + 1;
            } while (unaff_x21[lVar2] == ' ');
            unaff_w28 = 1;
          }
          else {
            unaff_w28 = 0;
          }
          unaff_x20 = (char *)(ulong)(iVar15 + 1U);
          if (iVar5 <= (int)(iVar15 + 1U)) {
LAB_00100e6c:
            *(char *)(lVar14 + 0x94) = (char)unaff_x26;
            goto LAB_00100d80;
          }
        }
        iVar15 = (int)unaff_x20;
        uVar16 = iVar15 + 1;
        if (unaff_w28 == 0) {
          *(char *)(lVar14 + unaff_x26 + 0x14) = unaff_x21[iVar15];
          goto LAB_00100e90;
        }
        if ((int)uVar16 < iVar5) {
          uVar16 = iVar15 + 2;
          if ((int)uVar16 < iVar5) {
            ppuVar8 = __ctype_b_loc();
            puVar13 = *ppuVar8;
            pbVar12 = (byte *)(unaff_x21 + iVar15);
            bVar3 = unaff_x21[iVar15];
            uVar11 = (ulong)bVar3;
            if ((puVar13[uVar11] >> 0xc & 1) != 0) goto LAB_00100f50;
            pcVar10 = *(code **)(_xt_params + 0x28);
            do {
              pcVar9 = "Invalid hex char \'%c\'";
              while( true ) {
                bVar3 = (byte)uVar11;
                (*pcVar10)(2,pcVar9);
LAB_00100f50:
                uVar11 = (ulong)pbVar12[1];
                if ((puVar13[uVar11] >> 0xc & 1) == 0) break;
                local_6 = 0;
                local_8 = bVar3;
                local_7 = pbVar12[1];
                iVar5 = sscanf((char *)local_28,local_20,local_18);
                if (iVar5 != 0) {
                  *(char *)(lVar14 + unaff_x26 + 0x14) = local_4[0];
                  if (pbVar12[2] == 0x20) {
                    uVar16 = iVar15 + 3;
                  }
                  goto LAB_00100e90;
                }
                pcVar9 = "Invalid hex char `%c\'";
                uVar11 = (ulong)*pbVar12;
                pcVar10 = *(code **)(_xt_params + 0x28);
              }
              pcVar10 = *(code **)(_xt_params + 0x28);
            } while( true );
          }
          pcVar9 = "Invalid hex block";
          pcVar10 = *(code **)(_xt_params + 0x28);
        }
        else {
          pcVar9 = "Odd number of hex digits";
          pcVar10 = *(code **)(_xt_params + 0x28);
        }
LAB_00100e00:
        uVar4 = 2;
      } while( true );
    }
    bVar3 = *(byte *)(lVar14 + 0x95) | 2;
  }
  *(byte *)(lVar14 + 0x95) = bVar3;
  return;
}

