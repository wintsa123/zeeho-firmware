// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00b95400
// address: 0xb95400
// body: available
// range: 0xb95400-0xb95823 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00b95400(long param_1,long param_2,uint param_3,uint param_4,undefined4 param_5)

{
  uint uVar1;
  undefined8 *puVar2;
  byte bVar3;
  undefined2 uVar4;
  char cVar5;
  bool bVar6;
  ushort uVar7;
  code *pcVar8;
  int iVar9;
  long lVar10;
  byte bVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  ushort *puVar16;
  long *plVar17;
  ulong uVar18;
  uint7 uStack_7;
  
  uVar18 = (ulong)(param_4 & 0x7fffffff);
  uVar14 = *(uint *)(param_1 + 0x138);
  bVar3 = *(byte *)(*(long *)(param_1 + 0x200) + uVar18);
  uVar13 = (uint)bVar3;
  if (bVar3 < uVar14) {
    do {
      plVar17 = (long *)(*(long *)(param_1 + 0x130) + (ulong)uVar13 * 0x18);
      if ((param_4 & 0x7fffffff) == (*(uint *)(plVar17 + 1) & 0x7fffffff)) {
        if (plVar17 != (long *)(*(long *)(param_1 + 0x130) + (ulong)uVar14 * 0x18))
        goto LAB_00b95498;
        break;
      }
      uVar13 = uVar13 + 0x100;
    } while (uVar13 < uVar14);
  }
  *(char *)(*(long *)(param_1 + 0x200) + uVar18) = (char)uVar14;
  uVar13 = *(uint *)(param_1 + 0x138);
  if (*(uint *)(param_1 + 0x13c) <= uVar13) {
    FUN_00ffe354(param_1 + 0x130,param_1 + 0x140,0,0x18);
    uVar13 = *(uint *)(param_1 + 0x138);
  }
  puVar2 = (undefined8 *)(*(long *)(param_1 + 0x130) + (ulong)uVar13 * 0x18);
  *puVar2 = 0;
  puVar2[1] = (ulong)param_4;
  puVar2[2] = (ulong)uStack_7 << 8;
  uVar13 = *(int *)(param_1 + 0x138) + 1;
  *(uint *)(param_1 + 0x138) = uVar13;
  plVar17 = (long *)(*(long *)(param_1 + 0x130) + (ulong)uVar13 * 0x18 + -0x18);
LAB_00b95498:
  uVar15 = (ulong)*(ushort *)((long)plVar17 + 0xc);
  lVar10 = *(long *)(param_2 + 0x28) + (ulong)param_3 * 0x20;
  if (*(ushort *)((long)plVar17 + 0xc) == 0) {
    FUN_00b9506c(param_1,param_2,plVar17,param_5);
    uVar4 = *(undefined2 *)((long)plVar17 + 0xc);
    iVar9 = *(int *)(*(long *)(param_1 + 0x118) + uVar18 * 4);
    if (iVar9 == -1) {
      lVar10 = *(long *)(param_1 + 0x80);
      lVar10 = *(long *)(lVar10 + 0x108) +
               (ulong)((uint)*(ushort *)
                              (*(long *)(*(ulong *)(*(long *)(*(long *)(param_1 + 0x78) + 0x18) +
                                                   uVar18 * 0x10) & 0xfffffffffffffff8) + 0x18) +
                      *(int *)(lVar10 + 0x110) *
                      (int)(*(long *)(lVar10 + 0xf8) - *(long *)(lVar10 + 0xf0) >> 3)) * 0x18;
      iVar9 = FUN_00a4e7f4(*(undefined8 *)(param_1 + 0x70),*(uint *)(lVar10 + 4) >> 3,
                           *(uint *)(lVar10 + 8) >> 3);
      *(int *)(*(long *)(param_1 + 0x118) + uVar18 * 4) = iVar9;
    }
    (**(code **)(**(long **)(param_1 + 0x88) + 0x180))
              (*(long **)(param_1 + 0x88),*(undefined8 *)(param_1 + 0x110),param_2,uVar4,iVar9,
               *(ulong *)(*(long *)(*(long *)(param_1 + 0x78) + 0x18) + uVar18 * 0x10) &
               0xfffffffffffffff8,*(undefined8 *)(param_1 + 0x80));
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(0x13bba38,0x10);
      if (bVar6) {
        cVar5 = ExclusiveMonitorsStatus();
        DAT_013bba38 = DAT_013bba38 + 1;
      }
    } while (cVar5 != '\0');
    if (DAT_013bba3c == '\0') {
      FUN_01002ae4();
    }
  }
  else {
    if ((char)plVar17[2] != '\0') {
      uVar13 = *(uint *)(lVar10 + 4);
      if (*(int *)(*(long *)(param_1 + 0x118) + (ulong)(uVar13 & 0x7fffffff) * 4) == -1) {
        if ((int)uVar13 < 0) {
          lVar12 = *(long *)(*(long *)(*(long *)(param_1 + 0x78) + 0x18) +
                             (ulong)(uVar13 & 0x7fffffff) * 0x10 + 8);
        }
        else {
          lVar12 = *(long *)(*(long *)(*(long *)(param_1 + 0x78) + 0xf8) + (ulong)uVar13 * 8);
        }
        for (; lVar12 != 0; lVar12 = *(long *)(lVar12 + 0x18)) {
          if (-1 < *(char *)(lVar12 + 3)) {
            if (lVar10 == lVar12) {
              lVar12 = *(long *)(lVar10 + 0x18);
              goto joined_r0x00b95644;
            }
            break;
          }
        }
      }
    }
LAB_00b954b4:
    bVar3 = *(byte *)(lVar10 + 3);
    bVar11 = bVar3 >> 2 & 1;
    if (((bVar11 & (bVar3 ^ 0xff)) == 0) && ((bVar11 & bVar3) == 0)) goto LAB_00b954d8;
    *(byte *)(lVar10 + 3) = bVar3 & 0xfb;
  }
  uVar15 = (ulong)*(ushort *)((long)plVar17 + 0xc);
LAB_00b954d8:
  *plVar17 = param_2;
  *(short *)((long)plVar17 + 0xe) = (short)param_3;
  lVar10 = *(long *)(param_1 + 0x80);
  if (lVar10 == 0) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1000,0xb95604);
    (*pcVar8)();
  }
  uVar13 = *(uint *)(*(long *)(lVar10 + 8) + uVar15 * 0x18 + 0x10);
  lVar12 = (ulong)(uVar13 >> 4) * 2;
  puVar16 = (ushort *)(*(long *)(lVar10 + 0x38) + lVar12 + 2);
  uVar13 = (uint)*(ushort *)(*(long *)(lVar10 + 0x38) + lVar12) + (int)uVar15 * (uVar13 & 0xf);
  uVar7 = (ushort)uVar13;
  uVar13 = uVar13 & 0xffff;
  if (puVar16 == (ushort *)0x0) {
    return plVar17;
  }
  uVar18 = (ulong)uVar7;
  lVar10 = *(long *)(param_1 + 0x3c0);
  uVar14 = *(uint *)(param_1 + 0x3a8);
  bVar3 = *(byte *)(lVar10 + uVar18);
  if (uVar14 <= bVar3) goto LAB_00b955cc;
  do {
    uVar15 = (ulong)bVar3;
    lVar12 = *(long *)(param_1 + 0x3a0);
    while (uVar13 != *(ushort *)(lVar12 + uVar15 * 2)) {
      uVar1 = (int)uVar15 + 0x100;
      uVar15 = (ulong)uVar1;
      if (uVar14 <= uVar1) goto LAB_00b955cc;
    }
    if (lVar12 + uVar15 * 2 == lVar12 + (ulong)uVar14 * 2) goto LAB_00b955cc;
    while( true ) {
      uVar1 = *puVar16 + uVar13;
      uVar13 = uVar1 & 0xffff;
      if (*puVar16 == 0) {
        return plVar17;
      }
      puVar16 = puVar16 + 1;
      if (puVar16 == (ushort *)0x0) {
        return plVar17;
      }
      uVar7 = (ushort)uVar1;
      uVar18 = (ulong)uVar7;
      lVar10 = *(long *)(param_1 + 0x3c0);
      bVar3 = *(byte *)(lVar10 + uVar18);
      if (bVar3 < uVar14) break;
LAB_00b955cc:
      *(char *)(lVar10 + uVar18) = (char)uVar14;
      uVar14 = *(uint *)(param_1 + 0x3a8);
      if (*(uint *)(param_1 + 0x3ac) <= uVar14) {
        FUN_00ffe354(param_1 + 0x3a0,param_1 + 0x3b0,0,2);
        uVar14 = *(uint *)(param_1 + 0x3a8);
      }
      *(ushort *)(*(long *)(param_1 + 0x3a0) + (ulong)uVar14 * 2) = uVar7;
      uVar14 = *(int *)(param_1 + 0x3a8) + 1;
      *(uint *)(param_1 + 0x3a8) = uVar14;
    }
  } while( true );
joined_r0x00b95644:
  if (lVar12 == 0) goto LAB_00b95658;
  if (-1 < *(char *)(lVar12 + 3)) goto LAB_00b954b4;
  lVar12 = *(long *)(lVar12 + 0x18);
  goto joined_r0x00b95644;
LAB_00b95658:
  *(byte *)(lVar10 + 3) = *(byte *)(lVar10 + 3) | 4;
  uVar15 = (ulong)*(ushort *)((long)plVar17 + 0xc);
  goto LAB_00b954d8;
}

