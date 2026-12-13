// 功能：功能未能确认；检查函数指针 DAT_ffffff80089d0118 是否为空。
// rea decompile_all
// name: FUN_ffffff80080bc550
// address: 0xffffff80080bc550
// body: available
// range: 0xffffff80080bc550-0xffffff80080bc873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80080bc550(long *param_1,long param_2)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  int *piVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  ulong local_8;
  
  FUN_ffffff8008014090();
  if (param_1 == (long *)*param_1) {
    return 0;
  }
  local_8 = (ulong)*(uint *)(param_2 + 8);
  iVar4 = FUN_ffffff80082858d0(&local_8,1,0);
  do {
    if (0 < iVar4) {
      FUN_ffffff8008683ba8(0xffffff8008aadeb8);
      for (plVar12 = (long *)*param_1; param_1 != plVar12; plVar12 = (long *)*plVar12) {
        plVar8 = (long *)plVar12[-8];
        plVar10 = (long *)*plVar8;
        while (plVar12 + -8 != plVar8) {
          lVar13 = plVar8[-1];
          piVar9 = (int *)plVar12[4];
          Hint_Prefetch(piVar9,2,0,1);
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
            if (bVar3) {
              *piVar9 = *piVar9 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          FUN_ffffff80080bc340(plVar8 + -0xde,lVar13,piVar9,1);
          FUN_ffffff80080b75d8(lVar13);
          plVar8 = plVar10;
          plVar10 = (long *)*plVar10;
        }
      }
      FUN_ffffff8008684060(0xffffff8008aadeb8);
      param_1[5] = (long)(param_1 + 2);
      local_8 = (ulong)*(uint *)(param_2 + 8);
      for (iVar4 = FUN_ffffff80082858d0(&local_8,1,0); iVar4 < 1;
          iVar4 = FUN_ffffff80082858d0(&local_8,1,(long)(iVar4 + 1))) {
        if (PTR_FUN_ffffff80089d0128 != (undefined *)0x0) {
          *(int *)(param_1 + 4) = iVar4;
          (*(code *)PTR_FUN_ffffff80089d0128)(param_1);
        }
      }
      iVar5 = 0;
LAB_ffffff80080bc704:
      FUN_ffffff8008683ba8(0xffffff8008aadeb8);
      plVar12 = param_1 + 2;
      if (plVar12 != (long *)*plVar12) {
        lVar13 = param_1[2];
        plVar8 = (long *)param_1[3];
        lVar7 = *param_1;
        *(long **)(lVar13 + 8) = param_1;
        *param_1 = lVar13;
        *plVar8 = lVar7;
        *(long **)(lVar7 + 8) = plVar8;
        param_1[2] = (long)plVar12;
        param_1[3] = (long)plVar12;
      }
      plVar12 = (long *)*param_1;
      plVar8 = *(long **)*param_1;
      while (param_1 != plVar12) {
        plVar10 = plVar12 + -8;
        if (plVar10 != (long *)plVar12[-8]) {
          plVar1 = (long *)plVar12[-9];
          lVar13 = plVar12[-8];
          plVar11 = (long *)plVar12[-7];
          *(long **)(lVar13 + 8) = plVar1;
          *plVar1 = lVar13;
          *plVar11 = (long)(plVar12 + -10);
          plVar12[-9] = (long)plVar11;
          plVar12[-8] = (long)plVar10;
          plVar12[-7] = (long)plVar10;
        }
        lVar13 = *plVar12;
        plVar10 = (long *)plVar12[1];
        *(long **)(lVar13 + 8) = plVar10;
        *plVar10 = lVar13;
        *plVar12 = (long)plVar12;
        plVar12[1] = (long)plVar12;
        plVar12 = plVar8;
        plVar8 = (long *)*plVar8;
      }
      FUN_ffffff8008684060(0xffffff8008aadeb8);
      return iVar5;
    }
    if (DAT_ffffff80089d0118 != (code *)0x0) {
      *(int *)(param_1 + 4) = iVar4;
      iVar5 = (*DAT_ffffff80089d0118)(param_1);
      if (iVar5 != 0) {
        local_8 = (ulong)*(uint *)(param_2 + 8);
        iVar6 = FUN_ffffff80082858d0(&local_8,1,0);
        if (iVar6 < 1 && iVar6 != iVar4) {
          do {
            if (DAT_ffffff80089d0120 != (code *)0x0) {
              *(int *)(param_1 + 4) = iVar6;
              (*DAT_ffffff80089d0120)(param_1);
            }
            iVar6 = FUN_ffffff80082858d0(&local_8,1,(long)(iVar6 + 1));
          } while (iVar6 != iVar4 && iVar6 < 1);
        }
        goto LAB_ffffff80080bc704;
      }
    }
    iVar4 = FUN_ffffff80082858d0(&local_8,1,(long)(iVar4 + 1));
  } while( true );
}

