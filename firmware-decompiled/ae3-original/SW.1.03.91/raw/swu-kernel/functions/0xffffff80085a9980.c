// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085a9980
// address: 0xffffff80085a9980
// body: available
// range: 0xffffff80085a9980-0xffffff80085a9a63 inclusive
// range: 0xffffff80085a9a68-0xffffff80085a9aab inclusive
// range: 0xffffff80085a9ab0-0xffffff80085a9d3b inclusive
// range: 0xffffff80085a9d40-0xffffff80085a9d5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong * FUN_ffffff80085a9980
                  (long *param_1,ulong *param_2,ulong *param_3,undefined4 param_4,undefined2 param_5
                  ,uint param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  ulong *puVar12;
  ulong *puVar13;
  
  FUN_ffffff8008014090();
  uVar4 = FUN_ffffff80085ddc70(param_2);
  if ((uVar4 & 0xffff) == 0) {
    return (ulong *)0xffffffffffffff9d;
  }
  if ((uVar4 >> 1 & 1) != 0) {
    return (ulong *)0xffffffffffffff9d;
  }
  if (((*(uint *)(*param_1 + 0x230) >> 3 & 1) == 0) && ((uVar4 >> 4 & 1) != 0)) {
    return (ulong *)0xffffffffffffff9d;
  }
  lVar11 = sp_el0;
  *(int *)(lVar11 + 0x10) = *(int *)(lVar11 + 0x10) + 0x200;
  if (*(int *)((long)param_1 + 0xf4) == 0) {
    if ((int)param_1[0x34] == 0) {
      FUN_ffffff8008683b40(0xffffff8008adb978);
      lVar11 = *param_1;
      uVar8 = *param_2 ^ param_2[1];
      for (plVar9 = *(long **)(&DAT_ffffff8008adb858 +
                              (ulong)(((uint)(uVar8 >> 0x20) ^ (uint)uVar8) * 0x61c88647 >> 0x1c) *
                              8);
          (plVar9 != (long *)0x0 && ((ulong *)(plVar9 + -0x16) != (ulong *)0x0));
          plVar9 = (long *)*plVar9) {
        if ((*(long *)(lVar11 + 0x498) == *(long *)(*(long *)plVar9[-2] + 0x498)) &&
           ((*param_2 == plVar9[-0x16] && param_2[1] == plVar9[-0x15] &&
            (lVar11 == 0 || lVar11 == *(long *)plVar9[-2])))) {
          iVar7 = -0x11;
          puVar13 = (ulong *)0x0;
          goto LAB_ffffff80085a9b00;
        }
      }
      puVar13 = (ulong *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x2088020,0x110);
      if (puVar13 == (ulong *)0x0) {
        iVar7 = -0x69;
      }
      else {
        uVar8 = FUN_ffffff80085b75f0(param_1,param_2,0);
        if (uVar8 < 0xfffffffffffff001) {
          *(undefined8 *)(param_1[0x25] + 0x90) = 0x1fff;
          uVar10 = param_2[1];
          *puVar13 = *param_2;
          puVar13[1] = uVar10;
          if (param_3 != (ulong *)0x0) {
            uVar10 = param_3[1];
            puVar13[0x20] = *param_3;
            puVar13[0x21] = uVar10;
          }
          puVar13[9] = (ulong)(puVar13 + 9);
          puVar13[8] = 0xfffffffe0;
          *(undefined2 *)(puVar13 + 4) = 0;
          *(undefined2 *)((long)puVar13 + 0x22) = 0;
          puVar13[10] = (ulong)(puVar13 + 9);
          puVar13[0xb] = (ulong)FUN_ffffff80085ae908;
          FUN_ffffff80080921b8(puVar13 + 0xc,0x200000,0,0);
          *(undefined2 *)((long)puVar13 + 0x2e) = param_5;
          *(undefined4 *)(puVar13 + 2) = param_4;
          puVar13[0xf] = (ulong)FUN_ffffff800803c040;
          puVar13[0x10] = (ulong)(puVar13 + 8);
          puVar13[0x16] = 0;
          puVar13[0x17] = 0;
          if ((param_6 >> 1 & 1) == 0) {
            param_6 = param_6 | 0x40;
          }
          *(undefined1 *)((long)puVar13 + 0xec) = 0;
          piVar1 = (int *)((long)param_1 + 0xec);
          *(undefined4 *)((long)puVar13 + 0x14) = param_7;
          *(undefined4 *)(puVar13 + 3) = param_8;
          *(uint *)(puVar13 + 5) = param_6;
          uVar10 = DAT_ffffff80089b6a80;
          puVar13[0x14] = (ulong)param_1;
          puVar13[0x15] = uVar8;
          puVar13[6] = uVar10;
          puVar13[7] = uVar10;
          Hint_Prefetch(piVar1,2,0,1);
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = *piVar1 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          piVar1 = (int *)((long)puVar13 + 0x1c);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = *piVar1 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          uVar8 = (ulong)(((uint)((*param_2 ^ param_2[1]) >> 0x20) ^ (uint)(*param_2 ^ param_2[1]))
                          * 0x61c88647 >> 0x1c);
          uVar10 = *(ulong *)(&DAT_ffffff8008adb858 + uVar8 * 8);
          puVar13[0x16] = uVar10;
          puVar13[0x17] = (ulong)(&DAT_ffffff8008adb858 + uVar8 * 8);
          *(ulong **)(&DAT_ffffff8008adb858 + uVar8 * 8) = puVar13 + 0x16;
          if (uVar10 != 0) {
            *(ulong **)(uVar10 + 8) = puVar13 + 0x16;
          }
          FUN_ffffff8008683fb8(0xffffff8008adb978);
          FUN_ffffff8008683cd8(param_1 + 0x1d);
          iVar5 = FUN_ffffff80085ddc70(puVar13);
          puVar12 = (ulong *)param_1[1];
          iVar7 = iVar5 >> 0x10;
          if (iVar5 == 0) {
            iVar7 = -1;
          }
          for (; puVar12 != (ulong *)(param_1 + 1); puVar12 = (ulong *)*puVar12) {
            iVar6 = FUN_ffffff80085ddc70(puVar12 + -0x18);
            iVar5 = iVar6 >> 0x10;
            if (iVar6 == 0) {
              iVar5 = -1;
            }
            if (iVar5 <= iVar7) break;
          }
          plVar9 = (long *)puVar12[1];
          puVar12[1] = (ulong)(puVar13 + 0x18);
          puVar13[0x18] = (ulong)puVar12;
          puVar13[0x19] = (ulong)plVar9;
          *plVar9 = (long)(puVar13 + 0x18);
          if ((puVar13[5] & 1) != 0) {
            uVar8 = param_1[0x21];
            *(ulong **)(uVar8 + 8) = puVar13 + 0x1a;
            puVar13[0x1a] = uVar8;
            puVar13[0x1b] = (ulong)(param_1 + 0x21);
            param_1[0x21] = (long)(puVar13 + 0x1a);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar3) {
                *piVar1 = *piVar1 + 1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
          }
          Hint_Prefetch(piVar1,2,0,1);
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = *piVar1 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          iVar7 = 0;
          FUN_ffffff80086840b8(param_1 + 0x1d);
          goto LAB_ffffff80085a9a18;
        }
        iVar7 = (int)uVar8;
      }
LAB_ffffff80085a9b00:
      FUN_ffffff8008683fb8(0xffffff8008adb978);
    }
    else {
      iVar7 = -0xd;
      puVar13 = (ulong *)0x0;
    }
  }
  else {
    iVar7 = -0x13;
    puVar13 = (ulong *)0x0;
  }
LAB_ffffff80085a9a18:
  FUN_ffffff8008026538(0xffffff80085a9a18,0x200);
  if (iVar7 == 0) {
    FUN_ffffff80085ddb08(1,puVar13);
  }
  else {
    FUN_ffffff8008151e68(puVar13);
    puVar13 = (ulong *)(long)iVar7;
  }
  return puVar13;
}

