// 功能：功能未能确认；可见复制指定字节数的内存、向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00403668
// address: 0x403668
// body: available
// range: 0x403668-0x403aaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00403668(long param_1,uint *param_2,short param_3)

{
  uint *puVar1;
  char *pcVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  char *pcVar9;
  ulong uVar10;
  code *pcVar11;
  uint *puVar12;
  void *__src;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  int iVar16;
  undefined8 local_28;
  undefined8 uStack_20;
  char acStack_18 [24];
  
  uVar10 = *(ulong *)(param_1 + 0x80);
  if (uVar10 < 4) {
    return 0;
  }
  if ((uint *)(uVar10 - 4) < param_2) {
    return 0;
  }
  uVar13 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
  if (param_3 == 2) {
    if (uVar10 == 0) {
      return 0;
    }
    if ((uint *)(uVar10 - 1) < param_2 + 1) {
      return 0;
    }
    bVar5 = (byte)param_2[1];
    uVar15 = bVar5 & 0x3f;
    if (0x20 < uVar15) {
      pcVar11 = *(code **)(param_1 + 0x98);
      pcVar9 = "%sIPv4 prefix: bad bit length %u";
LAB_00403710:
      (*pcVar11)(param_1,pcVar9,"\n\t      ",uVar15);
      return 0;
    }
    __src = (void *)((long)param_2 + 5);
    iVar16 = 5;
  }
  else {
    if (param_3 != 10) {
      return 0;
    }
    if ((uint *)(uVar10 - 2) < param_2 + 1) {
      return 0;
    }
    uVar15 = (uint)*(byte *)((long)param_2 + 5);
    bVar5 = (byte)param_2[1];
    if (0x80 < uVar15) {
      pcVar9 = "%sIPv6 prefix: bad bit length %u";
      pcVar11 = *(code **)(param_1 + 0x98);
      goto LAB_00403710;
    }
    __src = (void *)((long)param_2 + 6);
    iVar16 = 6;
  }
  uVar6 = uVar15 + 7 >> 3;
  uVar14 = (ulong)uVar6;
  if (uVar10 < uVar14) {
    return 0;
  }
  if ((void *)(uVar10 - uVar14) < __src) {
    return 0;
  }
  local_28 = 0;
  uStack_20 = 0;
  memcpy(&local_28,__src,uVar14);
  iVar16 = uVar6 + iVar16;
  pcVar11 = *(code **)(param_1 + 0x98);
  if (param_3 == 2) {
    uVar8 = FUN_00410814(param_1,&local_28);
    pcVar9 = "%sIPv4 prefix: %15s/%u";
  }
  else {
    if (param_3 != 10) goto LAB_004037b0;
    uVar8 = FUN_00411038(param_1,&local_28);
    pcVar9 = "%sIPv6 prefix: %s/%u";
  }
  (*pcVar11)(param_1,pcVar9,"\n\t      ",uVar8,uVar15);
LAB_004037b0:
  pcVar9 = "init_servarray: strdup";
  if ((bVar5 & 0x80) != 0) {
    pcVar9 = "local node shutting down";
  }
  (**(code **)(param_1 + 0x98))
            (param_1,", Distribution: %s, Metric: %u",pcVar9 + 0x14,uVar13 >> 0x10 | uVar13 << 0x10)
  ;
  if (param_3 == 2) {
    if ((bVar5 >> 6 & 1) == 0) {
      return iVar16;
    }
    (**(code **)(param_1 + 0x98))(param_1,", sub-TLVs present");
  }
  else {
    if (param_3 != 10) {
      return iVar16;
    }
    pcVar9 = "Internal";
    if ((bVar5 & 0x40) != 0) {
      pcVar9 = "External";
    }
    pcVar2 = "";
    if ((bVar5 & 0x20) != 0) {
      pcVar2 = ", sub-TLVs present";
    }
    (**(code **)(param_1 + 0x98))(param_1,", %s%s",pcVar9,pcVar2);
    if ((bVar5 & 0x20) == 0) {
      return iVar16;
    }
  }
  if ((*(long *)(param_1 + 0x80) == 0) || (*(long *)(param_1 + 0x80) - 1U < (long)__src + uVar14)) {
    return 0;
  }
  bVar5 = *(byte *)((long)__src + uVar14);
  uVar13 = (uint)bVar5;
  (**(code **)(param_1 + 0x98))(param_1," (%u)",uVar13);
  pcVar9 = (char *)((long)__src + uVar14 + 1);
  while( true ) {
    if (uVar13 == 0) {
      return (uint)bVar5 + iVar16 + 1;
    }
    if (*(ulong *)(param_1 + 0x80) < 2) {
      return 0;
    }
    if ((char *)(*(ulong *)(param_1 + 0x80) - 2) < pcVar9) {
      return 0;
    }
    cVar3 = *pcVar9;
    bVar4 = pcVar9[1];
    uVar10 = (ulong)bVar4;
    snprintf(acStack_18,0x14,"%s  ","\n\t      ");
    pcVar11 = *(code **)(param_1 + 0x98);
    uVar8 = FUN_0046c6ac(&DAT_00488b78,"unknown",cVar3);
    (*pcVar11)(param_1,"%s%s subTLV #%u, length: %u",acStack_18,uVar8,cVar3,uVar10);
    if ((*(ulong *)(param_1 + 0x80) < uVar10) ||
       (pcVar2 = pcVar9 + 2, (char *)(*(ulong *)(param_1 + 0x80) - uVar10) < pcVar2)) break;
    if (cVar3 == '\x02') {
      puVar12 = (uint *)(pcVar9 + 6);
      puVar1 = puVar12 + (ulong)(bVar4 >> 3) * 2;
      for (; puVar1 != puVar12; puVar12 = puVar12 + 2) {
        uVar15 = (puVar12[-1] & 0xff00ff00) >> 8 | (puVar12[-1] & 0xff00ff) << 8;
        uVar6 = (*puVar12 & 0xff00ff00) >> 8 | (*puVar12 & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))
                  (param_1,", 0x%08x%08x",uVar15 >> 0x10 | uVar15 << 0x10,
                   uVar6 >> 0x10 | uVar6 << 0x10);
      }
    }
    else if ((cVar3 == 'u') || (cVar3 == '\x01')) {
      for (uVar14 = 0; uVar14 != (uVar10 & 0xfc); uVar14 = uVar14 + 4) {
        uVar15 = (*(uint *)(pcVar2 + uVar14) & 0xff00ff00) >> 8 |
                 (*(uint *)(pcVar2 + uVar14) & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))(param_1,", 0x%08x (=%u)",uVar15 >> 0x10 | uVar15 << 0x10);
      }
    }
    else {
      iVar7 = FUN_0046c5d8(param_1,pcVar2,&DAT_00489c2a,uVar10);
      if (iVar7 == 0) {
        return 0;
      }
    }
    pcVar9 = pcVar2 + uVar10;
    uVar13 = (uVar13 - bVar4) - 2;
  }
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,acStack_18);
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," [|isis]");
  return 0;
}

