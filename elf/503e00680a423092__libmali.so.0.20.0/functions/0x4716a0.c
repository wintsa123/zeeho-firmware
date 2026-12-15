// 功能：功能未能确认；函数体调用了 FUN_0050b460、FUN_004c8ea0。
// rea decompile_all
// name: FUN_004716a0
// address: 0x4716a0
// body: available
// range: 0x4716a0-0x471bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004716a0(undefined8 param_1,long param_2)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long local_80 [16];
  
  iVar9 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar9 == 1) {
    local_80[0] = 0;
    local_80[1] = 0;
    local_80[2] = 0;
    local_80[3] = 0;
    lVar10 = FUN_004c8ea0(param_2,0);
    iVar9 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar9 != 0) {
      lVar15 = *(long *)(lVar10 + 0x98);
      lVar10 = 0;
      do {
        uVar3 = *(ushort *)(lVar15 + lVar10);
        *(undefined2 *)((long)local_80 + lVar10) = 0;
        uVar3 = uVar3 >> 0xf;
        if ((((((uVar3 == *(ushort *)(lVar15 + lVar10) >> 0xf) &&
               (*(undefined2 *)((long)local_80 + lVar10) = 1,
               uVar3 == (*(ushort *)(lVar15 + lVar10) >> 0xe & 1))) &&
              (*(undefined2 *)((long)local_80 + lVar10) = 2,
              uVar3 == (*(ushort *)(lVar15 + lVar10) >> 0xd & 1))) &&
             (((*(undefined2 *)((long)local_80 + lVar10) = 3,
               uVar3 == (*(ushort *)(lVar15 + lVar10) >> 0xc & 1) &&
               (*(undefined2 *)((long)local_80 + lVar10) = 4,
               uVar3 == (*(ushort *)(lVar15 + lVar10) >> 0xb & 1))) &&
              ((*(undefined2 *)((long)local_80 + lVar10) = 5,
               uVar3 == (*(ushort *)(lVar15 + lVar10) >> 10 & 1) &&
               ((*(undefined2 *)((long)local_80 + lVar10) = 6,
                uVar3 == (*(ushort *)(lVar15 + lVar10) >> 9 & 1) &&
                (*(undefined2 *)((long)local_80 + lVar10) = 7,
                uVar3 == (*(ushort *)(lVar15 + lVar10) >> 8 & 1))))))))) &&
            ((*(undefined2 *)((long)local_80 + lVar10) = 8,
             uVar3 == (*(ushort *)(lVar15 + lVar10) >> 7 & 1) &&
             ((((*(undefined2 *)((long)local_80 + lVar10) = 9,
                uVar3 == (*(ushort *)(lVar15 + lVar10) >> 6 & 1) &&
                (*(undefined2 *)((long)local_80 + lVar10) = 10,
                uVar3 == (*(ushort *)(lVar15 + lVar10) >> 5 & 1))) &&
               (*(undefined2 *)((long)local_80 + lVar10) = 0xb,
               uVar3 == (*(ushort *)(lVar15 + lVar10) >> 4 & 1))) &&
              ((*(undefined2 *)((long)local_80 + lVar10) = 0xc,
               uVar3 == (*(ushort *)(lVar15 + lVar10) >> 3 & 1) &&
               (*(undefined2 *)((long)local_80 + lVar10) = 0xd,
               uVar3 == (*(ushort *)(lVar15 + lVar10) >> 2 & 1))))))))) &&
           ((*(undefined2 *)((long)local_80 + lVar10) = 0xe,
            uVar3 == (*(ushort *)(lVar15 + lVar10) >> 1 & 1) &&
            (*(undefined2 *)((long)local_80 + lVar10) = 0xf,
            uVar3 == (*(ushort *)(lVar15 + lVar10) & 1))))) {
          *(undefined2 *)((long)local_80 + lVar10) = 0x10;
        }
        lVar10 = lVar10 + 2;
      } while (lVar10 != ((ulong)(iVar9 - 1) + 1) * 2);
    }
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar9,
                 local_80);
    return;
  }
  if (iVar9 == 0) {
    local_80[0] = 0;
    local_80[1] = 0;
    lVar10 = FUN_004c8ea0(param_2,0);
    iVar9 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar9 != 0) {
      lVar15 = *(long *)(lVar10 + 0x98);
      lVar10 = 0;
      do {
        bVar2 = *(byte *)(lVar15 + lVar10);
        *(undefined1 *)((long)local_80 + lVar10) = 0;
        bVar2 = bVar2 >> 7;
        if (((bVar2 == *(byte *)(lVar15 + lVar10) >> 7) &&
            (*(undefined1 *)((long)local_80 + lVar10) = 1,
            bVar2 == (*(byte *)(lVar15 + lVar10) >> 6 & 1))) &&
           (((*(undefined1 *)((long)local_80 + lVar10) = 2,
             bVar2 == (*(byte *)(lVar15 + lVar10) >> 5 & 1) &&
             (((*(undefined1 *)((long)local_80 + lVar10) = 3,
               bVar2 == (*(byte *)(lVar15 + lVar10) >> 4 & 1) &&
               (*(undefined1 *)((long)local_80 + lVar10) = 4,
               bVar2 == (*(byte *)(lVar15 + lVar10) >> 3 & 1))) &&
              (*(undefined1 *)((long)local_80 + lVar10) = 5,
              bVar2 == (*(byte *)(lVar15 + lVar10) >> 2 & 1))))) &&
            ((*(undefined1 *)((long)local_80 + lVar10) = 6,
             bVar2 == (*(byte *)(lVar15 + lVar10) >> 1 & 1) &&
             (*(undefined1 *)((long)local_80 + lVar10) = 7,
             bVar2 == (*(byte *)(lVar15 + lVar10) & 1))))))) {
          *(undefined1 *)((long)local_80 + lVar10) = 8;
        }
        lVar10 = lVar10 + 1;
      } while (lVar10 != (ulong)(iVar9 - 1) + 1);
    }
    FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar9,
                 local_80);
    return;
  }
  if (iVar9 != 2) {
    local_80[0] = 0;
    local_80[1] = 0;
    local_80[2] = 0;
    local_80[3] = 0;
    local_80[4] = 0;
    local_80[5] = 0;
    local_80[6] = 0;
    local_80[7] = 0;
    local_80[8] = 0;
    local_80[9] = 0;
    local_80[10] = 0;
    local_80[0xb] = 0;
    local_80[0xc] = 0;
    local_80[0xd] = 0;
    local_80[0xe] = 0;
    local_80[0xf] = 0;
    lVar10 = FUN_004c8ea0(param_2,0);
    iVar9 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar9 != 0) {
      lVar15 = *(long *)(lVar10 + 0x98);
      lVar10 = 0;
      do {
        lVar14 = *(long *)(lVar15 + lVar10);
        uVar12 = 0x3f;
        *(undefined8 *)((long)local_80 + lVar10) = 0;
        do {
          uVar5 = uVar12 & 0x3f;
          lVar13 = 0x40 - uVar12;
          uVar7 = uVar12 & 0x3f;
          uVar12 = uVar12 - 1;
          if (-(lVar14 >> 0x3f) != (1L << uVar5 & *(ulong *)(lVar15 + lVar10)) >> uVar7) break;
          *(long *)((long)local_80 + lVar10) = lVar13;
        } while (uVar12 != 0xffffffffffffffff);
        lVar10 = lVar10 + 8;
      } while (lVar10 != ((ulong)(iVar9 - 1) + 1) * 8);
    }
    FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar9,
                 local_80);
    return;
  }
  local_80[0] = 0;
  local_80[1] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  local_80[4] = 0;
  local_80[5] = 0;
  local_80[6] = 0;
  local_80[7] = 0;
  lVar10 = FUN_004c8ea0(param_2,0);
  iVar9 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (iVar9 != 0) {
    lVar15 = *(long *)(lVar10 + 0x98);
    lVar10 = 0;
    do {
      iVar1 = *(int *)(lVar15 + lVar10);
      uVar11 = 0x1f;
      *(undefined4 *)((long)local_80 + lVar10) = 0;
      do {
        uVar4 = uVar11 & 0x1f;
        iVar8 = 0x20 - uVar11;
        uVar6 = uVar11 & 0x1f;
        uVar11 = uVar11 - 1;
        if (-(iVar1 >> 0x1f) != (1 << (ulong)uVar4 & *(uint *)(lVar15 + lVar10)) >> (ulong)uVar6)
        break;
        *(int *)((long)local_80 + lVar10) = iVar8;
      } while (uVar11 != 0xffffffff);
      lVar10 = lVar10 + 4;
    } while (lVar10 != ((ulong)(iVar9 - 1) + 1) * 4);
  }
  FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar9,
               local_80);
  return;
}

