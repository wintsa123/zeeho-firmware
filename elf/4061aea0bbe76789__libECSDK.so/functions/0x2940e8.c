// 功能：功能未能确认；可见对 md5_block_host_order、md5_block_data_order 的调用。
// rea decompile_all
// name: MD5_Update
// address: 0x2940e8
// body: available
// range: 0x2940e8-0x29446b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int MD5_Update(MD5_CTX *c,void *data,size_t len)

{
  int iVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  uint *puVar11;
  void *pvVar12;
  int iVar13;
  void *pvVar14;
  uint *puVar15;
  uint *puVar16;
  byte *pbVar17;
  
  if (len == 0) {
    return 1;
  }
  uVar7 = c->Nh;
  uVar8 = c->num;
  uVar10 = (ulong)c->Nl + len * 8;
  if ((uVar10 & 0xffffffff) < (ulong)c->Nl) {
    uVar7 = uVar7 + 1;
  }
  c->Nl = (uint)uVar10;
  c->Nh = uVar7 + (int)(len >> 0x1d);
  if (uVar8 == 0) {
    uVar10 = len >> 6;
    if (0 < (int)uVar10) goto LAB_002942f0;
  }
  else {
    iVar6 = (int)uVar8 >> 2;
    puVar15 = c->data;
    uVar7 = uVar8 & 3;
    if (len + (long)(int)uVar8 < 0x40) {
      uVar8 = uVar8 + (int)len;
      c->num = uVar8;
      if (len + (long)(int)uVar7 < 4) {
        uVar8 = puVar15[iVar6];
        if (uVar7 != 1) {
          if (uVar7 == 2) goto LAB_0029443c;
          if (uVar7 != 0) goto LAB_002942e8;
          uVar8 = (uint)*(byte *)data;
          len = len - 1;
          if (len == 0) goto LAB_002942e8;
          data = (void *)((long)data + 1);
        }
        uVar8 = uVar8 | (uint)*(byte *)data << 8;
        if (len == 1) {
LAB_002942e8:
          puVar15[iVar6] = uVar8;
          return 1;
        }
        data = (void *)((long)data + 1);
LAB_0029443c:
        puVar15[iVar6] = uVar8 | (uint)*(byte *)data << 0x10;
        return 1;
      }
      iVar1 = (int)uVar8 >> 2;
      uVar8 = uVar8 & 3;
      if (uVar7 == 0) {
        uVar4 = (uint)*(byte *)data;
        data = (void *)((long)data + 1);
LAB_0029435c:
        bVar2 = *(byte *)data;
        data = (void *)((long)data + 1);
        uVar4 = uVar4 | (uint)bVar2 << 8;
LAB_00294368:
        bVar2 = *(byte *)data;
        data = (void *)((long)data + 1);
        uVar4 = uVar4 | (uint)bVar2 << 0x10;
      }
      else {
        uVar4 = puVar15[iVar6];
        if (uVar7 == 2) goto LAB_00294368;
        if (uVar7 != 3) goto LAB_0029435c;
      }
      iVar13 = iVar6 + 1;
      puVar16 = (uint *)((long)data + 1);
      puVar15[iVar6] = uVar4 | (uint)*(byte *)data << 0x18;
      if (iVar13 < iVar1) {
        lVar9 = (long)iVar13;
        puVar11 = puVar16;
        do {
          puVar15[lVar9] = *puVar11;
          lVar9 = lVar9 + 1;
          puVar11 = puVar11 + 1;
        } while ((int)lVar9 < iVar1);
        puVar16 = puVar16 + (ulong)((iVar1 - iVar6) - 2) + 1;
        iVar13 = iVar1;
      }
      if (uVar8 == 0) {
        return 1;
      }
      pbVar17 = (byte *)((long)puVar16 + (long)(int)uVar8);
      bVar2 = pbVar17[-1];
      if (uVar8 == 2) {
        uVar7 = 0;
      }
      else {
        uVar7 = 0;
        if (uVar8 != 3) goto LAB_002943f0;
        uVar7 = (uint)bVar2 << 0x10;
        bVar2 = pbVar17[-2];
        pbVar17 = pbVar17 + -1;
      }
      uVar7 = uVar7 | (uint)bVar2 << 8;
      bVar2 = pbVar17[-2];
LAB_002943f0:
      puVar15[iVar13] = uVar7 | bVar2;
      return 1;
    }
    uVar8 = puVar15[iVar6];
    pvVar12 = (void *)((long)data + 1);
    uVar4 = (uint)*(byte *)data;
    if (uVar7 == 2) {
LAB_0029418c:
      uVar8 = uVar8 | uVar4 << 0x10;
      uVar4 = (uint)*(byte *)((long)data + 1);
      pvVar12 = (void *)((long)pvVar12 + 1);
    }
    else if (uVar7 != 3) {
      pvVar14 = pvVar12;
      uVar5 = uVar4;
      if (uVar7 != 1) {
        pvVar14 = (void *)((long)data + 2);
        uVar5 = (uint)*(byte *)((long)data + 1);
        data = pvVar12;
        uVar8 = uVar4;
      }
      uVar8 = uVar8 | uVar5 << 8;
      uVar4 = (uint)*(byte *)((long)data + 1);
      pvVar12 = (void *)((long)pvVar14 + 1);
      data = pvVar14;
      goto LAB_0029418c;
    }
    puVar15[iVar6] = uVar8 | uVar4 << 0x18;
    if (iVar6 + 1 < 0x10) {
      lVar9 = (long)(iVar6 + 1);
      lVar3 = lVar9 * -4;
      do {
        puVar15[lVar9] = *(uint *)((long)pvVar12 + lVar9 * 4 + lVar3);
        lVar9 = lVar9 + 1;
      } while ((int)lVar9 < 0x10);
      pvVar12 = (void *)((long)pvVar12 + ((ulong)(0xe - iVar6) + 1) * 4);
    }
    md5_block_host_order(c,puVar15,1);
    uVar8 = c->num;
    c->num = 0;
    len = len - (long)(int)(0x40 - uVar8);
    uVar10 = len >> 6;
    data = pvVar12;
    if (0 < (int)uVar10) {
LAB_002942f0:
      lVar9 = (long)((int)uVar10 << 6);
      md5_block_data_order(c,data,uVar10 & 0xffffffff);
      pvVar12 = (void *)((long)data + lVar9);
      len = len - lVar9;
    }
    data = pvVar12;
    if (len == 0) {
      return 1;
    }
  }
  c->num = (uint)len;
  puVar15 = c->data;
  uVar8 = (uint)len & 3;
  iVar6 = (int)(len >> 2);
  if (iVar6 != 0) {
    uVar10 = (ulong)(iVar6 - 1);
    lVar9 = 0;
    do {
      *(undefined4 *)((long)puVar15 + lVar9) = *(undefined4 *)((long)data + lVar9);
      lVar9 = lVar9 + 4;
    } while (lVar9 != uVar10 * 4 + 4);
    data = (void *)((long)data + uVar10 * 4 + 4);
    puVar15 = puVar15 + uVar10 + 1;
  }
  lVar9 = (long)data + (long)(int)uVar8;
  if (uVar8 == 2) {
    uVar8 = 0;
  }
  else {
    if (uVar8 != 3) {
      if (uVar8 != 1) {
        *puVar15 = 0;
        return 1;
      }
      uVar8 = 0;
      goto LAB_00294324;
    }
    pbVar17 = (byte *)(lVar9 + -1);
    lVar9 = lVar9 + -1;
    uVar8 = (uint)*pbVar17 << 0x10;
  }
  pbVar17 = (byte *)(lVar9 + -1);
  lVar9 = lVar9 + -1;
  uVar8 = uVar8 | (uint)*pbVar17 << 8;
LAB_00294324:
  *puVar15 = *(byte *)(lVar9 + -1) | uVar8;
  return 1;
}

