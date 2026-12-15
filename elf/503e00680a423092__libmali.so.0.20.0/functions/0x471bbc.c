// 功能：功能未能确认；函数体调用了 FUN_0050b460、FUN_004c8ea0。
// rea decompile_all
// name: FUN_00471bbc
// address: 0x471bbc
// body: available
// range: 0x471bbc-0x471bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00471bbc(undefined8 param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long alStack_80 [16];
  
  iVar4 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar4 == 1) {
    alStack_80[0] = 0;
    alStack_80[1] = 0;
    alStack_80[2] = 0;
    alStack_80[3] = 0;
    lVar5 = FUN_004c8ea0(param_2,0);
    iVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar4 != 0) {
      lVar8 = *(long *)(lVar5 + 0x98);
      lVar5 = 0;
      do {
        *(undefined2 *)((long)alStack_80 + lVar5) = 0;
        if (((((((int)(uint)*(ushort *)(lVar8 + lVar5) >> 0xf == 0) &&
               (*(undefined2 *)((long)alStack_80 + lVar5) = 1,
               (*(ushort *)(lVar8 + lVar5) >> 0xe & 1) == 0)) &&
              (*(undefined2 *)((long)alStack_80 + lVar5) = 2,
              (*(ushort *)(lVar8 + lVar5) >> 0xd & 1) == 0)) &&
             (((*(undefined2 *)((long)alStack_80 + lVar5) = 3,
               (*(ushort *)(lVar8 + lVar5) >> 0xc & 1) == 0 &&
               (*(undefined2 *)((long)alStack_80 + lVar5) = 4,
               (*(ushort *)(lVar8 + lVar5) >> 0xb & 1) == 0)) &&
              ((*(undefined2 *)((long)alStack_80 + lVar5) = 5,
               (*(ushort *)(lVar8 + lVar5) >> 10 & 1) == 0 &&
               ((*(undefined2 *)((long)alStack_80 + lVar5) = 6,
                (*(ushort *)(lVar8 + lVar5) >> 9 & 1) == 0 &&
                (*(undefined2 *)((long)alStack_80 + lVar5) = 7,
                (*(ushort *)(lVar8 + lVar5) >> 8 & 1) == 0)))))))) &&
            ((*(undefined2 *)((long)alStack_80 + lVar5) = 8,
             (*(ushort *)(lVar8 + lVar5) >> 7 & 1) == 0 &&
             ((((*(undefined2 *)((long)alStack_80 + lVar5) = 9,
                (*(ushort *)(lVar8 + lVar5) >> 6 & 1) == 0 &&
                (*(undefined2 *)((long)alStack_80 + lVar5) = 10,
                (*(ushort *)(lVar8 + lVar5) >> 5 & 1) == 0)) &&
               (*(undefined2 *)((long)alStack_80 + lVar5) = 0xb,
               (*(ushort *)(lVar8 + lVar5) >> 4 & 1) == 0)) &&
              ((*(undefined2 *)((long)alStack_80 + lVar5) = 0xc,
               (*(ushort *)(lVar8 + lVar5) >> 3 & 1) == 0 &&
               (*(undefined2 *)((long)alStack_80 + lVar5) = 0xd,
               (*(ushort *)(lVar8 + lVar5) >> 2 & 1) == 0)))))))) &&
           ((*(undefined2 *)((long)alStack_80 + lVar5) = 0xe,
            (*(ushort *)(lVar8 + lVar5) >> 1 & 1) == 0 &&
            (*(undefined2 *)((long)alStack_80 + lVar5) = 0xf, (*(ushort *)(lVar8 + lVar5) & 1) == 0)
            ))) {
          *(undefined2 *)((long)alStack_80 + lVar5) = 0x10;
        }
        lVar5 = lVar5 + 2;
      } while (lVar5 != ((ulong)(iVar4 - 1) + 1) * 2);
    }
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar4,
                 alStack_80);
    return;
  }
  if (iVar4 == 0) {
    alStack_80[0] = 0;
    alStack_80[1] = 0;
    lVar5 = FUN_004c8ea0(param_2,0);
    iVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar4 != 0) {
      lVar8 = *(long *)(lVar5 + 0x98);
      lVar5 = 0;
      do {
        *(undefined1 *)((long)alStack_80 + lVar5) = 0;
        if ((((int)(uint)*(byte *)(lVar8 + lVar5) >> 7 == 0) &&
            (*(undefined1 *)((long)alStack_80 + lVar5) = 1, (*(byte *)(lVar8 + lVar5) >> 6 & 1) == 0
            )) && (((*(undefined1 *)((long)alStack_80 + lVar5) = 2,
                    (*(byte *)(lVar8 + lVar5) >> 5 & 1) == 0 &&
                    (((*(undefined1 *)((long)alStack_80 + lVar5) = 3,
                      (*(byte *)(lVar8 + lVar5) >> 4 & 1) == 0 &&
                      (*(undefined1 *)((long)alStack_80 + lVar5) = 4,
                      (*(byte *)(lVar8 + lVar5) >> 3 & 1) == 0)) &&
                     (*(undefined1 *)((long)alStack_80 + lVar5) = 5,
                     (*(byte *)(lVar8 + lVar5) >> 2 & 1) == 0)))) &&
                   ((*(undefined1 *)((long)alStack_80 + lVar5) = 6,
                    (*(byte *)(lVar8 + lVar5) >> 1 & 1) == 0 &&
                    (*(undefined1 *)((long)alStack_80 + lVar5) = 7,
                    (*(byte *)(lVar8 + lVar5) & 1) == 0)))))) {
          *(undefined1 *)((long)alStack_80 + lVar5) = 8;
        }
        lVar5 = lVar5 + 1;
      } while (lVar5 != (ulong)(iVar4 - 1) + 1);
    }
    FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar4,
                 alStack_80);
    return;
  }
  if (iVar4 != 2) {
    alStack_80[0] = 0;
    alStack_80[1] = 0;
    alStack_80[2] = 0;
    alStack_80[3] = 0;
    alStack_80[4] = 0;
    alStack_80[5] = 0;
    alStack_80[6] = 0;
    alStack_80[7] = 0;
    alStack_80[8] = 0;
    alStack_80[9] = 0;
    alStack_80[10] = 0;
    alStack_80[0xb] = 0;
    alStack_80[0xc] = 0;
    alStack_80[0xd] = 0;
    alStack_80[0xe] = 0;
    alStack_80[0xf] = 0;
    lVar5 = FUN_004c8ea0(param_2,0);
    iVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar4 != 0) {
      lVar8 = *(long *)(lVar5 + 0x98);
      lVar5 = 0;
      do {
        *(undefined8 *)((long)alStack_80 + lVar5) = 0;
        uVar7 = 0x3f;
        do {
          bVar3 = uVar7 != 0;
          if ((*(ulong *)(lVar8 + lVar5) >> (uVar7 & 0x3f) & 1) != 0) break;
          *(ulong *)((long)alStack_80 + lVar5) = 0x40 - uVar7;
          uVar7 = uVar7 - 1;
        } while (bVar3);
        lVar5 = lVar5 + 8;
      } while (lVar5 != ((ulong)(iVar4 - 1) + 1) * 8);
    }
    FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar4,
                 alStack_80);
    return;
  }
  alStack_80[0] = 0;
  alStack_80[1] = 0;
  alStack_80[2] = 0;
  alStack_80[3] = 0;
  alStack_80[4] = 0;
  alStack_80[5] = 0;
  alStack_80[6] = 0;
  alStack_80[7] = 0;
  lVar5 = FUN_004c8ea0(param_2,0);
  iVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (iVar4 != 0) {
    lVar8 = *(long *)(lVar5 + 0x98);
    lVar5 = 0;
    do {
      *(undefined4 *)((long)alStack_80 + lVar5) = 0;
      uVar6 = 0x1f;
      do {
        iVar2 = 0x20 - uVar6;
        uVar1 = uVar6 & 0x1f;
        uVar6 = uVar6 - 1;
        if ((*(uint *)(lVar8 + lVar5) >> (ulong)uVar1 & 1) != 0) break;
        *(int *)((long)alStack_80 + lVar5) = iVar2;
      } while (uVar6 != 0xffffffff);
      lVar5 = lVar5 + 4;
    } while (lVar5 != ((ulong)(iVar4 - 1) + 1) * 4);
  }
  FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar4,
               alStack_80);
  return;
}

