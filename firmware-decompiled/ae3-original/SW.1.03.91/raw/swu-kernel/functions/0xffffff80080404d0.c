// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080404d0
// address: 0xffffff80080404d0
// body: available
// range: 0xffffff80080404d0-0xffffff80080405cb inclusive
// range: 0xffffff80080405d0-0xffffff8008040633 inclusive
// range: 0xffffff8008040638-0xffffff8008040873 inclusive
// range: 0xffffff8008040878-0xffffff800804097b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_ffffff80080404d0(long param_1)

{
  uint *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  uint uVar15;
  undefined4 *puVar16;
  ulong uVar17;
  int *piVar18;
  int *piVar19;
  uint uVar20;
  int iVar21;
  uint local_10;
  
  FUN_ffffff8008014090();
  puVar9 = (undefined4 *)FUN_ffffff8008150870(*(undefined8 *)(param_1 + 0x828),0x24000c0);
  if (puVar9 == (undefined4 *)0x0) {
    return (undefined4 *)&DAT_fffffffffffffff4;
  }
  uVar20 = *(uint *)(param_1 + 0x830);
  puVar9[1] = uVar20;
  lVar10 = param_1;
  local_10 = uVar20;
  if ((int)uVar20 < 0) {
LAB_ffffff80080406a8:
    if ((puVar9[(ulong)uVar20 * 8 + 0xc] == 1) &&
       (iVar8 = FUN_ffffff80081c69b0(param_1), iVar8 != 0)) {
      puVar16 = (undefined4 *)&DAT_fffffffffffffff4;
      FUN_ffffff8008683ba8(&DAT_ffffff80089b5200);
      *(uint *)(param_1 + 0x81c) = *(uint *)(param_1 + 0x81c) & 0x7fffffff;
      FUN_ffffff8008684060(&DAT_ffffff80089b5200);
    }
    else {
      *(undefined8 *)(puVar9 + 2) = 0;
      *puVar9 = 1;
      *(undefined8 *)(puVar9 + 4) = 0;
      *(undefined8 *)(puVar9 + 6) = 0;
      uVar20 = *(uint *)(param_1 + 0x830);
      FUN_ffffff8008683ba8(&DAT_ffffff80089b5200);
      if (*(int *)(param_1 + 0x81c) < 0) {
        puVar16 = puVar9 + 0xc + (ulong)uVar20 * 8;
        if (puVar9 + 0xc <= puVar16) {
          plVar13 = (long *)(puVar16 + 4);
          do {
            uVar17 = (ulong)((plVar13[-1] + (long)(int)plVar13[-2]) * 0x61c8864680b583eb) >>
                     ((ulong)(0x40 - DAT_ffffff80089ce2e8) & 0x3f) & 0xffffffff;
            puVar2 = (undefined8 *)(_DAT_ffffff8008aa0848 + uVar17 * 8);
            lVar10 = *(long *)(_DAT_ffffff8008aa0848 + uVar17 * 8);
            *plVar13 = lVar10;
            plVar13[1] = (long)puVar2;
            *puVar2 = plVar13;
            if (lVar10 != 0) {
              *(long **)(lVar10 + 8) = plVar13;
            }
            plVar14 = plVar13 + -4;
            *(int *)(plVar13[-1] + 0x81c) = *(int *)(plVar13[-1] + 0x81c) + 1;
            plVar13 = plVar14;
          } while (plVar14 != (long *)(puVar16 + (ulong)uVar20 * -8 + -4));
        }
        FUN_ffffff8008684060(&DAT_ffffff80089b5200);
        return puVar9;
      }
      puVar16 = (undefined4 *)&DAT_fffffffffffffff4;
      FUN_ffffff8008684060(&DAT_ffffff80089b5200);
    }
  }
  else {
    while( true ) {
      uVar3 = *(uint *)(lVar10 + 0x818);
      uVar20 = uVar3 + 1;
      if ((int)uVar20 < DAT_ffffff80089ce2ec) {
        uVar6 = uVar20 & 0x7fff;
        uVar15 = (uint)(uVar6 == 0);
        uVar17 = (ulong)(long)(int)uVar20 >> 0xf;
      }
      else {
        uVar6 = 300;
        uVar15 = 0;
        uVar20 = 300;
        uVar17 = 0;
      }
      iVar8 = (int)((long)DAT_ffffff80089ce2ec + 0x7fffU >> 0xf) - uVar15;
      if (iVar8 < 0) break;
      iVar21 = 0;
      piVar18 = (int *)(lVar10 + uVar17 * 0x10 + 8);
      while( true ) {
        lVar12 = *(long *)(piVar18 + 2);
        if (lVar12 == 0) {
          uVar11 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24080c0,0x1000);
          FUN_ffffff8008683ba8(&DAT_ffffff80089b5200);
          if (*(long *)(piVar18 + 2) == 0) {
            *(undefined8 *)(piVar18 + 2) = uVar11;
            uVar11 = 0;
          }
          FUN_ffffff8008684060(&DAT_ffffff80089b5200);
          FUN_ffffff8008151e68(uVar11);
          lVar12 = *(long *)(piVar18 + 2);
          if (lVar12 == 0) {
            puVar16 = (undefined4 *)&DAT_fffffffffffffff4;
            goto LAB_ffffff8008040804;
          }
        }
        if (*piVar18 != 0) break;
LAB_ffffff80080407c0:
        piVar19 = (int *)(lVar10 + 8);
        if (piVar18 < (int *)(lVar10 + ((long)((ulong)(DAT_ffffff80089ce2ec - 1) << 0x20) >> 0x2b &
                                       0x1ffffffffffff0U) + 8)) {
          uVar6 = 0;
          uVar20 = (int)((long)(piVar18 + 4) - (long)piVar19 >> 4) << 0xf;
          piVar19 = piVar18 + 4;
        }
        else {
          if (uVar3 == 300) goto LAB_ffffff8008040800;
          uVar20 = 300;
          uVar6 = 300;
        }
        iVar21 = iVar21 + 1;
        piVar18 = piVar19;
        if (iVar8 < iVar21) goto LAB_ffffff8008040800;
      }
LAB_ffffff8008040600:
      iVar7 = FUN_ffffff800826f530(uVar6,lVar12);
      if (iVar7 != 0) {
        uVar6 = FUN_ffffff8008285900(*(undefined8 *)(piVar18 + 2),0x8000,(long)(int)uVar6);
        uVar20 = (int)((long)piVar18 - (lVar10 + 8) >> 4) * 0x8000 + uVar6;
        if ((uVar6 < 0x8000) && ((int)uVar20 < DAT_ffffff80089ce2ec)) goto code_r0xffffff80080405fc;
        goto LAB_ffffff80080407c0;
      }
      Hint_Prefetch(piVar18,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar18,0x10);
        if (bVar5) {
          *piVar18 = *piVar18 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      puVar1 = (uint *)(lVar10 + 0x818);
      puVar16 = (undefined4 *)(long)(int)uVar20;
      uVar6 = uVar3;
      do {
        Hint_Prefetch(puVar1,2,0,1);
        do {
          uVar15 = *puVar1;
          if (*puVar1 != uVar6) goto LAB_ffffff8008040664;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar5) {
            *puVar1 = uVar20;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        uVar15 = uVar6;
LAB_ffffff8008040664:
      } while ((uVar6 != uVar15) && (uVar6 = uVar15, uVar15 - uVar3 < uVar20 - uVar3));
      if ((int)uVar20 < 0) goto LAB_ffffff8008040804;
      uVar17 = -(ulong)(local_10 >> 0x1f) & 0xffffffe000000000 | (ulong)local_10 << 5;
      local_10 = local_10 - 1;
      *(uint *)((long)puVar9 + uVar17 + 0x30) = uVar20;
      *(long *)((long)puVar9 + uVar17 + 0x38) = lVar10;
      lVar10 = *(long *)(lVar10 + 0x838);
      if (local_10 == 0xffffffff) {
        uVar20 = puVar9[1];
        goto LAB_ffffff80080406a8;
      }
    }
LAB_ffffff8008040800:
    puVar16 = (undefined4 *)0xfffffffffffffff5;
  }
LAB_ffffff8008040804:
  local_10 = local_10 + 1;
  if (local_10 <= *(uint *)(param_1 + 0x830)) {
    do {
      uVar17 = -(ulong)(local_10 >> 0x1f) & 0xffffffe000000000 | (ulong)local_10 << 5;
      local_10 = local_10 + 1;
      FUN_ffffff80080401e0
                (*(undefined4 *)((long)puVar9 + uVar17 + 0x30),
                 *(undefined8 *)((long)puVar9 + uVar17 + 0x38));
    } while (local_10 <= *(uint *)(param_1 + 0x830));
  }
  FUN_ffffff80081518f0(*(undefined8 *)(param_1 + 0x828),puVar9);
  return puVar16;
code_r0xffffff80080405fc:
  lVar12 = *(long *)(piVar18 + 2);
  goto LAB_ffffff8008040600;
}

