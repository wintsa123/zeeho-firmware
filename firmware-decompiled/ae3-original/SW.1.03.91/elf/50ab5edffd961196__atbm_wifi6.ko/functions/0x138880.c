// 功能：功能未能确认；可见对 _mcount、atbm_mem_alloc 的调用。
// rea decompile_all
// name: FUN_00138880
// address: 0x138880
// body: available
// range: 0x138880-0x13891b inclusive
// range: 0x138920-0x138963 inclusive
// range: 0x138968-0x138b5b inclusive
// range: 0x138b60-0x138b9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00138880(long param_1,undefined8 param_2,ulong *param_3)

{
  char *pcVar1;
  ulong uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  void *pvVar8;
  ulong __n;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  char *pcVar13;
  ulong uVar14;
  byte bVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  long local_8;
  
  _mcount();
  if ((*(ulong *)(param_1 + 0x9f0) & 1) == 0) {
    return 0xffffff9c;
  }
  pcVar7 = (char *)atbm_mem_alloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar7 == (char *)0x0) {
    return 0xfffffff4;
  }
  uVar10 = *param_3;
  uVar14 = (ulong)(ushort)param_3[1];
  lVar12 = sp_el0;
  bVar3 = CARRY8(uVar10,uVar14);
  uVar11 = uVar10 + uVar14;
  uVar2 = 0;
  if (!bVar3 || uVar11 == 0) {
    uVar2 = *(ulong *)(lVar12 + 8);
  }
  if (bVar3) {
    uVar11 = 0xffffffffffffffff;
  }
  __n = uVar14;
  if (!CARRY8(uVar11,~uVar2) && !CARRY8(uVar11 + ~uVar2,(ulong)bVar3) || uVar11 == uVar2 + !bVar3) {
    __n = __arch_copy_from_user(pcVar7,uVar10,uVar14);
  }
  if ((__n == 0) || (memset(pcVar7 + (uVar14 - __n),0,__n), (int)__n == 0)) {
    iVar5 = 0;
    pcVar7[(ushort)param_3[1]] = '\0';
    uVar9 = (uint)(ushort)param_3[1];
    if ((ushort)param_3[1] != 0) {
      do {
        while (pcVar7[iVar5] != ',') {
          iVar5 = iVar5 + 1;
          if ((int)uVar9 <= iVar5) goto LAB_0013894c;
        }
        pcVar7[iVar5] = ' ';
        iVar5 = iVar5 + 1;
        uVar9 = (uint)(ushort)param_3[1];
      } while (iVar5 < (int)uVar9);
    }
LAB_0013894c:
    uVar11 = (ulong)(ushort)uVar9;
    uVar17 = 0xffffffea;
    if (uVar11 == 0) goto LAB_00138b00;
    pcVar13 = pcVar7;
    do {
      cVar4 = *pcVar13;
      if ((cVar4 != ' ' && cVar4 != '\n') && cVar4 != '\r') {
        uVar17 = 0xffffffea;
        if (pcVar7 + uVar11 == pcVar13) goto LAB_00138b00;
        if (pcVar13 != (char *)0x0) {
          pcVar13 = pcVar13 + 7;
          lVar12 = uVar11 - ((long)pcVar13 - (long)pcVar7);
          if (lVar12 < 1 || pcVar13 == (char *)0x0) goto LAB_00138b00;
          pcVar1 = pcVar13 + lVar12;
          goto LAB_001389c4;
        }
        break;
      }
      pcVar13 = pcVar13 + 1;
    } while (pcVar7 + uVar11 != pcVar13);
  }
  goto LAB_00138b48;
  while (pcVar13 = pcVar13 + 1, pcVar1 != pcVar13) {
LAB_001389c4:
    cVar4 = *pcVar13;
    if ((cVar4 != ' ' && cVar4 != '\n') && cVar4 != '\r') {
      uVar17 = 0xffffffea;
      if (pcVar1 == pcVar13) goto LAB_00138b00;
      if (pcVar13 == (char *)0x0) break;
      iVar5 = uVar9 - ((int)pcVar13 - (int)pcVar7);
      if (iVar5 < 1) break;
      pvVar8 = memchr(pcVar13,0,(long)iVar5);
      if (pvVar8 == (void *)0x0) {
        if (2 < iVar5) {
          uVar17 = 0xffffffea;
          goto LAB_00138b00;
        }
      }
      else {
        iVar5 = (int)pvVar8 - (int)pcVar13;
        if (2 < iVar5) break;
        if (iVar5 < 1) goto LAB_00138b00;
      }
      bVar3 = cVar4 == '-';
      uVar17 = 0xffffffea;
      uVar9 = (uint)bVar3;
      if (bVar3 && iVar5 == 1) goto LAB_00138b00;
      if (iVar5 <= (int)(uint)bVar3) goto LAB_00138b50;
      uVar6 = (byte)pcVar13[bVar3] - 0x30;
      if (9 < (uVar6 & 0xff)) goto LAB_00138b00;
      uVar16 = 0;
      goto LAB_00138a7c;
    }
  }
  goto LAB_00138b48;
LAB_00138b50:
  bVar3 = true;
  bVar15 = 0;
LAB_00138ad4:
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = (ulong)bVar15 << 0x38;
  uVar17 = 0;
  cVar4 = atbm_internal_update_ap_conf(param_1 + 0x880,&local_28,bVar3);
  if (cVar4 != '\0') goto LAB_00138b00;
  goto LAB_00138b48;
  while (uVar6 = (byte)pcVar13[1] - 0x30, (uVar6 & 0xff) < 10) {
LAB_00138a7c:
    uVar9 = uVar9 + 1;
    uVar16 = uVar6 + uVar16 * 10;
    if (iVar5 <= (int)uVar9) {
      uVar9 = -uVar16;
      if (cVar4 != '-') {
        uVar9 = uVar16;
      }
      if (uVar9 == 0) goto LAB_00138b50;
      if (0 < (int)uVar9) {
        if ((int)uVar9 < 0xe) {
          iVar5 = (uVar9 - 1) * 5 + 0x96c;
        }
        else if (uVar9 == 0xe) {
          iVar5 = 0x9b4;
        }
        else {
          iVar5 = uVar9 * 5 + 5000;
        }
        lVar12 = __ieee80211_get_channel(*(undefined8 *)(*(long *)(param_1 + 0x9e0) + 0x20),iVar5);
        if (lVar12 != 0) {
          bVar15 = (byte)uVar9;
          bVar3 = (uVar9 & 0xff) == 0;
          goto LAB_00138ad4;
        }
      }
      break;
    }
  }
LAB_00138b48:
  uVar17 = 0xffffffea;
LAB_00138b00:
  atbm_mem_free(pcVar7);
  return uVar17;
}

