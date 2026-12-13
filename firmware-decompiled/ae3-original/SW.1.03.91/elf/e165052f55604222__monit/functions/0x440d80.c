// 功能：功能未能确认；可见对 Exception_throw、strlen 的调用。
// rea decompile_all
// name: Time_toDateTime
// address: 0x440d80
// body: available
// range: 0x440d80-0x4412db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * Time_toDateTime(byte *param_1,void *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  size_t sVar11;
  ushort **ppuVar12;
  ulong uVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  ulong uVar17;
  uint extraout_w8;
  byte *extraout_x9;
  byte *pbVar18;
  ulong uVar19;
  int local_4c;
  undefined4 local_48;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if (param_2 == (void *)0x0) {
    Exception_throw(&AssertException,"Time_toDateTime","src/system/Time.c",0xb1,"t");
  }
  if (param_1 == (byte *)0x0) {
    Exception_throw(&AssertException,"Time_toDateTime","src/system/Time.c",0xb2,"s");
  }
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  iVar6 = 0;
  local_18 = 0;
  uStack_10 = 0;
  uVar8 = 0;
  local_8 = 0;
  sVar11 = strlen((char *)param_1);
  uVar9 = 0;
  uVar10 = 0;
  uVar19 = 0;
  bVar4 = false;
  local_4c = 0;
  local_48 = 0;
  bVar5 = false;
  pbVar14 = param_1;
  do {
    if (param_1 + sVar11 <= pbVar14) {
      if (bVar5 || bVar4) {
        local_30 = CONCAT44(local_48,uVar9);
        local_18 = CONCAT44(local_18._4_4_,0xffffffff);
        local_38 = CONCAT44(uVar10,(int)uVar19);
        local_28 = CONCAT44(uVar8,local_4c);
        uStack_20 = CONCAT44(uStack_20._4_4_,iVar6);
        memcpy(param_2,&local_38,0x38);
        return param_2;
      }
      Exception_throw(&AssertException,"Time_toDateTime","src/system/Time.c",0xbc,
                      "Invalid date or time",0);
    }
    pbVar15 = pbVar14 + 1;
    bVar1 = *pbVar14;
    if (bVar1 < 0x2d) {
      if (bVar1 != 0x2b) goto LAB_00440f80;
LAB_00440ea4:
      if (((byte)(pbVar14[1] - 0x30) < 10) && ((byte)(pbVar14[2] - 0x30) < 10)) {
        bVar2 = pbVar14[3];
        pbVar16 = pbVar14 + 3;
        pbVar18 = pbVar16;
        if (bVar2 != 10) {
          if ((byte)(bVar2 - 0x30) < 10) {
            if ((byte)(pbVar14[4] - 0x30) < 10) {
              bVar3 = pbVar14[5];
              pbVar18 = pbVar14 + 5;
              goto joined_r0x004410b8;
            }
          }
          else if ((byte)(pbVar14[4] - 0x30) < 10) {
            bVar3 = pbVar14[5];
joined_r0x004410b8:
            if ((byte)(bVar3 - 0x30) < 10) {
              pbVar18 = pbVar14 + 6;
            }
          }
        }
        if (bVar4) {
          iVar6 = FUN_00440d4c(pbVar15,2);
          iVar6 = iVar6 * 0xe10;
          ppuVar12 = __ctype_b_loc();
          if (((*ppuVar12)[bVar2] >> 0xb & 1) == 0) {
            if (((*ppuVar12)[pbVar14[4]] >> 0xb & 1) != 0) {
              pbVar16 = pbVar14 + 4;
              goto LAB_00440f64;
            }
          }
          else {
LAB_00440f64:
            iVar7 = FUN_00440d4c(pbVar16,2);
            iVar6 = iVar6 + iVar7 * 0x3c;
          }
          if (bVar1 == 0x2d) {
            iVar6 = -iVar6;
          }
        }
        pbVar15 = pbVar18;
      }
    }
    else {
      if (bVar1 == 0x2d) goto LAB_00440ea4;
      if (((byte)(bVar1 - 0x30) < 10) && ((byte)(pbVar14[1] - 0x30) < 10)) {
        if ((byte)(pbVar14[2] - 0x30) < 10) {
          if ((byte)(pbVar14[3] - 0x30) < 10) {
            if ((byte)(pbVar14[4] - 0x30) < 10) {
              if ((byte)(pbVar14[5] - 0x30) < 10) {
                pbVar15 = pbVar14 + 6;
                uVar13 = FUN_00440d4c(pbVar14[6],pbVar14 + 4,2);
                uVar17 = uVar13 & 0xffffffff;
                iVar7 = (int)uVar13;
                if (extraout_w8 < 0x2e) {
                  if (extraout_w8 == 0x2c) goto LAB_00441258;
                }
                else if (extraout_w8 == 0x2e) {
LAB_00441258:
                  pbVar16 = pbVar14 + 7;
                  if ((byte)(pbVar14[7] - 0x30) < 10) {
                    do {
                      pbVar16 = pbVar16 + 1;
                      pbVar15 = pbVar16;
                    } while ((byte)(*pbVar16 - 0x30) < 10);
                  }
                }
                else if (((extraout_w8 != 0x2f) && (extraout_w8 < 0x3a)) &&
                        ((byte)(pbVar14[7] - 0x30) < 10)) {
                  pbVar15 = pbVar14 + 8;
                  uVar8 = FUN_00440d4c(pbVar14,4);
                  pbVar14 = extraout_x9;
                  goto LAB_00441244;
                }
                uVar9 = FUN_00440d4c(pbVar14,2);
                uVar10 = FUN_00440d4c(pbVar14 + 2,2);
                goto LAB_00441164;
              }
            }
            else if ((((byte)(pbVar14[5] - 0x30) < 10) && ((byte)(pbVar14[6] - 0x30) < 10)) &&
                    ((9 < (byte)(pbVar14[7] - 0x30) &&
                     (((byte)(pbVar14[8] - 0x30) < 10 && ((byte)(pbVar14[9] - 0x30) < 10)))))) {
              pbVar15 = pbVar14 + 10;
              uVar8 = FUN_00440d4c(pbVar14,4);
              iVar7 = FUN_00440d4c(pbVar14 + 5,2);
              pbVar14 = pbVar14 + 8;
LAB_00441244:
              local_4c = iVar7 + -1;
              local_48 = FUN_00440d4c(pbVar14,2);
              bVar5 = true;
            }
          }
        }
        else if (((((byte)(pbVar14[3] - 0x30) < 10) && ((byte)(pbVar14[4] - 0x30) < 10)) &&
                 (9 < (byte)(pbVar14[5] - 0x30))) &&
                (((byte)(pbVar14[6] - 0x30) < 10 && ((byte)(pbVar14[7] - 0x30) < 10)))) {
          pbVar15 = pbVar14 + 8;
          if (((pbVar14[8] & 0xfd) == 0x2c) && ((char)(&DAT_0048e751)[pbVar14[9]] < '\0')) {
            pbVar15 = pbVar14 + 9;
            do {
              pbVar15 = pbVar15 + 1;
            } while ((char)(&DAT_0048e751)[*pbVar15] < '\0');
          }
          uVar9 = FUN_00440d4c(pbVar14,2);
          uVar10 = FUN_00440d4c(pbVar14 + 3,2);
          uVar17 = FUN_00440d4c(pbVar14 + 6,2);
LAB_00441164:
          uVar19 = uVar17 & 0xffffffff;
          bVar4 = true;
        }
      }
    }
LAB_00440f80:
    pbVar14 = pbVar15;
  } while( true );
}

