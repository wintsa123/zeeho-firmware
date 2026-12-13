// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: FUN_0012ebb8
// address: 0x12ebb8
// body: available
// range: 0x12ebb8-0x12ec53 inclusive
// range: 0x12ec58-0x12ee6b inclusive
// range: 0x12ee70-0x12ee7b inclusive
// range: 0x12ee80-0x12eea3 inclusive
// range: 0x12eea8-0x12eefb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012ebb8(long param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  char *pcVar2;
  ulong uVar3;
  char cVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  void *pvVar11;
  ulong __n;
  uint uVar12;
  long lVar13;
  char *pcVar14;
  uint uVar15;
  ulong uVar16;
  size_t __n_00;
  long lVar17;
  undefined8 uVar18;
  
  _mcount();
  lVar17 = *(long *)(*(long *)(param_1 + 0x9e0) + 0x50);
  pcVar10 = (char *)atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar10 == (char *)0x0) {
    return 0xfffffff4;
  }
  uVar16 = (ulong)(ushort)param_3[1];
  lVar13 = sp_el0;
  bVar6 = CARRY8(*param_3,uVar16);
  uVar1 = *param_3 + uVar16;
  uVar3 = 0;
  if (!bVar6 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar13 + 8);
  }
  if (bVar6) {
    uVar1 = 0xffffffffffffffff;
  }
  __n = uVar16;
  if (!CARRY8(uVar1,~uVar3) && !CARRY8(uVar1 + ~uVar3,(ulong)bVar6) || uVar1 == uVar3 + !bVar6) {
    __n = __arch_copy_from_user();
  }
  if (__n == 0) {
    iVar7 = 0;
    uVar8 = 0;
    pcVar10[(ushort)param_3[1]] = '\0';
    uVar12 = (uint)(ushort)param_3[1];
    if ((ushort)param_3[1] != 0) {
      do {
        while (pcVar10[iVar7] != ',') {
          iVar7 = iVar7 + 1;
          uVar8 = uVar12;
          if ((int)uVar12 <= iVar7) goto LAB_0012ec8c;
        }
        pcVar10[iVar7] = ' ';
        iVar7 = iVar7 + 1;
        uVar12 = (uint)(ushort)param_3[1];
        uVar8 = uVar12;
      } while (iVar7 < (int)uVar12);
    }
LAB_0012ec8c:
    pcVar14 = pcVar10;
    do {
      cVar4 = *pcVar14;
      if ((cVar4 != ' ' && cVar4 != '\n') && cVar4 != '\r') {
        if (pcVar10 + (int)(uVar8 + 1) != pcVar14) {
          uVar18 = 0xffffffea;
          if (pcVar14 == (char *)0x0) goto LAB_0012ee4c;
          pcVar14 = pcVar14 + 9;
          lVar13 = (long)(int)(uVar8 + 1) - ((long)pcVar14 - (long)pcVar10);
          if (0 < lVar13 && pcVar14 != (char *)0x0) {
            pcVar2 = pcVar14 + lVar13;
            goto LAB_0012ecfc;
          }
        }
        break;
      }
      pcVar14 = pcVar14 + 1;
    } while (pcVar10 + (int)(uVar8 + 1) != pcVar14);
  }
  else {
    memset(pcVar10 + (uVar16 - __n),0,__n);
  }
  goto LAB_0012ee48;
  while (uVar9 = (byte)pcVar14[(int)uVar12] - 0x30, (uVar9 & 0xff) < 10) {
LAB_0012edd4:
    uVar12 = uVar12 + 1;
    uVar15 = uVar9 + uVar15 * 10;
    if ((int)uVar8 <= (int)uVar12) {
      uVar18 = 0xffffffea;
      uVar8 = -uVar15;
      if (cVar4 != '-') {
        uVar8 = uVar15;
      }
      if (uVar8 < 2) {
        printk(&DAT_002b9d50,atbm_log,"atbm_set_bus_awake",uVar8);
        if (uVar8 == 0) {
LAB_0012eee0:
          uVar18 = 0;
          (**(code **)(*(long *)(lVar17 + 0x5c0) + 0x60))(*(undefined8 *)(lVar17 + 0x5c8),1);
        }
        else {
          uVar18 = 0;
          (**(code **)(*(long *)(lVar17 + 0x5c0) + 0x60))(*(undefined8 *)(lVar17 + 0x5c8),0);
        }
      }
      goto LAB_0012ee4c;
    }
  }
LAB_0012ee80:
  uVar18 = 0xffffffea;
  printk(&DAT_002b9d38,atbm_log,"atbm_set_bus_awake",0x2b24);
  goto LAB_0012ee4c;
  while (pcVar14 = pcVar14 + 1, pcVar2 != pcVar14) {
LAB_0012ecfc:
    cVar4 = *pcVar14;
    if ((cVar4 != ' ' && cVar4 != '\n') && cVar4 != '\r') {
      if (pcVar2 != pcVar14) {
        uVar18 = 0xffffffea;
        if (pcVar14 == (char *)0x0) goto LAB_0012ee4c;
        iVar5 = (int)pcVar14;
        iVar7 = (uVar12 + 1) - (iVar5 - (int)pcVar10);
        if (iVar7 < 1) goto LAB_0012ee4c;
        __n_00 = (size_t)iVar7;
        pvVar11 = memchr(pcVar14,0,__n_00);
        if (pvVar11 != (void *)0x0) {
          __n_00 = (size_t)(((int)pvVar11 - iVar5) + 1);
        }
        pvVar11 = memchr(pcVar14,0x20,__n_00);
        if (pvVar11 == (void *)0x0) {
          pvVar11 = memchr(pcVar14,0,__n_00);
        }
        uVar8 = (int)pvVar11 - iVar5;
        if (9 < uVar8 - 1) goto LAB_0012ee80;
        bVar6 = cVar4 == '-';
        uVar12 = (uint)bVar6;
        if (bVar6 && uVar8 == 1) goto LAB_0012ee80;
        if (uVar8 == bVar6 || (int)uVar8 < (int)(uint)bVar6) {
          printk(&DAT_002b9d50,atbm_log,"atbm_set_bus_awake",0);
          goto LAB_0012eee0;
        }
        uVar9 = (byte)pcVar14[bVar6] - 0x30;
        if (9 < (uVar9 & 0xff)) goto LAB_0012ee80;
        uVar15 = 0;
        goto LAB_0012edd4;
      }
      break;
    }
  }
LAB_0012ee48:
  uVar18 = 0xffffffea;
LAB_0012ee4c:
  atbm_mem_free(pcVar10);
  return uVar18;
}

