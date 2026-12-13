// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: lzo1z_decompress_dict_safe
// address: 0x115588
// body: available
// range: 0x115588-0x115b93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined4
lzo1z_decompress_dict_safe
          (byte *param_1,long param_2,byte *param_3,long *param_4,undefined8 param_5,long param_6,
          byte *param_7)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  byte *pbVar5;
  void *pvVar6;
  byte *pbVar7;
  ulong uVar8;
  byte *__src;
  undefined2 *__src_00;
  byte *pbVar9;
  byte *pbVar10;
  ulong uVar11;
  long lVar12;
  byte *pbVar13;
  byte *pbVar14;
  
  pbVar10 = (byte *)*param_4;
  pbVar1 = param_1 + param_2;
  if (param_6 == 0) {
    param_7 = (byte *)0x0;
    param_6 = 0;
  }
  else {
    if ((byte *)0xbfff < param_7) {
      param_6 = param_6 + (long)(param_7 + -0xbfff);
      param_7 = (byte *)0xbfff;
    }
    param_6 = param_6 + (long)param_7;
  }
  *param_4 = 0;
  pbVar7 = param_3;
  if (param_1 != pbVar1) {
    if (*param_1 < 0x12) {
      pbVar14 = (byte *)0x0;
      goto LAB_001156e4;
    }
    iVar2 = *param_1 - 0x11;
    pbVar9 = param_1 + 1;
    pbVar5 = (byte *)(long)iVar2;
    if (iVar2 < 4) {
      pbVar14 = (byte *)0x0;
      pbVar13 = param_3;
      goto LAB_001158a8;
    }
    if (pbVar10 < pbVar5) {
LAB_00115b74:
      *param_4 = (long)pbVar7 - (long)param_3;
      return 0xfffffffb;
    }
    if (pbVar5 + 3 <= (byte *)(param_2 + -1)) {
      pbVar7 = (byte *)0x0;
      do {
        param_3[(long)pbVar7] = param_1[(long)(pbVar7 + 1)];
        pbVar7 = pbVar7 + 1;
      } while (pbVar5 != pbVar7);
      pbVar13 = pbVar9 + (long)pbVar5;
      pbVar14 = (byte *)0x0;
      pbVar7 = param_3 + (long)pbVar5;
LAB_00115650:
      uVar8 = (ulong)*pbVar13;
      if (0xf < uVar8) {
        param_1 = pbVar13 + 1;
        goto LAB_00115660;
      }
      pbVar9 = pbVar13 + 2;
      lVar12 = (ulong)(pbVar13[1] >> 2) + uVar8 * 0x40;
      pbVar14 = (byte *)(lVar12 + 0x701);
      if ((byte *)0x2 < param_3 + ((long)pbVar10 - (long)pbVar7)) {
        if (pbVar7 + -(long)param_3 < pbVar14) {
          pbVar5 = pbVar14 + -(long)(pbVar7 + -(long)param_3);
          if (param_7 < pbVar5) {
LAB_00115b84:
            *param_4 = (long)pbVar7 - (long)param_3;
            return 0xfffffffa;
          }
          __src_00 = (undefined2 *)(param_6 - (long)pbVar5);
          if (pbVar5 < (byte *)0x3) {
            pvVar6 = memcpy(pbVar7,__src_00,(size_t)pbVar5);
            lVar12 = 0;
            do {
              *(byte *)((long)pvVar6 + (long)(pbVar5 + lVar12)) = param_3[lVar12];
              lVar12 = lVar12 + 1;
            } while (lVar12 != 3 - (long)pbVar5);
            pbVar13 = (byte *)((long)pvVar6 + (long)(pbVar5 + lVar12));
            goto LAB_00115894;
          }
          *(undefined2 *)pbVar7 = *__src_00;
          bVar3 = *(byte *)(__src_00 + 1);
        }
        else {
          lVar12 = -lVar12;
          *(undefined2 *)pbVar7 = *(undefined2 *)(pbVar7 + lVar12 + -0x701);
          bVar3 = pbVar7[lVar12 + -0x6ff];
        }
        pbVar7[2] = bVar3;
        pbVar13 = pbVar7 + 3;
LAB_00115894:
        pbVar5 = (byte *)(ulong)(pbVar9[-1] & 3);
        pbVar7 = pbVar13;
        param_1 = pbVar9;
        if ((pbVar9[-1] & 3) == 0) {
LAB_001156e4:
          if ((ulong)((long)pbVar1 - (long)param_1) < 3) goto LAB_0011595c;
          uVar8 = (ulong)*param_1;
          param_1 = param_1 + 1;
          if (uVar8 < 0x10) goto code_r0x00115700;
        }
        else {
LAB_001158a8:
          pbVar7 = pbVar13;
          if (param_3 + ((long)pbVar10 - (long)pbVar13) < pbVar5) goto LAB_00115b74;
          if (pbVar1 + -(long)pbVar9 < pbVar5 + 3) goto LAB_0011595c;
          *pbVar13 = *pbVar9;
          if (pbVar5 == (byte *)0x1) {
            pbVar5 = pbVar9 + 1;
            pbVar7 = pbVar13 + 1;
          }
          else {
            pbVar13[1] = pbVar9[1];
            if (pbVar5 == (byte *)0x3) {
              pbVar5 = pbVar9 + 3;
              pbVar7 = pbVar13 + 3;
              pbVar13[2] = pbVar9[2];
            }
            else {
              pbVar5 = pbVar9 + 2;
              pbVar7 = pbVar13 + 2;
            }
          }
          param_1 = pbVar5 + 1;
          uVar8 = (ulong)*pbVar5;
        }
LAB_00115660:
        pbVar5 = pbVar7 + -(long)param_3;
        if (uVar8 < 0x40) {
          if (0x1f < uVar8) {
            uVar11 = uVar8 & 0x1f;
            pbVar14 = param_1;
            lVar12 = 0;
            if (uVar11 == 0) {
              while( true ) {
                param_1 = pbVar14 + 1;
                if (*pbVar14 != 0) break;
                if (lVar12 == -0x1ff) goto LAB_00115b74;
                pbVar14 = param_1;
                lVar12 = lVar12 + 0xff;
                if (pbVar1 == param_1) goto LAB_0011595c;
              }
              uVar11 = lVar12 + (int)(*pbVar14 + 0x1f);
              if ((ulong)((long)pbVar1 - (long)param_1) < 2) goto LAB_0011595c;
            }
            pbVar9 = param_1 + 2;
            pbVar14 = (byte *)(long)(int)((uint)*param_1 * 0x40 + 1 + (uint)(param_1[1] >> 2));
            goto LAB_0011569c;
          }
          if (0xf < uVar8) {
            uVar11 = uVar8 & 7;
            pbVar14 = param_1;
            lVar12 = 0;
            if (uVar11 == 0) {
              while( true ) {
                param_1 = pbVar14 + 1;
                if (*pbVar14 != 0) break;
                if (lVar12 == -0x1ff) goto LAB_00115b74;
                pbVar14 = param_1;
                lVar12 = lVar12 + 0xff;
                if (pbVar1 == param_1) goto LAB_0011595c;
              }
              uVar11 = lVar12 + (int)(*pbVar14 + 7);
              if ((ulong)((long)pbVar1 - (long)param_1) < 2) goto LAB_0011595c;
            }
            pbVar9 = param_1 + 2;
            lVar12 = (uVar8 & 8) * 0x800 +
                     (long)(int)((uint)(param_1[1] >> 2) + (uint)*param_1 * 0x40);
            if (lVar12 == 0) {
              uVar4 = 0xfffffffc;
              if (pbVar9 < pbVar1) {
                uVar4 = 0xfffffff8;
              }
              if (pbVar1 == pbVar9) {
                uVar4 = 0;
              }
              *param_4 = (long)pbVar5;
              return uVar4;
            }
            pbVar14 = (byte *)(lVar12 + 0x4000);
            goto LAB_0011569c;
          }
          pbVar9 = param_1 + 1;
          uVar8 = (ulong)(*param_1 >> 2) + uVar8 * 0x40;
          pbVar14 = (byte *)(uVar8 + 1);
          if (param_3 + ((long)pbVar10 - (long)pbVar7) < (byte *)0x2) goto LAB_00115b74;
          if (pbVar5 < pbVar14) {
            pbVar5 = pbVar14 + -(long)pbVar5;
            if (param_7 < pbVar5) goto LAB_00115b84;
            if (pbVar5 < (byte *)0x2) {
              pvVar6 = memcpy(pbVar7,(undefined2 *)(param_6 - (long)pbVar5),(size_t)pbVar5);
              pbVar7 = (byte *)((long)pvVar6 + (long)pbVar5);
              pbVar13 = pbVar7 + 1;
              *pbVar7 = *param_3;
              if (pbVar5 == (byte *)0x0) {
                pbVar13 = pbVar7 + 2;
                pbVar7[1] = param_3[1];
              }
            }
            else {
              pbVar13 = pbVar7 + 2;
              *(undefined2 *)pbVar7 = *(undefined2 *)(param_6 - (long)pbVar5);
            }
          }
          else {
            uVar8 = ~uVar8;
            pbVar13 = pbVar7 + 2;
            if (pbVar14 == (byte *)0x1) {
              *pbVar7 = pbVar7[uVar8];
              pbVar7[1] = pbVar7[uVar8 + 1];
            }
            else {
              *(undefined2 *)pbVar7 = *(undefined2 *)(pbVar7 + uVar8);
            }
          }
        }
        else {
          if ((uVar8 & 0x1f) < 0x1c) {
            bVar3 = *param_1;
            param_1 = param_1 + 1;
            pbVar14 = (byte *)((ulong)(bVar3 >> 2) + (uVar8 & 0x1f) * 0x40 + 1);
          }
          uVar11 = (uVar8 >> 5) - 1;
          pbVar9 = param_1;
LAB_0011569c:
          pbVar13 = (byte *)(uVar11 + 2);
          if (param_3 + ((long)pbVar10 - (long)pbVar7) < pbVar13) goto LAB_00115b74;
          if (pbVar5 < pbVar14) {
            pbVar5 = pbVar14 + -(long)pbVar5;
            if (param_7 < pbVar5) goto LAB_00115b84;
            __src = (byte *)(param_6 - (long)pbVar5);
            if (pbVar13 <= pbVar5) goto LAB_001156c0;
            pbVar13 = pbVar13 + -(long)pbVar5;
            pvVar6 = memcpy(pbVar7,__src,(size_t)pbVar5);
            pbVar7 = (byte *)((long)pvVar6 + (long)pbVar5);
            pbVar5 = (byte *)0x0;
            do {
              pbVar7[(long)pbVar5] = param_3[(long)pbVar5];
              pbVar5 = pbVar5 + 1;
            } while (pbVar13 != pbVar5);
          }
          else {
            __src = pbVar7 + -(long)pbVar14;
            if (pbVar14 < pbVar13) {
              pbVar5 = (byte *)0x0;
              do {
                pbVar7[(long)pbVar5] = __src[(long)pbVar5];
                pbVar5 = pbVar5 + 1;
              } while (pbVar13 != pbVar5);
            }
            else {
LAB_001156c0:
              pbVar7 = memcpy(pbVar7,__src,(size_t)pbVar13);
            }
          }
          pbVar13 = pbVar7 + (long)pbVar13;
        }
        goto LAB_00115894;
      }
      goto LAB_00115b74;
    }
  }
LAB_0011595c:
  *param_4 = (long)pbVar7 - (long)param_3;
  return 0xfffffffc;
code_r0x00115700:
  pbVar9 = param_1;
  lVar12 = 0;
  if (uVar8 == 0) {
    while( true ) {
      param_1 = pbVar9 + 1;
      if (*pbVar9 != 0) break;
      if (lVar12 == -0x1ff) goto LAB_0011595c;
      pbVar9 = param_1;
      lVar12 = lVar12 + 0xff;
      if (pbVar1 == param_1) goto LAB_0011595c;
    }
    uVar8 = lVar12 + (int)(*pbVar9 + 0xf);
  }
  pbVar9 = (byte *)(uVar8 + 3);
  if (param_3 + ((long)pbVar10 - (long)pbVar7) < pbVar9) goto LAB_00115b74;
  if ((ulong)((long)pbVar1 - (long)param_1) < uVar8 + 6) goto LAB_0011595c;
  if ((byte *)0x7 < pbVar9) {
    uVar11 = uVar8 - 5 >> 3;
    pbVar9 = pbVar7;
    pbVar5 = param_1;
    do {
      pbVar13 = pbVar9 + 8;
      *(undefined8 *)pbVar9 = *(undefined8 *)pbVar5;
      pbVar9 = pbVar13;
      pbVar5 = pbVar5 + 8;
    } while (pbVar13 != pbVar7 + uVar11 * 8 + 8);
    lVar12 = (uVar11 + 1) * 8;
    pbVar7 = pbVar7 + lVar12;
    param_1 = param_1 + lVar12;
    pbVar9 = (byte *)((uVar8 - 5) + uVar11 * -8);
    pbVar13 = param_1;
    pbVar5 = pbVar7;
    if (pbVar9 < (byte *)0x4) goto LAB_00115780;
  }
  pbVar13 = param_1 + 4;
  pbVar9 = pbVar9 + -4;
  pbVar5 = pbVar7 + 4;
  *(undefined4 *)pbVar7 = *(undefined4 *)param_1;
LAB_00115780:
  pbVar7 = pbVar5;
  if (pbVar9 != (byte *)0x0) {
    *pbVar5 = *pbVar13;
    if (pbVar9 == (byte *)0x1) {
      pbVar13 = pbVar13 + 1;
      pbVar7 = pbVar5 + 1;
    }
    else {
      pbVar5[1] = pbVar13[1];
      if (pbVar9 == (byte *)0x3) {
        pbVar7 = pbVar5 + 3;
        pbVar5[2] = pbVar13[2];
        pbVar13 = pbVar13 + 3;
      }
      else {
        pbVar13 = pbVar13 + 2;
        pbVar7 = pbVar5 + 2;
      }
    }
  }
  goto LAB_00115650;
}

