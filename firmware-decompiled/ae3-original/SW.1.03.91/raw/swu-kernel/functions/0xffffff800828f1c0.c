// 功能：功能未能确认；可见将 2 写入 param_1 偏移 0x11 处的操作。
// rea decompile_all
// name: FUN_ffffff800828f1c0
// address: 0xffffff800828f1c0
// body: available
// range: 0xffffff800828f1c0-0xffffff800828f323 inclusive
// range: 0xffffff800828f328-0xffffff800828f3b3 inclusive
// range: 0xffffff800828f3b8-0xffffff800828f4b3 inclusive
// range: 0xffffff800828f4b8-0xffffff800828f58f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff800828f1c0(long *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  uint uVar11;
  
  uVar11 = 0;
  uVar4 = *(uint *)((long)param_1 + 0x9c);
LAB_ffffff800828f1ec:
  do {
    if (uVar4 < 0x106) goto LAB_ffffff800828f2dc;
LAB_ffffff800828f1f4:
    uVar4 = ((uint)*(byte *)(param_1[9] + (ulong)(*(uint *)((long)param_1 + 0x94) + 2)) ^
            (int)param_1[0xd] << (ulong)(*(uint *)(param_1 + 0xf) & 0x1f)) &
            *(uint *)((long)param_1 + 0x74);
    *(uint *)(param_1 + 0xd) = uVar4;
    uVar3 = *(ushort *)(param_1[0xc] + (ulong)uVar4 * 2);
    uVar11 = (uint)uVar3;
    *(ushort *)
     (param_1[0xb] + (ulong)(*(uint *)((long)param_1 + 0x94) & *(uint *)(param_1 + 8)) * 2) = uVar3;
    *(short *)(param_1[0xc] + (ulong)*(uint *)(param_1 + 0xd) * 2) =
         (short)*(undefined4 *)((long)param_1 + 0x94);
LAB_ffffff800828f240:
    uVar4 = *(uint *)(param_1 + 0x11);
    *(uint *)(param_1 + 0x14) = uVar4;
    *(undefined4 *)(param_1 + 0x11) = 2;
    *(int *)((long)param_1 + 0x8c) = (int)param_1[0x13];
    if (uVar11 == 0) {
LAB_ffffff800828f2a0:
      iVar5 = *(int *)((long)param_1 + 0x94);
    }
    else {
      iVar5 = *(int *)((long)param_1 + 0x94);
      if ((uVar4 < *(uint *)(param_1 + 0x15)) && (iVar5 - uVar11 <= (int)param_1[7] - 0x106U)) {
        if ((int)param_1[0x16] != 2) {
          uVar4 = FUN_ffffff800828eb58(param_1,uVar11);
          *(uint *)(param_1 + 0x11) = uVar4;
          if (5 < uVar4) {
            uVar4 = *(uint *)(param_1 + 0x14);
            goto LAB_ffffff800828f2a0;
          }
          iVar5 = *(int *)((long)param_1 + 0x94);
          if (((int)param_1[0x16] == 1) ||
             ((uVar4 == 3 && (0x1000 < (uint)(iVar5 - (int)param_1[0x13]))))) {
            uVar4 = *(uint *)(param_1 + 0x14);
            *(undefined4 *)(param_1 + 0x11) = 2;
            goto LAB_ffffff800828f2a4;
          }
        }
        uVar4 = *(uint *)(param_1 + 0x14);
      }
    }
LAB_ffffff800828f2a4:
    if ((uVar4 < 3) || (uVar4 < *(uint *)(param_1 + 0x11))) {
      if ((int)param_1[0x12] != 0) {
        iVar5 = FUN_ffffff8008292308(param_1,0,*(undefined1 *)(param_1[9] + (ulong)(iVar5 - 1)));
        if (iVar5 != 0) {
          uVar8 = param_1[0x10];
          if ((long)uVar8 < 0) {
            lVar9 = 0;
          }
          else {
            lVar9 = param_1[9] + (uVar8 & 0xffffffff);
          }
          FUN_ffffff8008291c58(param_1,lVar9,*(uint *)((long)param_1 + 0x94) - uVar8,0);
          param_1[0x10] = (ulong)*(uint *)((long)param_1 + 0x94);
          FUN_ffffff800828f128(*param_1);
        }
        uVar4 = *(int *)((long)param_1 + 0x9c) - 1;
        *(int *)((long)param_1 + 0x94) = *(int *)((long)param_1 + 0x94) + 1;
        *(uint *)((long)param_1 + 0x9c) = uVar4;
        if (*(long *)(*param_1 + 0x20) == 0) {
          return 0;
        }
        goto LAB_ffffff800828f1ec;
      }
      *(undefined4 *)(param_1 + 0x12) = 1;
      *(int *)((long)param_1 + 0x94) = iVar5 + 1;
      uVar4 = *(int *)((long)param_1 + 0x9c) - 1;
      *(uint *)((long)param_1 + 0x9c) = uVar4;
      if (0x105 < uVar4) goto LAB_ffffff800828f1f4;
LAB_ffffff800828f2dc:
      FUN_ffffff800828ed50(param_1);
      uVar4 = *(uint *)((long)param_1 + 0x9c);
      if (0x105 < uVar4) goto LAB_ffffff800828f1f4;
      if (param_2 == 0) {
        return 0;
      }
      if (uVar4 == 0) {
        if ((int)param_1[0x12] == 0) {
          uVar8 = param_1[0x10];
        }
        else {
          FUN_ffffff8008292308
                    (param_1,0,
                     *(undefined1 *)(param_1[9] + (ulong)(*(int *)((long)param_1 + 0x94) - 1)));
          *(undefined4 *)(param_1 + 0x12) = 0;
          uVar8 = param_1[0x10];
        }
        if ((long)uVar8 < 0) {
          lVar9 = 0;
        }
        else {
          lVar9 = param_1[9] + (uVar8 & 0xffffffff);
        }
        FUN_ffffff8008291c58(param_1,lVar9,*(uint *)((long)param_1 + 0x94) - uVar8,param_2 == 5);
        param_1[0x10] = (ulong)*(uint *)((long)param_1 + 0x94);
        FUN_ffffff800828f128(*param_1);
        if (*(long *)(*param_1 + 0x20) == 0) {
          if (param_2 == 5) {
            return 2;
          }
          return 0;
        }
        uVar7 = 3;
        if (param_2 != 5) {
          uVar7 = 1;
        }
        return uVar7;
      }
      if (2 < uVar4) goto LAB_ffffff800828f1f4;
      goto LAB_ffffff800828f240;
    }
    iVar2 = *(int *)((long)param_1 + 0x9c);
    iVar6 = FUN_ffffff8008292308(param_1,~*(uint *)((long)param_1 + 0x8c) + iVar5,uVar4 - 3);
    uVar4 = *(uint *)((long)param_1 + 0x94);
    iVar10 = (int)param_1[0x14] + -2;
    *(int *)((long)param_1 + 0x9c) = (*(int *)((long)param_1 + 0x9c) + 1) - (int)param_1[0x14];
    *(int *)(param_1 + 0x14) = iVar10;
    do {
      uVar1 = uVar4 + 3;
      uVar4 = uVar4 + 1;
      *(uint *)((long)param_1 + 0x94) = uVar4;
      if (uVar4 <= (uint)(iVar2 + -3 + iVar5)) {
        uVar11 = ((uint)*(byte *)(param_1[9] + (ulong)uVar1) ^
                 (int)param_1[0xd] << (ulong)(*(uint *)(param_1 + 0xf) & 0x1f)) &
                 *(uint *)((long)param_1 + 0x74);
        *(uint *)(param_1 + 0xd) = uVar11;
        uVar3 = *(ushort *)(param_1[0xc] + (ulong)uVar11 * 2);
        uVar11 = (uint)uVar3;
        *(ushort *)(param_1[0xb] + (ulong)(uVar4 & *(uint *)(param_1 + 8)) * 2) = uVar3;
        *(short *)(param_1[0xc] + (ulong)*(uint *)(param_1 + 0xd) * 2) =
             (short)*(undefined4 *)((long)param_1 + 0x94);
        uVar4 = *(uint *)((long)param_1 + 0x94);
        iVar10 = (int)param_1[0x14];
      }
      iVar10 = iVar10 + -1;
      *(int *)(param_1 + 0x14) = iVar10;
    } while (iVar10 != 0);
    *(undefined4 *)(param_1 + 0x11) = 2;
    *(undefined4 *)(param_1 + 0x12) = 0;
    *(uint *)((long)param_1 + 0x94) = uVar4 + 1;
    if (iVar6 != 0) {
      uVar8 = param_1[0x10];
      if ((long)uVar8 < 0) {
        lVar9 = 0;
      }
      else {
        lVar9 = param_1[9] + (uVar8 & 0xffffffff);
      }
      FUN_ffffff8008291c58(param_1,lVar9,(uVar4 + 1) - uVar8,0);
      param_1[0x10] = (ulong)*(uint *)((long)param_1 + 0x94);
      FUN_ffffff800828f128(*param_1);
      if (*(long *)(*param_1 + 0x20) == 0) {
        return 0;
      }
    }
    uVar4 = *(uint *)((long)param_1 + 0x9c);
  } while( true );
}

