// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00411b2c
// address: 0x411b2c
// body: available
// range: 0x411b2c-0x412053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00411b2c(uint *param_1,uint param_2,uint *param_3,uint *param_4,undefined8 *param_5,
                 long *param_6,int param_7)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  char *pcVar4;
  long lVar5;
  uint *__s;
  
  if ((3 < param_2) && (param_7 == 0)) {
    bVar1 = (byte)*param_1;
    if ((bVar1 == 0) && (*(byte *)((long)param_1 + 1) == 0)) {
      if ((*(byte *)((long)param_1 + 2) == 0) && (*(byte *)((long)param_1 + 3) == 0)) {
        *param_3 = (uint)*(byte *)((long)param_1 + 7);
        param_3[1] = (uint)*(byte *)((long)param_1 + 6);
        param_3[0x13] = 0;
        *param_4 = CONCAT13((byte)param_1[3],
                            CONCAT12(*(byte *)((long)param_1 + 0xd),
                                     CONCAT11(*(byte *)((long)param_1 + 0xe),
                                              *(byte *)((long)param_1 + 0xf))));
        if (param_5 == (undefined8 *)0x0) {
          return;
        }
        pcVar4 = "Auspex";
        goto LAB_00411fb4;
      }
      if ((byte)param_1[1] == 0) {
        if (((*(byte *)((long)param_1 + 5) == 8) && (*(byte *)((long)param_1 + 6) == 0)) &&
           (*(byte *)((long)param_1 + 7) == 0)) {
          *param_3 = (uint)*(byte *)((long)param_1 + 3);
          param_3[1] = (uint)*(byte *)((long)param_1 + 2);
          param_3[0x13] = 0;
          *param_4 = CONCAT13((byte)param_1[2],
                              CONCAT12(*(byte *)((long)param_1 + 9),
                                       CONCAT11(*(byte *)((long)param_1 + 10),
                                                *(byte *)((long)param_1 + 0xb))));
          if (param_5 == (undefined8 *)0x0) {
            return;
          }
          pcVar4 = "IRIX4";
          goto LAB_00411fb4;
        }
      }
      else if (((*(byte *)((long)param_1 + 5) == 0) && ((byte)param_1[2] == 0xc)) &&
              (*(byte *)((long)param_1 + 9) == 0)) {
LAB_00411fbc:
        param_3[0x13] = param_1[1];
        uVar2 = *param_1;
        *param_3 = uVar2 & 0xfffff;
        param_3[1] = uVar2 >> 0x14;
        *param_4 = param_1[3];
        if (param_5 == (undefined8 *)0x0) {
          return;
        }
        pcVar4 = "OSF";
        goto LAB_00411fb4;
      }
      *param_3 = (uint)*(byte *)((long)param_1 + 3);
      param_3[1] = (uint)*(byte *)((long)param_1 + 2);
      param_3[0x13] =
           CONCAT13((byte)param_1[1],
                    CONCAT12(*(byte *)((long)param_1 + 5),
                             CONCAT11(*(byte *)((long)param_1 + 6),*(byte *)((long)param_1 + 7))));
      *param_4 = CONCAT13((byte)param_1[3],
                          CONCAT12(*(byte *)((long)param_1 + 0xd),
                                   CONCAT11(*(byte *)((long)param_1 + 0xe),
                                            *(byte *)((long)param_1 + 0xf))));
      if (param_5 == (undefined8 *)0x0) {
        return;
      }
      pcVar4 = "SUNOS4";
      goto LAB_00411fb4;
    }
    if ((*(byte *)((long)param_1 + 2) == 0) && (*(byte *)((long)param_1 + 3) == 0)) {
      if ((*(byte *)((long)param_1 + 6) == 0) && (*(byte *)((long)param_1 + 7) == 0)) {
        *param_3 = (uint)bVar1;
        param_3[1] = (uint)*(byte *)((long)param_1 + 1);
        param_3[0x13] = 0;
        *param_4 = param_1[3];
        if (param_5 == (undefined8 *)0x0) {
          return;
        }
        pcVar4 = "BSD 4.4";
        goto LAB_00411fb4;
      }
      if ((5 < param_2) &&
         ((*(byte *)((long)param_1 + 0x15) == 0 && (*(byte *)((long)param_1 + 0x17) == 0)))) {
        param_3[0x13] = 0;
        *param_3 = (uint)(byte)*param_1;
        param_3[1] = (uint)*(byte *)((long)param_1 + 1);
        *param_4 = param_1[1];
        if (param_5 == (undefined8 *)0x0) {
          return;
        }
        pcVar4 = "Ultrix";
        goto LAB_00411fb4;
      }
      if (*(byte *)((long)param_1 + 9) != 10) goto LAB_00411b68;
LAB_00411da0:
      param_3[1] = (uint)(ushort)(CONCAT11(bVar1,*(byte *)((long)param_1 + 1)) >> 2);
      *param_3 = CONCAT12(*(byte *)((long)param_1 + 1),
                          CONCAT11(*(byte *)((long)param_1 + 2),*(byte *)((long)param_1 + 3))) &
                 0x3ffff;
      param_3[0x13] =
           CONCAT13((byte)param_1[1],
                    CONCAT12(*(byte *)((long)param_1 + 5),
                             CONCAT11(*(byte *)((long)param_1 + 6),*(byte *)((long)param_1 + 7))));
      *param_4 = CONCAT13((byte)param_1[3],
                          CONCAT12(*(byte *)((long)param_1 + 0xd),
                                   CONCAT11(*(byte *)((long)param_1 + 0xe),
                                            *(byte *)((long)param_1 + 0xf))));
      if (param_5 == (undefined8 *)0x0) {
        return;
      }
      pcVar4 = "SUNOS5";
      goto LAB_00411fb4;
    }
    if ((byte)param_1[2] == 0xc) {
      if (*(byte *)((long)param_1 + 9) == 0) goto LAB_00411fbc;
    }
    else if (((byte)param_1[2] == 0) && (*(byte *)((long)param_1 + 9) == 10)) {
      if ((*(byte *)((long)param_1 + 7) == 0) &&
         (((*(byte *)((long)param_1 + 6) == 0 && (*(byte *)((long)param_1 + 5) == 0)) &&
          ((byte)param_1[1] == 0)))) {
        param_3[1] = (uint)bVar1;
        *param_3 = (uint)CONCAT12(*(byte *)((long)param_1 + 1),
                                  CONCAT11(*(byte *)((long)param_1 + 2),*(byte *)((long)param_1 + 3)
                                          ));
        param_3[0x13] =
             CONCAT13((byte)param_1[1],
                      CONCAT12(*(byte *)((long)param_1 + 5),
                               CONCAT11(*(byte *)((long)param_1 + 6),*(byte *)((long)param_1 + 7))))
        ;
        *param_4 = CONCAT13((byte)param_1[3],
                            CONCAT12(*(byte *)((long)param_1 + 0xd),
                                     CONCAT11(*(byte *)((long)param_1 + 0xe),
                                              *(byte *)((long)param_1 + 0xf))));
        if (param_5 == (undefined8 *)0x0) {
          return;
        }
        pcVar4 = "HPUX9";
        goto LAB_00411fb4;
      }
      goto LAB_00411da0;
    }
    if (6 < param_2) {
      lVar5 = 1;
      bVar3 = false;
      do {
        if ((byte)(*(byte *)((long)param_1 + lVar5) - 0x20) < 0x5f) {
          if (bVar3) goto LAB_00411b68;
        }
        else {
          if (*(byte *)((long)param_1 + lVar5) != 0) goto LAB_00411b68;
          bVar3 = true;
        }
        lVar5 = lVar5 + 1;
      } while (lVar5 != 0xe);
      param_3[0] = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
      param_3[4] = 0;
      param_3[5] = 0;
      param_3[6] = 0;
      param_3[7] = 0;
      param_3[8] = 0;
      param_3[9] = 0;
      param_3[10] = 0;
      param_3[0xb] = 0;
      param_3[0xc] = 0;
      param_3[0xd] = 0;
      param_3[0xe] = 0;
      param_3[0xf] = 0;
      param_3[0x10] = 0;
      param_3[0x11] = 0;
      param_3[0x12] = 0;
      param_3[0x13] = 0;
      *(undefined8 *)param_3 = *(undefined8 *)param_1;
      *(undefined8 *)((long)param_3 + 6) = *(undefined8 *)((long)param_1 + 6);
      *param_4 = CONCAT13(*(byte *)((long)param_1 + 0x1a),
                          CONCAT12(*(byte *)((long)param_1 + 0x1b),
                                   *(undefined2 *)((long)param_1 + 0x16)));
      if (param_6 != (long *)0x0) {
        *param_6 = (long)((long)param_1 + 1);
      }
      if (param_5 == (undefined8 *)0x0) {
        return;
      }
      pcVar4 = "VMS";
      goto LAB_00411fb4;
    }
  }
LAB_00411b68:
  __s = param_3 + 2;
  for (lVar5 = 0; ((uint)lVar5 < param_2 << 2 && (lVar5 != 0x20)); lVar5 = lVar5 + 1) {
    snprintf((char *)__s,3,"%.2X",(ulong)*(byte *)((long)param_1 + lVar5));
    __s = (uint *)((long)__s + 2);
  }
  *(undefined1 *)((long)param_3 + (ulong)((uint)lVar5 << 1) + 8) = 0;
  *param_3 = 0x101;
  param_3[1] = 0x101;
  param_3[0x13] = 0;
  *param_4 = 1;
  if (param_6 != (long *)0x0) {
    *param_6 = (long)"Unknown";
  }
  if (param_5 == (undefined8 *)0x0) {
    return;
  }
  pcVar4 = "Unknown";
LAB_00411fb4:
  *param_5 = pcVar4;
  return;
}

