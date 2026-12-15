// 功能：功能未能确认；检查 uVar3 与掩码 0xc 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00701918
// address: 0x701918
// body: available
// range: 0x701918-0x701c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00701918(long param_1,long param_2)

{
  ulong *puVar1;
  uint uVar2;
  ushort uVar3;
  long lVar4;
  code *pcVar5;
  void *pvVar6;
  ulong *puVar7;
  long *plVar8;
  ushort *puVar9;
  ulong uVar10;
  short *psVar11;
  long *plVar12;
  long lVar13;
  ushort *puVar14;
  long *plVar15;
  uint uVar16;
  void *local_18 [3];
  
  puVar1 = (ulong *)(param_2 + 0x18);
  pvVar6 = operator_new(0x40);
  FUN_00700e1c(pvVar6,*(undefined8 *)(param_1 + 0x20),param_2);
  *(void **)(param_1 + 0x48) = pvVar6;
  puVar7 = (ulong *)(*(ulong *)(param_2 + 0x18) & 0xfffffffffffffff8);
  if (puVar1 == puVar7) {
    uVar16 = 0;
    goto LAB_007019a8;
  }
  if (puVar7 == (ulong *)0x0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0x701c20);
    (*pcVar5)();
  }
  uVar10 = *puVar7;
  if (((uint)uVar10 >> 2 & 1) == 0) {
    uVar3 = *(ushort *)((long)puVar7 + 0x36);
    if ((uVar3 >> 2 & 1) != 0) {
      while( true ) {
        puVar7 = (ulong *)(uVar10 & 0xfffffffffffffff8);
        uVar3 = *(ushort *)((long)puVar7 + 0x36);
        if ((uVar3 >> 2 & 1) == 0) break;
        uVar10 = *puVar7;
      }
    }
    if ((uVar3 & 0xc) != 0) goto LAB_00701c38;
  }
  else if (((*(ushort *)((long)puVar7 + 0x36) & 0xc) != 0) &&
          ((*(ushort *)((long)puVar7 + 0x36) & 4) == 0)) {
LAB_00701c38:
    uVar16 = FUN_00a59d64(puVar7,8,1);
    uVar16 = uVar16 & 0xff;
    goto LAB_007019a8;
  }
  uVar16 = (uint)(*(ulong *)(puVar7[3] + 8) >> 3) & 1;
LAB_007019a8:
  plVar8 = *(long **)(param_2 + 0x60);
  for (plVar15 = *(long **)(param_2 + 0x58); plVar8 != plVar15; plVar15 = plVar15 + 1) {
    lVar13 = *plVar15;
    puVar9 = (ushort *)FUN_00a256f0(lVar13);
    puVar14 = *(ushort **)(lVar13 + 0xa0);
    for (; puVar14 != puVar9; puVar9 = puVar9 + 4) {
      puVar7 = *(ulong **)(param_2 + 0x20);
      if (puVar7 == puVar1) {
        lVar13 = 0;
      }
      else {
        lVar13 = 0;
        do {
          puVar7 = (ulong *)puVar7[1];
          lVar13 = lVar13 + 1;
        } while (puVar7 != puVar1);
      }
      FUN_007016c0(*(undefined8 *)(param_1 + 0x48),lVar13,*puVar9,*(undefined4 *)(puVar9 + 2));
      plVar12 = *(long **)(param_1 + 0x48);
      lVar13 = *plVar12;
      if (lVar13 == 0) goto LAB_00701bf4;
      uVar2 = *(uint *)(*(long *)(lVar13 + 8) + (ulong)*puVar9 * 0x18 + 0x10);
      lVar4 = (ulong)(uVar2 >> 4) * 2;
      psVar11 = (short *)(*(long *)(lVar13 + 0x38) + lVar4 + 2);
      uVar3 = *(short *)(*(long *)(lVar13 + 0x38) + lVar4) + *puVar9 * ((ushort)uVar2 & 0xf);
      if (psVar11 != (short *)0x0) {
        do {
          uVar2 = *(uint *)(plVar12[4] + (ulong)uVar3 * 0xc + 8);
          if (uVar2 != 0xffffffff) {
            lVar13 = (ulong)uVar2 * 0x70;
            goto LAB_00701a94;
          }
          uVar3 = uVar3 + *psVar11;
        } while ((*psVar11 != 0) && (psVar11 = psVar11 + 1, psVar11 != (short *)0x0));
      }
      lVar13 = 0x6fffffff90;
LAB_00701a94:
      *(undefined1 *)(plVar12[1] + lVar13 + 0x68) = 0;
    }
  }
  FUN_00a4dd08(local_18,*(undefined8 *)(*(long *)(param_1 + 8) + 0x38));
  puVar9 = (ushort *)FUN_00a81654(*(undefined8 *)(*(long *)(param_1 + 8) + 0x28));
  uVar3 = *puVar9;
  do {
    if (uVar3 == 0) {
      free(local_18[0]);
      return;
    }
    if ((uVar16 != 0) ||
       ((1L << (uVar3 & 0x3f) & *(ulong *)((long)local_18[0] + (ulong)(uVar3 >> 6) * 8)) != 0)) {
      lVar13 = 0;
      for (puVar7 = *(ulong **)(param_2 + 0x20); puVar7 != puVar1; puVar7 = (ulong *)puVar7[1]) {
        lVar13 = lVar13 + 1;
      }
      FUN_007016c0(*(undefined8 *)(param_1 + 0x48),lVar13,(ulong)uVar3,0xffffffff);
      plVar15 = *(long **)(param_1 + 0x48);
      lVar13 = *plVar15;
      if (lVar13 == 0) {
LAB_00701bf4:
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0x701bfc);
        (*pcVar5)();
      }
      uVar2 = *(uint *)(*(long *)(lVar13 + 8) + (ulong)uVar3 * 0x18 + 0x10);
      lVar4 = (ulong)(uVar2 >> 4) * 2;
      psVar11 = (short *)(*(long *)(lVar13 + 0x38) + lVar4 + 2);
      uVar3 = *(short *)(*(long *)(lVar13 + 0x38) + lVar4) + uVar3 * ((ushort)uVar2 & 0xf);
      if (psVar11 != (short *)0x0) {
        do {
          uVar2 = *(uint *)(plVar15[4] + (ulong)uVar3 * 0xc + 8);
          if (uVar2 != 0xffffffff) {
            lVar13 = (ulong)uVar2 * 0x70;
            goto LAB_00701bbc;
          }
          uVar3 = uVar3 + *psVar11;
        } while ((*psVar11 != 0) && (psVar11 = psVar11 + 1, psVar11 != (short *)0x0));
      }
      lVar13 = 0x6fffffff90;
LAB_00701bbc:
      *(undefined1 *)(plVar15[1] + lVar13 + 0x68) = 0;
    }
    puVar9 = puVar9 + 1;
    uVar3 = *puVar9;
  } while( true );
}

