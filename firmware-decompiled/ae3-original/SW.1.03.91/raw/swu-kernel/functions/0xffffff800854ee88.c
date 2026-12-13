// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff800854ee88
// address: 0xffffff800854ee88
// body: available
// range: 0xffffff800854ee88-0xffffff800854ef9b inclusive
// range: 0xffffff800854efa0-0xffffff800854f133 inclusive
// range: 0xffffff800854f138-0xffffff800854f15b inclusive
// range: 0xffffff800854f160-0xffffff800854f193 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800854ee88(long param_1)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  undefined8 *puVar5;
  long lVar6;
  bool bVar7;
  char cVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long *plVar13;
  ulong uVar14;
  long *plVar15;
  long *plVar16;
  long *plVar17;
  long *plVar18;
  int local_4;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_1 + 0x658) == 0) {
    *(undefined4 *)(param_1 + 0x6dc) = *(undefined4 *)(param_1 + 0x500);
  }
  plVar18 = *(long **)(param_1 + 0x670);
  if (plVar18 == (long *)0x0) {
    local_4 = *(int *)(param_1 + 0x500);
    plVar18 = (long *)0x0;
    if ((long *)(param_1 + 0x130) != *(long **)(param_1 + 0x130)) {
      plVar18 = *(long **)(param_1 + 0x130);
    }
  }
  else {
    local_4 = *(int *)((long)plVar18 + 0x2c);
    if (*(int *)(param_1 + 0x6dc) - *(int *)((long)plVar18 + 0x2c) < 0) {
      local_4 = *(int *)(param_1 + 0x6dc);
    }
  }
  plVar15 = (long *)(param_1 + 0x130);
  uVar9 = FUN_ffffff800854ba08(param_1);
  iVar10 = FUN_ffffff800854a330(param_1,uVar9);
  if ((plVar18 == plVar15) || (plVar18 == *(long **)(param_1 + 0x248))) {
    return;
  }
  plVar16 = (long *)0x0;
  bVar7 = false;
  puVar5 = (undefined8 *)sp_el0;
  do {
    *(long **)(param_1 + 0x670) = plVar18;
    do {
      iVar12 = *(int *)(param_1 + 0x65c);
      iVar11 = *(int *)(param_1 + 0x604) -
               (((*(int *)(param_1 + 0x5c0) + *(int *)(param_1 + 0x5c4)) - *(int *)(param_1 + 0x658)
                ) - iVar12);
      if (iVar11 < 1) {
        return;
      }
      plVar13 = plVar18 + 5;
      bVar2 = *(byte *)((long)plVar18 + 0x35);
      plVar17 = plVar16;
      if (bVar7) {
LAB_ffffff800854efd8:
        if (iVar12 == 0) {
          iVar12 = *(int *)(param_1 + 0x500);
        }
        else if (*(long *)(param_1 + 0x6d0) == 0) {
          iVar12 = *(int *)(param_1 + 0x4ec);
        }
        else {
          iVar12 = *(int *)(*(long *)(param_1 + 0x6d0) + 0x28);
        }
        if (-1 < (int)*plVar13 - iVar12) {
          return;
        }
        bVar7 = true;
        iVar12 = 0x2e;
        plVar16 = plVar17;
LAB_ffffff800854eff4:
        if ((bVar2 & 3) == 0) {
          cVar8 = FUN_ffffff800854b168(param_1,(int)plVar18[0x1a],1);
          if (cVar8 != '\0') {
            return;
          }
          iVar1 = iVar10;
          if (iVar11 < iVar10) {
            iVar1 = iVar11;
          }
          iVar11 = FUN_ffffff800854ed78(param_1,plVar18,iVar1);
          if (iVar11 != 0) {
            return;
          }
          *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
          lVar6 = tpidr_el1;
          uVar3 = *(ushort *)(plVar13 + 1);
          plVar17 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + (long)iVar12 * 8 + lVar6);
          do {
            cVar8 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar17,0x10);
            if (bVar4) {
              *plVar17 = *plVar17 + (ulong)uVar3;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          iVar12 = *(int *)(puVar5 + 2);
          *(int *)(puVar5 + 2) = iVar12 + -1;
          if ((iVar12 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          if ((1 << (ulong)(*(byte *)(param_1 + 0x438) & 0x1f) & 0xcU) != 0) {
            *(uint *)(param_1 + 0x620) = *(int *)(param_1 + 0x620) + (uint)*(ushort *)(plVar13 + 1);
          }
          plVar13 = (long *)*plVar15;
          if (plVar13 == plVar15) {
            plVar13 = (long *)0x0;
          }
          if (plVar18 == plVar13) {
            *(undefined1 *)(param_1 + 0x43a) = 1;
            uVar14 = (ulong)*(uint *)(param_1 + 0x418);
            if (30000 < uVar14) {
              uVar14 = 30000;
            }
            *(ulong *)(param_1 + 0x3b0) = DAT_ffffff80089b6a80 + uVar14;
            FUN_ffffff80084c6980(param_1,param_1 + 0x3b8);
          }
        }
      }
      else {
        if (-1 < (int)plVar18[5] - *(int *)(param_1 + 0x6dc)) {
          *(int *)(param_1 + 0x6dc) = local_4;
          if ((*(byte *)(param_1 + 0x438) & 0x3f) != 3) {
            return;
          }
          if ((*(byte *)(param_1 + 0x5f4) & 0xf0) == 0) {
            return;
          }
          cVar8 = FUN_ffffff800854bac0(param_1);
          if (cVar8 != '\0') {
            return;
          }
          if (plVar16 == (long *)0x0) {
            iVar12 = *(int *)(param_1 + 0x65c);
          }
          else {
            iVar12 = *(int *)(param_1 + 0x65c);
            plVar13 = plVar16 + 5;
            plVar17 = (long *)0x0;
            plVar18 = plVar16;
          }
          goto LAB_ffffff800854efd8;
        }
        if ((bVar2 >> 2 & 1) != 0) {
          local_4 = *(int *)((long)plVar18 + 0x2c);
          iVar12 = 0x2f;
          if ((*(byte *)(param_1 + 0x438) & 0x3f) != 4) {
            iVar12 = 0x2d;
          }
          goto LAB_ffffff800854eff4;
        }
        if ((plVar16 == (long *)0x0) && (plVar16 = (long *)0x0, (bVar2 & 3) == 0)) {
          plVar16 = plVar18;
        }
      }
      plVar18 = (long *)*plVar18;
      if (plVar18 == plVar15) {
        return;
      }
      if (*(long **)(param_1 + 0x248) == plVar18) {
        return;
      }
    } while (plVar16 != (long *)0x0);
  } while( true );
}

