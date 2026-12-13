// 功能：功能未能确认；可见对 FT_Set_Charmap、FT_Get_Char_Index 的调用。
// rea decompile_all
// name: FUN_001795e0
// address: 0x1795e0
// body: available
// range: 0x1795e0-0x17998b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001795e0(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  ushort uVar3;
  undefined4 uVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  int local_30;
  int local_2c;
  undefined1 auStack_28 [16];
  long local_18;
  code *pcStack_10;
  long local_8;
  
  uVar10 = *(undefined8 *)(param_2 + 0x38);
  local_30 = 2;
  if (*(long *)(param_1 + 0x318) != 0) {
    FUN_00179594(uVar10);
    *(undefined8 *)(param_1 + 0x318) = 0;
  }
  lVar5 = FUN_00141510(uVar10,0x58,&local_30);
  if (local_30 != 0) goto LAB_001797f0;
  local_30 = FUN_00142c4c(param_2,*(undefined8 *)(param_2 + 8));
  if (local_30 != 0) goto LAB_001797f0;
  lVar11 = *(long *)(param_1 + 0x310);
  uVar7 = *(undefined8 *)(param_1 + 0x2e0);
  *(undefined8 *)(lVar5 + 8) = *(undefined8 *)(param_1 + 0x2d8);
  *(undefined8 *)(lVar5 + 0x10) = uVar7;
  uVar7 = *(undefined8 *)(param_1 + 0x2f0);
  *(undefined8 *)(lVar5 + 0x18) = *(undefined8 *)(param_1 + 0x2e8);
  *(undefined8 *)(lVar5 + 0x20) = uVar7;
  *(undefined8 *)(lVar5 + 0x28) = *(undefined8 *)(param_1 + 0x2f0);
  *(undefined8 *)(lVar5 + 0x30) = *(undefined8 *)(param_1 + 0x2e0);
  if (*(undefined8 **)(lVar11 + 0x48) != (undefined8 *)0x0) {
    local_30 = (*(code *)**(undefined8 **)(lVar11 + 0x48))
                         (auStack_28,*(undefined8 *)(param_2 + 0x38),*(undefined8 *)(param_2 + 0x40)
                          ,*(undefined8 *)(param_2 + 0x48));
    if (local_30 == 0) {
      pcStack_10 = FUN_0017c2e4;
      local_18 = lVar5;
      local_8 = param_1 + 0xf8;
      local_30 = (**(code **)(*(long *)(lVar11 + 0x48) + 0x10))(auStack_28);
      (**(code **)(*(long *)(lVar11 + 0x48) + 8))(auStack_28);
    }
    if (((((char)local_30 == '\x02') && (6 < *(ulong *)(param_2 + 8))) &&
        (lVar11 = *(long *)(param_2 + 0x40), *(byte *)(lVar11 + 1) < 4)) &&
       (*(ulong *)(param_2 + 8) == (ulong)*(uint *)(lVar11 + 2))) {
      uVar7 = *(undefined8 *)(param_2 + 0x38);
      puVar8 = *(undefined1 **)(param_2 + 0x48);
      local_2c = 0;
      if (puVar8 < (undefined1 *)(lVar11 + 0x65U)) goto LAB_00179730;
      lVar12 = (long)(int)(*(ushort *)(lVar11 + 99) + 0x12) + 99;
      lVar1 = lVar11 + lVar12;
      if (((undefined1 *)(lVar1 + 0x12U) <= puVar8) &&
         (0x11 < CONCAT11(*(undefined1 *)(lVar1 + 1),*(undefined1 *)(lVar11 + lVar12)))) {
        lVar12 = lVar11 + (ulong)*(uint *)(lVar1 + 0xe);
        if (lVar11 != lVar12) {
          puVar9 = (undefined1 *)(lVar12 + 2);
          if (puVar8 < puVar9) {
LAB_00179730:
            local_2c = 2;
LAB_00179738:
            if (local_2c == 0) goto LAB_00179754;
          }
          else {
            uVar3 = CONCAT11(*(undefined1 *)(lVar12 + 1),
                             *(undefined1 *)(lVar11 + (ulong)*(uint *)(lVar1 + 0xe)));
            uVar2 = (uint)uVar3;
            *(uint *)(lVar5 + 0x50) = uVar2;
            if (puVar8 < puVar9 + (ulong)uVar3 * 4) goto LAB_00179730;
            if (uVar2 == 0) goto LAB_00179754;
            puVar6 = (undefined4 *)FUN_00143050(uVar7,0x10,0,uVar2,0,&local_2c);
            *(undefined4 **)(lVar5 + 0x48) = puVar6;
            if (local_2c == 0) {
              lVar11 = 0;
              lVar12 = *(long *)(param_1 + 0xa8);
              puVar8 = puVar9 + (uint)(*(int *)(lVar5 + 0x50) << 2);
              do {
                if (*(int *)(param_1 + 0x48) <= (int)lVar11) goto LAB_0017990c;
                lVar1 = lVar11 * 8;
                lVar11 = lVar11 + 1;
              } while (*(short *)(*(long *)(*(long *)(param_1 + 0x50) + lVar1) + 0xc) != 7);
              local_2c = FT_Set_Charmap(param_1);
              if (local_2c != 0) goto LAB_00179740;
LAB_0017990c:
              for (; puVar9 < puVar8; puVar9 = puVar9 + 4) {
                uVar4 = FT_Get_Char_Index(param_1,*puVar9);
                *puVar6 = uVar4;
                uVar4 = FT_Get_Char_Index(param_1,puVar9[1]);
                puVar6[1] = uVar4;
                puVar6[2] = (int)*(short *)(puVar9 + 2);
                puVar6[3] = 0;
                puVar6 = puVar6 + 4;
              }
              if (lVar12 != 0) {
                local_2c = FT_Set_Charmap(param_1,lVar12);
              }
              if (local_2c != 0) goto LAB_00179740;
              qsort(*(void **)(lVar5 + 0x48),(ulong)*(uint *)(lVar5 + 0x50),0x10,FUN_0017869c);
              goto LAB_00179738;
            }
          }
LAB_00179740:
          FUN_001418d0(uVar7,*(undefined8 *)(lVar5 + 0x48));
          *(undefined8 *)(lVar5 + 0x48) = 0;
          *(undefined4 *)(lVar5 + 0x50) = 0;
        }
      }
LAB_00179754:
      local_30 = local_2c;
    }
  }
  if (local_30 == 0) {
    uVar7 = *(undefined8 *)(lVar5 + 0x10);
    *(undefined8 *)(param_1 + 0x2d8) = *(undefined8 *)(lVar5 + 8);
    *(undefined8 *)(param_1 + 0x2e0) = uVar7;
    uVar7 = *(undefined8 *)(lVar5 + 0x20);
    *(undefined8 *)(param_1 + 0x2e8) = *(undefined8 *)(lVar5 + 0x18);
    *(undefined8 *)(param_1 + 0x2f0) = uVar7;
    lVar11 = *(long *)(lVar5 + 0x18);
    *(long *)(param_1 + 0x68) = *(long *)(lVar5 + 8) >> 0x10;
    *(long *)(param_1 + 0x70) = *(long *)(lVar5 + 0x10) >> 0x10;
    *(long *)(param_1 + 0x78) = lVar11 + 0xffff >> 0x10;
    *(long *)(param_1 + 0x80) = *(long *)(lVar5 + 0x20) + 0xffff >> 0x10;
    *(short *)(param_1 + 0x8a) = (short)((ulong)(*(long *)(lVar5 + 0x28) + 0x8000) >> 0x10);
    *(short *)(param_1 + 0x8c) = (short)((ulong)(*(long *)(lVar5 + 0x30) + 0x8000) >> 0x10);
    if (*(int *)(lVar5 + 0x50) != 0) {
      *(long *)(param_1 + 0x318) = lVar5;
      lVar5 = 0;
      *(ulong *)(param_1 + 0x10) = *(ulong *)(param_1 + 0x10) | 0x40;
    }
  }
  FUN_00142d7c(param_2);
LAB_001797f0:
  if (lVar5 != 0) {
    FUN_00179594(uVar10,lVar5);
  }
  return local_30;
}

