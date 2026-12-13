// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: FUN_001346f0
// address: 0x1346f0
// body: available
// range: 0x1346f0-0x13473b inclusive
// range: 0x134740-0x1348db inclusive
// range: 0x1348e0-0x13491b inclusive
// range: 0x134920-0x134933 inclusive
// range: 0x134938-0x134a0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001346f0(long param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  char *pcVar2;
  ulong uVar3;
  char cVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uVar10;
  char *pcVar11;
  size_t __n;
  uint uVar12;
  char *pcVar13;
  uint uVar14;
  long lVar15;
  bool bVar16;
  ulong uVar17;
  
  _mcount();
  if (0 < g_CertSRRCFlag) {
    return 0xffffffff;
  }
  uVar10 = 0xffffff9c;
  if ((*(ulong *)(param_1 + 0x9f0) & 1) != 0) {
    pcVar11 = (char *)atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
    if (pcVar11 != (char *)0x0) {
      uVar17 = (ulong)(ushort)param_3[1];
      lVar15 = sp_el0;
      bVar6 = CARRY8(*param_3,uVar17);
      uVar1 = *param_3 + uVar17;
      uVar3 = 0;
      if (!bVar6 || uVar1 == 0) {
        uVar3 = *(ulong *)(lVar15 + 8);
      }
      if (bVar6) {
        uVar1 = 0xffffffffffffffff;
      }
      __n = uVar17;
      if (!CARRY8(uVar1,~uVar3) && !CARRY8(uVar1 + ~uVar3,(ulong)bVar6) || uVar1 == uVar3 + !bVar6)
      {
        __n = __arch_copy_from_user();
      }
      if (__n == 0) {
        iVar7 = 0;
        pcVar11[(ushort)param_3[1]] = '\0';
        uVar12 = 0;
        uVar14 = (uint)(ushort)param_3[1];
        if ((ushort)param_3[1] != 0) {
          do {
            while (pcVar11[iVar7] == ',') {
              pcVar11[iVar7] = ' ';
              iVar7 = iVar7 + 1;
              uVar14 = (uint)(ushort)param_3[1];
              uVar12 = uVar14;
              if ((int)uVar14 <= iVar7) goto LAB_001347e4;
            }
            iVar7 = iVar7 + 1;
            uVar12 = uVar14;
          } while (iVar7 < (int)uVar14);
        }
LAB_001347e4:
        pcVar13 = pcVar11;
        do {
          cVar4 = *pcVar13;
          if ((cVar4 != ' ' && cVar4 != '\n') && cVar4 != '\r') {
            if (pcVar11 + (int)(uVar12 + 1) != pcVar13) {
              uVar10 = 0xffffffea;
              if (pcVar13 == (char *)0x0) goto LAB_00134900;
              pcVar13 = pcVar13 + 0x10;
              lVar15 = (long)(int)(uVar12 + 1) - ((long)pcVar13 - (long)pcVar11);
              pcVar2 = pcVar13 + lVar15;
              if (0 < lVar15 && pcVar13 != (char *)0x0) goto LAB_00134854;
            }
            break;
          }
          pcVar13 = pcVar13 + 1;
        } while (pcVar11 + (int)(uVar12 + 1) != pcVar13);
      }
      else {
        memset(pcVar11 + (uVar17 - __n),0,__n);
      }
      goto LAB_001348fc;
    }
    uVar10 = 0xfffffff4;
  }
  return uVar10;
  while (pcVar13 = pcVar13 + 1, pcVar2 != pcVar13) {
LAB_00134854:
    cVar4 = *pcVar13;
    if ((cVar4 != ' ' && cVar4 != '\n') && cVar4 != '\r') {
      if (pcVar2 != pcVar13) {
        uVar10 = 0xffffffea;
        if ((pcVar13 != (char *)0x0) && (0 < (int)((uVar14 + 1) - ((int)pcVar13 - (int)pcVar11)))) {
          printk(&DAT_002bacb8,atbm_log,pcVar13);
          bVar6 = false;
          bVar16 = false;
          iVar9 = 0;
          iVar7 = 0;
          while( true ) {
            bVar5 = pcVar13[iVar7];
            if (bVar5 == 0) break;
            if (bVar5 == 0x2d) {
              bVar6 = true;
              iVar7 = iVar7 + 1;
            }
            else if (bVar5 == 0x2e) {
              bVar16 = true;
              iVar7 = iVar7 + 1;
            }
            else {
              iVar9 = (bVar5 - 0x30) + iVar9 * 10;
              iVar7 = iVar7 + 1;
            }
          }
          if (!bVar16) {
            iVar9 = iVar9 * 10;
          }
          if (iVar9 < 0x12d) {
            iVar9 = (iVar9 << 2) / 10;
            iVar7 = -iVar9;
            if (!bVar6) {
              iVar7 = iVar9;
            }
            printk(&DAT_002bace0,atbm_log,iVar7,iVar7);
            uVar8 = atbm_Get_MCS_LUT_Addr(WiFiMode,OFDMMode,ChBW,RateIndex);
            iVar9 = atbm_hw_priv_chip_id();
            if (iVar9 == 0x5a) {
              uVar10 = 0;
              HW_WRITE_REG_BIT(uVar8,7,0,iVar7);
            }
            else {
              uVar10 = 0;
              HW_WRITE_REG_BIT(uVar8,0xf,8,iVar7);
            }
          }
          else {
            uVar10 = 0;
            printk(&DAT_002bacc8,atbm_log);
          }
        }
        goto LAB_00134900;
      }
      break;
    }
  }
LAB_001348fc:
  uVar10 = 0xffffffea;
LAB_00134900:
  atbm_mem_free(pcVar11);
  return uVar10;
}

