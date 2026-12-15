// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00121198
// address: 0x121198
// body: available
// range: 0x121198-0x122273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00121198(char param_1)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  byte local_19;
  long local_18;
  long local_10;
  long local_8;
  
  if (param_1 != '\x04') {
    DAT_00151cd0 = &DAT_00151d1c;
    DAT_001522c0 = &DAT_00151d1c;
    if (param_1 == '\x05') {
      if (DAT_00152408[8] == 0) goto LAB_00122248;
      DAT_00152410 = 0;
      DAT_00151cd0 = &DAT_00151d10;
      DAT_001522c0 = &DAT_00151d10;
      DAT_00151cc8 = 0;
      DAT_001522bc = 0;
      DAT_00151cd8 = 8;
      FUN_0011c298();
    }
    else {
      if (((DAT_001522bc < 0x28) || ((DAT_00151ce0 & 0xf0) != 0x60)) ||
         (uVar4 = FUN_001228ec(&DAT_00151ce0), DAT_001522bc < uVar4)) goto LAB_00122248;
      sVar3 = FUN_001228ec(&DAT_00151ce0);
      DAT_001522bc = sVar3 + 0x28;
      if (0x5dc < DAT_001522bc) goto LAB_00122248;
      DAT_00151976 = 0;
      local_10 = FUN_00122840(&DAT_00151ce0,DAT_001522bc,&DAT_00151976);
      if (local_10 == 0) goto LAB_00122248;
      DAT_00151974 = (short)local_10 + 0xe2f8;
      if ((char)DAT_00151ce8 == -1) goto LAB_00122248;
      if ((char)DAT_00151cf8 != -1) {
        FUN_0011e008(&DAT_00151ce8);
      }
      local_8 = FUN_00122924(&DAT_00151ce0,DAT_001522bc,&local_19,1);
      if ((local_8 != 0) && (local_19 == 0)) {
        cVar2 = FUN_00108da8(local_8);
        if (cVar2 == '\x01') goto LAB_00122248;
        if (cVar2 == '\x02') {
          DAT_00151cd8 = 0;
          return;
        }
      }
      lVar6 = FUN_0011d280(&DAT_00151cf8);
      if ((lVar6 == 0) && (lVar6 = FUN_0011dd48(&DAT_00151cf8), lVar6 == 0)) {
        cVar2 = (char)DAT_00151cf8;
        bVar1 = (char)DAT_00151cf8 != -1;
        sVar3 = (short)DAT_00151cf8;
        if (((((bVar1) && ((cVar2 != -2 || (DAT_00151cf8._1_1_ != -0x80)))) &&
             (((char)DAT_00151ce8 != -2 || (DAT_00151ce8._1_1_ != -0x80)))) &&
            ((((DAT_00151ce8 != 0 || (DAT_00151cea != 0)) || (DAT_00151cec != 0)) ||
             (((DAT_00151cee != 0 || (DAT_00151cf0 != 0)) ||
              ((DAT_00151cf2 != 0 || ((DAT_00151cf4 != 0 || (DAT_00151cf6 != 0)))))))))) &&
           ((sVar3 != 0 ||
            ((((((DAT_00151cf8._2_2_ != 0 || (DAT_00151cf8._4_2_ != 0)) || (DAT_00151cf8._6_2_ != 0)
                ) || (((short)DAT_00151d00 != 0 || (DAT_00151d00._2_2_ != 0)))) ||
              (DAT_00151d00._4_2_ != 0)) ||
             ((DAT_00151d00._6_1_ != '\0' || (DAT_00151d00._7_1_ != '\x01')))))))) {
          cVar2 = FUN_0011cf40();
          if (cVar2 == '\x01') {
            FUN_001226c0();
            DAT_00151cd8 = 0;
            return;
          }
          DAT_00151cd8 = 0;
          return;
        }
        if ((((((char)DAT_00151ce8 == -2) && (DAT_00151ce8._1_1_ == -0x80)) &&
             ((((DAT_00151ce8 != 0 ||
                (((DAT_00151cea != 0 || (DAT_00151cec != 0)) || (DAT_00151cee != 0)))) ||
               (((DAT_00151cf0 != 0 || (DAT_00151cf2 != 0)) || (DAT_00151cf4 != 0)))) ||
              (DAT_00151cf6 != 0)))) &&
            (((((sVar3 != 0 || (DAT_00151cf8._2_2_ != 0)) ||
               ((DAT_00151cf8._4_2_ != 0 ||
                (((DAT_00151cf8._6_2_ != 0 || ((short)DAT_00151d00 != 0)) ||
                 (DAT_00151d00._2_2_ != 0)))))) ||
              ((DAT_00151d00._4_2_ != 0 || (DAT_00151d00._6_1_ != '\0')))) ||
             (DAT_00151d00._7_1_ != '\x01')))) &&
           ((cVar2 != -1 && (cVar2 = FUN_0011dad0(&DAT_00151cf8), cVar2 == '\0')))) {
          FUN_0011ee80(1,2,0);
          DAT_00151cd8 = 0;
          return;
        }
        goto LAB_00122248;
      }
      DAT_00151972 = 0;
      local_8 = FUN_00122924(&DAT_00151ce0,DAT_001522bc,&local_19,1);
      while ((((local_8 != 0 && (local_19 != 6)) && (local_19 != 0x11)) && (local_19 != 0x3a))) {
        local_18 = local_8;
        if (local_19 == 0x2c) goto LAB_00122248;
        if (local_19 < 0x2d) {
          if (local_19 == 0) {
            if ((DAT_00151972 & 1) == 0) {
              DAT_00151972 = DAT_00151972 | 1;
              cVar2 = FUN_00108da8(local_8);
              if (cVar2 != '\x01') goto joined_r0x001219ec;
              goto LAB_00122248;
            }
            goto LAB_00121b44;
          }
          if ((local_19 != 0x2b) || ((DAT_00151972 & 4) != 0)) goto LAB_00121b44;
          DAT_00151972 = DAT_00151972 | 4;
          if (*(char *)(local_8 + 3) != '\0') {
            iVar5 = (*(code *)PTR_FUN_0013b1b8)();
            if (iVar5 != 0) {
              cVar2 = FUN_0011cf40();
              if (cVar2 == '\x01') {
                FUN_001226c0();
                DAT_00151cd8 = 0;
                return;
              }
              DAT_00151cd8 = 0;
              return;
            }
            goto LAB_00121b44;
          }
        }
        else {
          if (local_19 == 0x3b) goto LAB_00122248;
          if (local_19 != 0x3c) goto LAB_00121b44;
          if ((DAT_00151972 & 2) == 0) {
            DAT_00151972 = DAT_00151972 | 2;
          }
          else {
            if ((DAT_00151972 & 0x40) != 0) goto LAB_00121b44;
            DAT_00151972 = DAT_00151972 | 0x40;
          }
          cVar2 = FUN_00108da8(local_8);
          if (cVar2 == '\x01') goto LAB_00122248;
joined_r0x001219ec:
          if (cVar2 == '\x02') {
            DAT_00151cd8 = 0;
            return;
          }
        }
        local_8 = FUN_00122924(local_8,DAT_001522bc - ((short)local_8 + -0x1ce0),&local_19,0);
      }
      if (local_8 == 0) {
LAB_00121b44:
        FUN_0011ee80(4,1,local_8 - 0x151ce0U & 0xffffffff);
        DAT_00151cd8 = 0;
        return;
      }
      if (local_19 != 0x11) {
        if (local_19 != 0x3a) goto LAB_00121b44;
        sVar3 = FUN_0012033c();
        if (sVar3 == -1) {
          cVar2 = FUN_001202ac((&DAT_00151d08)[DAT_00151974],(&DAT_00151d09)[DAT_00151974]);
          if (cVar2 == '\x01') {
            FUN_001227d8();
          }
          if (DAT_001522bc != 0) {
            DAT_00151cd8 = 0;
            return;
          }
        }
        goto LAB_00122248;
      }
      FUN_00122274();
      if (((*(short *)(&DAT_00151d0e + DAT_00151974) != 0) && (sVar3 = FUN_001226a4(), sVar3 != -1))
         || (*(short *)(&DAT_00151d0a + DAT_00151974) == 0)) goto LAB_00122248;
      DAT_00152408 = &DAT_001522c8;
      while( true ) {
        if (&DAT_00152408 <= DAT_00152408) {
          FUN_0011ee80(1,4,0);
          DAT_00151cd8 = 0;
          return;
        }
        if ((((DAT_00152408[8] != 0) &&
             (*(short *)(&DAT_00151d0a + DAT_00151974) == DAT_00152408[8])) &&
            ((DAT_00152408[9] == 0 || (*(short *)(&DAT_00151d08 + DAT_00151974) == DAT_00152408[9]))
            )) && (((((((*DAT_00152408 == 0 && (DAT_00152408[1] == 0)) && (DAT_00152408[2] == 0)) &&
                      ((DAT_00152408[3] == 0 && (DAT_00152408[4] == 0)))) && (DAT_00152408[5] == 0))
                    && ((DAT_00152408[6] == 0 && (DAT_00152408[7] == 0)))) ||
                   (iVar5 = memcmp(&DAT_00151ce8,DAT_00152408,0x10), iVar5 == 0)))) break;
        DAT_00152408 = DAT_00152408 + 0x14;
      }
      DAT_001522bc = DAT_001522bc - 0x30;
      DAT_00152410 = 0;
      DAT_00151cd8 = 2;
      DAT_00151cd0 = &DAT_00151d10;
      DAT_001522c0 = &DAT_00151d10;
      DAT_00151cc8 = 0;
      FUN_0011c298();
    }
  }
  if (DAT_00151cc8 != 0) {
    DAT_001522bc = DAT_00151cc8 + 0x30;
    FUN_00122b68(&DAT_00151ce0,DAT_00151cc8 + 8);
    DAT_00151ce0 = 0x60;
    DAT_00151ce1 = 0;
    DAT_00151ce7 = (undefined1)DAT_00152408[10];
    DAT_00151ce6 = 0x11;
    *(ushort *)(&DAT_00151d0c + DAT_00151974) =
         (DAT_00151cc8 + 8) * 0x100 | (ushort)(DAT_00151cc8 + 8U) >> 8;
    *(undefined2 *)(&DAT_00151d0e + DAT_00151974) = 0;
    *(short *)(&DAT_00151d08 + DAT_00151974) = DAT_00152408[8];
    *(short *)(&DAT_00151d0a + DAT_00151974) = DAT_00152408[9];
    DAT_00151cf8 = *(undefined8 *)DAT_00152408;
    DAT_00151d00 = *(undefined8 *)(DAT_00152408 + 4);
    FUN_0011ea30(&DAT_00151ce8,&DAT_00151cf8);
    DAT_00151cd0 = &DAT_00151d1c;
    uVar7 = (ulong)DAT_00151974;
    uVar4 = FUN_001226a4();
    *(ushort *)(&DAT_00151d0e + uVar7) = ~uVar4;
    if (*(short *)(&DAT_00151d0e + DAT_00151974) == 0) {
      *(undefined2 *)(&DAT_00151d0e + DAT_00151974) = 0xffff;
    }
    DAT_00151cd8 = 0;
    DAT_00151ce2 = 0;
    return;
  }
LAB_00122248:
  FUN_001227d8();
  DAT_00151972 = 0;
  DAT_00151cd8 = 0;
  return;
}

