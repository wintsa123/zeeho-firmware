// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800855fd10
// address: 0xffffff800855fd10
// body: available
// range: 0xffffff800855fd10-0xffffff80085601a3 inclusive
// range: 0xffffff80085601a8-0xffffff80085601cb inclusive
// range: 0xffffff80085601d0-0xffffff800856020b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800855fd10(long param_1,ushort param_2,code *param_3,uint param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  ushort uVar5;
  char cVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  long *plVar12;
  long *plVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  undefined8 uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  uint uVar21;
  long *plVar22;
  int local_28;
  int iStack_24;
  ulong local_20 [4];
  
  uVar15 = (uint)param_2;
  FUN_ffffff8008014090();
  lVar4 = *(long *)(param_1 + 0x30);
  plVar22 = *(long **)(*(long *)(param_1 + 0x28) + 0x130);
  if (param_2 == 0) {
    FUN_ffffff8008538778(lVar4,&local_28,&iStack_24);
    iVar11 = iStack_24 - local_28;
    uVar8 = FUN_ffffff800827e210();
    uVar14 = *(uint *)(plVar22 + 2);
    iVar10 = uVar14 + 1;
    uVar2 = local_28 + (int)((ulong)(iVar11 + 1) * (ulong)uVar8 >> 0x20);
    uVar9 = uVar2 & 0xffff;
    do {
      uVar21 = uVar9;
      local_20[0] = 0;
      local_20[1] = 0;
      local_20[2] = 0;
      local_20[3] = 0;
      plVar13 = (long *)(*plVar22 + (ulong)(uVar21 + *(int *)(lVar4 + 0xc) & uVar14) * 0x10);
      lVar20 = (long)plVar13 + 0xc;
      FUN_ffffff8008683ea0(lVar20);
      uVar16 = (ulong)uVar21;
      FUN_ffffff800855fb90
                (lVar4,uVar15,plVar13,local_20,param_1,param_3,*(undefined4 *)((long)plVar22 + 0x14)
                );
      do {
        uVar15 = (uint)uVar16;
        uVar14 = uVar15 + iVar10 * (uVar8 | 1);
        if ((local_28 <= (int)uVar15) && ((int)uVar15 <= iStack_24)) {
          uVar9 = (int)uVar15 >> (*(uint *)((long)plVar22 + 0x14) & 0x1f);
          uVar3 = uVar9 + 0x3f;
          if (-1 < (int)uVar9) {
            uVar3 = uVar9;
          }
          if ((local_20[(int)uVar3 >> 6] >> ((ulong)uVar9 & 0x3f) & 1) == 0) {
            if ((*(long *)(lVar4 + 0x660) == 0) ||
               ((*(ulong *)(*(long *)(lVar4 + 0x660) + (long)((int)uVar15 >> 6) * 8) >>
                 (uVar16 & 0x3f) & 1) == 0)) goto LAB_ffffff800855ff10;
          }
        }
        uVar16 = (ulong)(ushort)uVar14;
      } while (uVar21 != (uVar14 & 0xffff));
      FUN_ffffff80086842b0(lVar20);
      uVar9 = uVar21 + 1 & 0xffff;
      if (((uVar2 & 0xffff) + iVar10 & 0xffff) == uVar9) {
        return 1;
      }
      uVar14 = *(uint *)(plVar22 + 2);
      uVar15 = uVar21;
    } while( true );
  }
  plVar13 = (long *)(*plVar22 +
                    (ulong)((uint)param_2 + *(int *)(lVar4 + 0xc) & *(uint *)(plVar22 + 2)) * 0x10);
  lVar20 = (long)plVar13 + 0xc;
  FUN_ffffff8008683ea0(lVar20);
  if ((int)plVar13[1] < 0xb) {
LAB_ffffff800855fee8:
    iVar10 = FUN_ffffff800855fb90(lVar4,param_2,plVar13,0,param_1,param_3,0);
  }
  else {
    uVar14 = *(uint *)(plVar22 + 2);
    uVar2 = (param_2 ^ *(ushort *)(param_1 + 10)) & uVar14;
    lVar18 = plVar22[1] + (ulong)(uVar14 & uVar2) * 0x10;
    if ((int)plVar13[1] < *(int *)(lVar18 + 8)) goto LAB_ffffff800855fee8;
    iVar10 = FUN_ffffff800855d110(lVar4,param_2,lVar18,param_1,param_3);
    if (iVar10 == 0 && uVar2 != (uVar14 & param_4)) {
      iVar10 = FUN_ffffff800855d110
                         (lVar4,param_2,
                          plVar22[1] + (ulong)(uVar14 & param_4 & *(uint *)(plVar22 + 2)) * 0x10,
                          param_1,param_3);
    }
  }
  uVar17 = 1;
  if (iVar10 == 0) {
LAB_ffffff800855ff10:
    lVar4 = param_1 + 0x68;
    uVar5 = (ushort)uVar15;
    *(ushort *)(param_1 + 0xe) = uVar5;
    *(ushort *)(param_1 + 8) = uVar5;
    *(ushort *)(param_1 + 10) = uVar5 ^ *(ushort *)(param_1 + 10);
    if (*(long *)(param_1 + 0x70) == 0) {
      if ((*(byte *)(param_1 + 0x13) >> 4 & 1) != 0) {
        lVar18 = *(long *)(param_1 + 0x30);
        iVar10 = FUN_ffffff80084c3bd0(param_1);
        for (plVar12 = (long *)*plVar13;
            (plVar12 != (long *)0x0 && (lVar19 = (long)(plVar12 + -0xd), lVar19 != 0));
            plVar12 = (long *)*plVar12) {
          if ((((plVar12[-7] == lVar18 && param_1 != lVar19) &&
               (((*(short *)(plVar12 + -0xb) == *(short *)(param_1 + 0x10) &&
                 (((*(byte *)((long)plVar12 + -0x55) ^ *(byte *)(param_1 + 0x13)) >> 5 & 1) == 0))
                && (*(short *)(plVar12 + -0xc) == *(short *)(param_1 + 8))))) &&
              (((*(int *)((long)plVar12 + -0x54) == *(int *)(param_1 + 0x14) &&
                ((*(byte *)((long)plVar12 + -0x55) >> 4 & 1) != 0)) &&
               (iVar11 = FUN_ffffff80084c3bd0(lVar19), iVar10 == iVar11)))) &&
             (iVar11 = (*param_3)(param_1,lVar19,0), iVar11 != 0)) {
            iVar10 = FUN_ffffff80084ff530(param_1,lVar19);
            goto LAB_ffffff800856010c;
          }
        }
        iVar10 = FUN_ffffff80084ff1b8(param_1);
LAB_ffffff800856010c:
        if (iVar10 != 0) {
          uVar17 = 1;
          *(undefined2 *)(param_1 + 0xe) = 0;
          *(undefined2 *)(param_1 + 8) = 0;
          *(ushort *)(param_1 + 10) = uVar5 ^ *(ushort *)(param_1 + 10);
          goto LAB_ffffff800855ff40;
        }
      }
      piVar1 = (int *)(param_1 + 0x80);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar7) {
          *piVar1 = *piVar1 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      plVar12 = (long *)*plVar13;
      if ((*(uint *)(param_1 + 0x10) & 0x1000ffff) == 0x1000000a) {
        if (plVar12 == (long *)0x0) {
          *(undefined8 *)(param_1 + 0x68) = 0;
          *(long **)(param_1 + 0x70) = plVar13;
          *plVar13 = lVar4;
        }
        else {
          while ((long *)*plVar12 != (long *)0x0) {
            plVar12 = (long *)*plVar12;
          }
          *(undefined8 *)(param_1 + 0x68) = 0;
          *(long **)(param_1 + 0x70) = plVar12;
          *plVar12 = lVar4;
        }
      }
      else {
        *(long **)(param_1 + 0x68) = plVar12;
        *(long **)(param_1 + 0x70) = plVar13;
        *plVar13 = lVar4;
        if (plVar12 != (long *)0x0) {
          plVar12[1] = lVar4;
        }
      }
      *(int *)(plVar13 + 1) = (int)plVar13[1] + 1;
      FUN_ffffff80084c4120(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x28));
      lVar18 = plVar22[1];
      lVar4 = (ulong)((uint)*(ushort *)(param_1 + 10) & *(uint *)(plVar22 + 2)) * 0x10;
      plVar22 = (long *)(lVar18 + lVar4);
      FUN_ffffff8008683b40((long)plVar22 + 0xc);
      plVar13 = *(long **)(lVar18 + lVar4);
      if ((*(uint *)(param_1 + 0x10) & 0x1000ffff) == 0x1000000a) {
        if (plVar13 == (long *)0x0) {
          *(undefined8 *)(param_1 + 0x18) = 0;
          *(long **)(param_1 + 0x20) = plVar22;
          *plVar22 = param_1 + 0x18;
        }
        else {
          while ((long *)*plVar13 != (long *)0x0) {
            plVar13 = (long *)*plVar13;
          }
          *(undefined8 *)(param_1 + 0x18) = 0;
          *(long **)(param_1 + 0x20) = plVar13;
          *plVar13 = param_1 + 0x18;
        }
      }
      else {
        *(long **)(param_1 + 0x18) = plVar13;
        *(long **)(param_1 + 0x20) = plVar22;
        *plVar22 = param_1 + 0x18;
        if (plVar13 != (long *)0x0) {
          plVar13[1] = param_1 + 0x18;
        }
      }
      *(int *)(plVar22 + 1) = (int)plVar22[1] + 1;
      FUN_ffffff8008683fb8((long)plVar22 + 0xc);
    }
    uVar17 = 0;
    *(ulong *)(param_1 + 0x60) = *(ulong *)(param_1 + 0x60) | 0x1000000;
  }
LAB_ffffff800855ff40:
  FUN_ffffff80086842b0(lVar20);
  return uVar17;
}

