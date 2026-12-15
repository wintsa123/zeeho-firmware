// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00139924
// address: 0x139924
// body: available
// range: 0x139924-0x139c63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00139924(byte *param_1,long param_2,uint param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [128];
  
  if (DAT_001aa858 == 0) {
    DAT_001aa858 = 1;
    FUN_00139924(auStack_80,&DAT_001aa85c,0x10,0);
    FUN_001395fc(auStack_80,auStack_90,&DAT_001aa86c);
    iVar3 = memcmp(auStack_90,&DAT_00174afa,8);
    if (iVar3 == 0) {
      FUN_00139924(auStack_80,&DAT_001aa85c,0x10,0);
      FUN_0013978c(auStack_80,auStack_90,auStack_90);
      iVar3 = memcmp(auStack_90,&DAT_001aa86c,8);
      if (iVar3 == 0) {
        FUN_00139924(auStack_80,&DAT_001a8350,0x10,0);
        FUN_001395fc(auStack_80,auStack_90,&DAT_001aa874);
        iVar3 = memcmp(auStack_90,&DAT_001a8360,8);
        if (iVar3 == 0) {
          FUN_00139924(auStack_80,&DAT_001a8350,0x10,0);
          FUN_0013978c(auStack_80,auStack_90,auStack_90);
          iVar3 = memcmp(auStack_90,&DAT_001aa874,8);
          if (iVar3 == 0) {
            FUN_00139924(auStack_80,&DAT_001a8368,0x10,0);
            FUN_001395fc(auStack_80,auStack_90,&DAT_001a8378);
            iVar3 = memcmp(auStack_90,&DAT_001a8380,8);
            if (iVar3 == 0) {
              FUN_00139924(auStack_80,&DAT_001a8368,0x10,0);
              FUN_0013978c(auStack_80,auStack_90,auStack_90);
              iVar3 = memcmp(auStack_90,&DAT_001a8378,8);
              if (iVar3 == 0) {
                DAT_001aa880 = (char *)0x0;
                goto LAB_00139aec;
              }
              DAT_001aa880 = "RFC2268 decryption test 3 failed.";
            }
            else {
              DAT_001aa880 = "RFC2268 encryption test 3 failed.";
            }
          }
          else {
            DAT_001aa880 = "RFC2268 decryption test 2 failed.";
          }
        }
        else {
          DAT_001aa880 = "RFC2268 encryption test 2 failed.";
        }
      }
      else {
        DAT_001aa880 = "RFC2268 decryption test 1 failed.";
      }
    }
    else {
      DAT_001aa880 = "RFC2268 encryption test 1 failed.";
    }
    FUN_0010dde0("RFC2268 selftest failed (%s).\n");
  }
LAB_00139aec:
  if (DAT_001aa880 == (char *)0x0) {
    lVar5 = 0;
    if (param_3 < 5) {
      uVar4 = 0x2c;
    }
    else {
      do {
        param_1[lVar5] = *(byte *)(param_2 + lVar5);
        lVar5 = lVar5 + 1;
      } while ((uint)lVar5 < param_3);
      for (lVar5 = 0; param_3 + (int)lVar5 < 0x80; lVar5 = lVar5 + 1) {
        param_1[lVar5 + (ulong)param_3] =
             (&DAT_00174b02)
             [(ulong)((uint)param_1[lVar5 + (ulong)(param_3 - 1)] + (uint)param_1[lVar5]) & 0xff];
      }
      *param_1 = (&DAT_00174b02)[*param_1];
      if (param_4 != 0) {
        iVar3 = (int)((long)((ulong)param_3 << 0x23) >> 0x23);
        uVar6 = (ulong)(0x80 - iVar3);
        bVar1 = (&DAT_00174b02)[param_1[uVar6]];
        param_1[uVar6] = bVar1;
        while( true ) {
          uVar2 = (int)uVar6 - 1;
          uVar6 = (ulong)uVar2;
          if (uVar2 == 0xffffffff) break;
          bVar1 = (&DAT_00174b02)[(int)(uint)(param_1[iVar3 + uVar2] ^ bVar1)];
          param_1[uVar6] = bVar1;
        }
      }
      lVar5 = 0;
      do {
        *(ushort *)(param_1 + lVar5) = CONCAT11(param_1[lVar5 + 1],param_1[lVar5]);
        lVar5 = lVar5 + 2;
      } while (lVar5 != 0x80);
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0x32;
  }
  return uVar4;
}

