// 功能：功能未能确认；可见对 _mcount、kmem_cache_alloc_trace 的调用。
// rea decompile_all
// name: FUN_00101120
// address: 0x101120
// body: available
// range: 0x101120-0x1013e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00101120(long param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  uint *puVar6;
  undefined *puVar7;
  undefined8 *puVar8;
  int iVar9;
  long lVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  long lVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  undefined4 *local_18;
  int local_c;
  undefined8 *local_8;
  
  _mcount();
  puVar4 = (undefined8 *)kmem_cache_alloc_trace(_DAT_0010a2d0,0x2080020,0x200);
  if (puVar4 == (undefined8 *)0x0) {
    return 0;
  }
  lVar14 = *(long *)(param_1 + 0x40);
  lVar10 = *(long *)(param_1 + 8);
  local_8 = (undefined8 *)(lVar10 + 0x38);
  uVar15 = 0;
  local_c = 0;
  uVar1 = scnprintf(lVar14,0x1000,"size = %d\n",0x20);
  uVar2 = 0x1000 - uVar1;
  local_18 = (undefined4 *)(lVar10 + 0x388);
  lVar14 = lVar14 + (ulong)uVar1;
  uVar5 = _raw_spin_lock_irqsave(lVar10);
  do {
    puVar17 = (uint *)*local_8;
    if (puVar17 != (uint *)0x0) {
      uVar1 = scnprintf(lVar14,uVar2,"%2d [%3d]:",local_c,*local_18);
      iVar16 = uVar2 - uVar1;
      lVar14 = lVar14 + (ulong)uVar1;
      do {
        uVar2 = scnprintf(lVar14,iVar16," ed%d/%p",(short)puVar17[0x15],puVar17);
        iVar16 = iVar16 - uVar2;
        lVar14 = lVar14 + (ulong)uVar2;
        if (uVar15 == 0) {
          uVar2 = 0;
        }
        else {
          if (puVar17 == (uint *)*puVar4) break;
          uVar2 = 0;
          puVar8 = puVar4;
          while( true ) {
            puVar8 = puVar8 + 1;
            uVar2 = uVar2 + 1;
            if (uVar15 == uVar2) break;
            if (puVar17 == (uint *)*puVar8) goto LAB_0010132c;
          }
          uVar2 = uVar15;
        }
        iVar9 = 0;
        uVar1 = *puVar17;
        for (puVar6 = *(uint **)(puVar17 + 0xc); puVar6 != puVar17 + 0xc; puVar6 = *(uint **)puVar6)
        {
          iVar9 = iVar9 + 1;
        }
        uVar3 = 0x6c;
        if ((uVar1 & 0x2000) == 0) {
          uVar3 = 0x66;
        }
        puVar11 = &DAT_00107fc8;
        if ((uVar1 >> 0xc & 1) == 0) {
          puVar11 = &DAT_00107fd0;
        }
        puVar12 = &DAT_00107fd8;
        if ((uVar1 >> 0xf & 1) == 0) {
          puVar12 = &DAT_00107fe0;
        }
        puVar7 = &DAT_00107fe8;
        if ((uVar1 >> 0xe & 1) == 0) {
          puVar7 = &DAT_00107ff0;
        }
        puVar13 = &DAT_00107ff8;
        if ((puVar17[2] & 1) == 0) {
          puVar13 = &DAT_00107ff0;
        }
        uVar1 = scnprintf(lVar14,iVar16," (%cs dev%d ep%d%s-%s qlen %u max %d %08x%s%s)",uVar3,
                          uVar1 & 0x7f,uVar1 >> 7 & 0xf,puVar11,puVar12,iVar9,uVar1 >> 0x10 & 0x3ff,
                          uVar1,puVar7,puVar13);
        iVar16 = iVar16 - uVar1;
        lVar14 = lVar14 + (ulong)uVar1;
        if (uVar15 < 0x40) {
          puVar4[uVar15] = puVar17;
          uVar15 = uVar15 + 1;
        }
        else {
          uVar15 = uVar2;
        }
        puVar17 = *(uint **)(puVar17 + 8);
      } while (puVar17 != (uint *)0x0);
LAB_0010132c:
      uVar1 = scnprintf(lVar14,iVar16,&DAT_00108060);
      uVar2 = iVar16 - uVar1;
      lVar14 = lVar14 + (ulong)uVar1;
    }
    local_c = local_c + 1;
    local_8 = local_8 + 1;
    local_18 = local_18 + 1;
    if (local_c == 0x20) {
      _raw_spin_unlock_irqrestore(lVar10,uVar5);
      kfree(puVar4);
      return 0x1000 - (ulong)uVar2;
    }
  } while( true );
}

