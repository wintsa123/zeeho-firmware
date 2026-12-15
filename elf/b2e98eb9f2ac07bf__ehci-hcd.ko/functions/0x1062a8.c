// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: FUN_001062a8
// address: 0x1062a8
// body: available
// range: 0x1062a8-0x10633b inclusive
// range: 0x106340-0x106563 inclusive
// range: 0x106568-0x10659b inclusive
// range: 0x1065a0-0x106673 inclusive
// range: 0x106678-0x10667f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_001062a8(long param_1,long param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  long *plVar11;
  long lVar12;
  uint uVar13;
  ushort uVar14;
  uint uVar15;
  int iVar16;
  
  _mcount();
  uVar9 = (ulong)(*(uint *)(param_2 + 0x58) >> 0xf) & 0xf;
  if ((*(uint *)(param_2 + 0x58) >> 7 & 1) == 0) {
    lVar12 = *(long *)(*(long *)(param_2 + 0x48) + uVar9 * 8 + 0x3f8);
    uVar6 = _raw_spin_lock_irqsave(param_1 + 0xd4);
    plVar11 = *(long **)(lVar12 + 0x28);
    if (plVar11 == (long *)0x0) goto LAB_00106368;
LAB_00106308:
    if (*plVar11 == 0) goto LAB_00106310;
  }
  else {
    lVar12 = *(long *)(*(long *)(param_2 + 0x48) + uVar9 * 8 + 0x378);
    uVar6 = _raw_spin_lock_irqsave(param_1 + 0xd4);
    plVar11 = *(long **)(lVar12 + 0x28);
    if (plVar11 != (long *)0x0) goto LAB_00106308;
LAB_00106368:
    plVar11 = (long *)kmem_cache_alloc_trace(_DAT_0010d328,0x2088020,0x80);
    if (plVar11 != (long *)0x0) {
      plVar11[2] = (long)(plVar11 + 2);
      *(undefined2 *)((long)plVar11 + 0x56) = 29999;
      plVar11[3] = (long)(plVar11 + 2);
      plVar11[4] = (long)(plVar11 + 4);
      plVar11[5] = (long)(plVar11 + 4);
      *(undefined4 *)(plVar11 + 0xc) = 29999;
      *(long **)(lVar12 + 0x28) = plVar11;
      puVar2 = *(uint **)(param_2 + 0x48);
      lVar12 = *(long *)(param_2 + 0x50);
      uVar10 = *(uint *)(param_2 + 0x58);
      uVar13 = uVar10 >> 0xf & 0xf;
      uVar14 = *(ushort *)(lVar12 + 4);
      uVar1 = uVar10 & 0x80;
      if (puVar2[7] == 3) {
        uVar8 = uVar14 & 0x7ff;
        iVar16 = (uVar14 >> 0xb & 3) + 1;
        iVar7 = iVar16 * uVar8;
        uVar14 = (ushort)iVar7;
        *(undefined1 *)((long)plVar11 + 9) = 1;
        uVar15 = *(uint *)(param_2 + 0xa8);
        uVar3 = *puVar2;
        *(uint *)((long)plVar11 + 0x74) = uVar8 | (uVar10 >> 7 & 1) << 0xb;
        *(int *)(plVar11 + 0xf) = iVar16;
        uVar10 = uVar15;
        if (0x40 < uVar15) {
          uVar10 = 0x40;
        }
        uVar9 = (((ulong)((uint)(iVar7 * 0x38) / 6 + 3) * 0x823 + 0x9a990) / 1000 + 0x3ec) / 1000;
        *(uint *)(plVar11 + 0xe) = uVar3 | uVar13 << 8;
        *(char *)((long)plVar11 + 0x5a) = (char)uVar9;
        bVar4 = *(byte *)(lVar12 + 6);
        *(short *)(plVar11 + 0xd) = (short)uVar15;
        *(short *)((long)plVar11 + 0x54) = (short)((int)uVar15 >> 3);
        uVar8 = 1 << (ulong)(bVar4 - 1 & 0x1f);
        if (uVar10 < uVar8) {
          uVar8 = uVar10;
        }
        *(char *)((long)plVar11 + 0x5c) = (char)uVar8;
        iVar16 = 0;
        if (uVar8 != 0) {
          iVar16 = ((int)uVar9 << 3) / (int)uVar8;
        }
        *(int *)((long)plVar11 + 0x6c) = iVar16;
      }
      else {
        iVar16 = *(int *)**(undefined8 **)(puVar2 + 8);
        uVar15 = (uint)uVar14;
        uVar10 = puVar2[10];
        uVar8 = *puVar2;
        *(char *)((long)plVar11 + 0x5a) =
             (char)((((ulong)((((uint)uVar14 * 8 - uVar15) * 8) / 6 + 3) * 0x823 + 0x9a990) / 1000 +
                    0x3ec) / 1000);
        uVar10 = uVar8 | uVar13 << 8 | uVar10 << 0x18 | iVar16 << 0x10;
        if (*(long *)(puVar2 + 8) == 0) {
          iVar16 = 0;
        }
        else {
          iVar16 = *(int *)(*(long *)(puVar2 + 8) + 0xc);
        }
        lVar12 = usb_calc_bus_time(puVar2[7],uVar1,1,uVar15);
        uVar9 = (ulong)(uVar15 + 0xbb) / 0xbc;
        iVar7 = (int)uVar9;
        *(short *)(plVar11 + 10) = (short)((lVar12 + iVar16 + 999) / 1000);
        uVar8 = 1;
        if (uVar9 == 0) {
          iVar7 = 1;
        }
        if (uVar1 == 0) {
          uVar8 = (uint)*(byte *)((long)plVar11 + 0x5a);
          *(ushort *)((long)plVar11 + 0x52) = (ushort)(byte)(&DAT_0010aed8)[iVar7 + -1];
          bVar4 = *(byte *)((long)plVar11 + 0x5b);
        }
        else {
          uVar10 = uVar10 | 0x80000000;
          *(ushort *)((long)plVar11 + 0x52) =
               ((short)(1 << (ulong)(iVar7 + 2U & 0x1f)) + -1) * 0x400 | 1;
          bVar4 = *(byte *)((long)plVar11 + 0x5a);
          *(undefined1 *)((long)plVar11 + 0x5a) = 1;
          *(byte *)((long)plVar11 + 0x5b) = bVar4;
        }
        lVar12 = *(long *)(param_2 + 0x50);
        uVar3 = *(uint *)(param_2 + 0xa8);
        bVar5 = *(byte *)(lVar12 + 6);
        *(uint *)((long)plVar11 + 0x7c) = uVar10;
        uVar15 = 1 << (ulong)(bVar5 - 1 & 0x1f);
        uVar10 = uVar3;
        if (8 < uVar3) {
          uVar10 = 8;
        }
        *(short *)((long)plVar11 + 0x54) = (short)uVar3;
        if (uVar10 < uVar15) {
          uVar15 = uVar10;
        }
        *(short *)(plVar11 + 0xd) = (short)((uVar3 & 0x1fff) << 3);
        iVar16 = 0;
        if (uVar15 != 0) {
          iVar16 = (int)(bVar4 + uVar8) / (int)uVar15;
        }
        *(char *)((long)plVar11 + 0x5d) = (char)uVar15;
        *(char *)((long)plVar11 + 0x5c) = (char)((uVar15 & 0x1f) << 3);
        *(int *)((long)plVar11 + 0x6c) = iVar16;
      }
      *(ushort *)((long)plVar11 + 0x6a) = uVar14;
      *(byte *)(plVar11 + 1) = (byte)uVar1 | (byte)uVar13;
      plVar11[6] = (long)puVar2;
      plVar11[7] = lVar12;
      goto LAB_00106310;
    }
  }
  plVar11 = (long *)0x0;
LAB_00106310:
  _raw_spin_unlock_irqrestore(param_1 + 0xd4,uVar6);
  return plVar11;
}

