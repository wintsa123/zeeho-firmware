// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x1a0 处的操作。
// rea decompile_all
// name: FUN_00e0cb30
// address: 0xe0cb30
// body: available
// range: 0xe0cb30-0xe0cef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_00e0cb30(long param_1,long param_2,uint param_3,undefined8 param_4,undefined8 param_5)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  ulong extraout_x1;
  ulong extraout_x1_00;
  ulong extraout_x1_01;
  int iVar12;
  long lVar13;
  long lVar14;
  long local_10;
  long local_8;
  
  if ((param_2 != 0) && (cVar3 = FUN_00e07760(param_1,param_3,param_4,param_5), cVar3 == '\0')) {
    lVar4 = FUN_00db1c5c(param_2);
    if (lVar4 == 0) {
      return 0;
    }
    lVar5 = FUN_00e7d0bc();
    if (((*(char *)(lVar5 + 0x10) != '\x1a') || ((*(uint *)(lVar5 + 0x14) & 0xfffffff) != 3)) ||
       (cVar3 = FUN_00e0c83c(param_1,param_3,param_4,param_5,*(undefined8 *)(lVar5 + -0x48),
                             *(long *)(lVar5 + -0x18) != **(long **)(param_2 + 0x20)), cVar3 == '\0'
       )) {
      if (*(char *)(param_1 + 0x1a0) != '\0') {
        return 0;
      }
      *(undefined1 *)(param_1 + 0x1a0) = 1;
      uVar6 = FUN_00df9f3c(param_1,param_2);
      uVar7 = FUN_00de36d4(uVar6,lVar4,param_1);
      uVar11 = *(ulong *)(param_1 + 0x30);
      if (uVar7 != uVar11) {
        uVar6 = FUN_00de26a4();
        uVar8 = FUN_00de9b74(param_1,uVar6);
        uVar6 = FUN_00de9ca8(param_1,uVar6,1);
        uVar6 = FUN_00e025ec(param_1,uVar8,uVar6,param_2,3);
        cVar3 = FUN_00e0c1b0(param_1,param_3,param_4,param_5,0x24,uVar6,uVar7);
        uVar11 = extraout_x1;
        if (cVar3 != '\0') goto LAB_00e0cd68;
      }
      lVar5 = *(long *)(param_1 + 0x18);
      if (*(char *)(lVar5 + 0x90) == '\0') {
        FUN_00d42080(lVar5);
        uVar11 = extraout_x1_01;
      }
      lVar13 = *(long *)(lVar5 + 8);
      lVar5 = lVar13 + (ulong)*(uint *)(lVar5 + 0x10) * 0x18;
      do {
        do {
          if (lVar13 == lVar5) {
            uVar2 = *(uint *)(*(long *)(param_1 + 0x20) + 0x28);
            uVar11 = **(ulong **)(param_2 + 0x20);
            lVar5 = *(long *)(*(long *)(param_1 + 0x20) + 0x18);
            if (uVar2 == 0) goto LAB_00e0cedc;
            uVar7 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar2 - 1);
            lVar13 = uVar7 * 0x10;
            if (uVar11 == *(ulong *)(lVar5 + lVar13)) goto LAB_00e0cd2c;
            if (*(ulong *)(lVar5 + lVar13) == 0xfffffffffffffff8) goto LAB_00e0cedc;
            iVar12 = 1;
            goto LAB_00e0ceb0;
          }
          lVar14 = *(long *)(lVar13 + 0x10);
          lVar13 = lVar13 + 0x18;
        } while (lVar14 == 0);
        uVar6 = FUN_00e7d0bc(lVar4,uVar11);
        cVar3 = FUN_00eb716c(*(undefined8 *)(param_1 + 0x20),lVar14,uVar6);
        uVar11 = (ulong)param_3;
      } while ((cVar3 == '\0') ||
              (cVar3 = FUN_00e0c83c(param_1,uVar11,param_4,param_5,
                                    *(undefined8 *)
                                     (lVar14 + ((ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff) * -0x18
                                     ),0), uVar11 = extraout_x1_00, cVar3 == '\0'));
      goto LAB_00e0cd68;
    }
  }
  return 1;
LAB_00e0cd2c:
  if ((lVar5 + lVar13 != lVar5 + (ulong)uVar2 * 0x10) && (*(long *)(lVar5 + lVar13 + 8) != 0)) {
    cVar3 = FUN_00e0ca28(param_1,lVar4,param_3,param_4,param_5);
    if (cVar3 != '\0') {
LAB_00e0cd68:
      *(undefined1 *)(param_1 + 0x1a0) = 0;
      return 1;
    }
    plVar9 = (long *)FUN_00eb6090(*(undefined8 *)(param_1 + 0x20),lVar4);
    plVar10 = (long *)FUN_00eb6090(*(undefined8 *)(param_1 + 0x20),**(undefined8 **)(param_2 + 0x20)
                                  );
    if (plVar9 != plVar10) {
      do {
        lVar4 = *plVar9;
        cVar3 = FUN_00e0ca28(param_1,lVar4,param_3,param_4,param_5);
        if (cVar3 != '\0') goto LAB_00e0cd68;
        lVar5 = FUN_00e7d574(lVar4);
        if (((lVar5 != 0) && (lVar13 = FUN_00e7d0bc(), *(char *)(lVar13 + 0x10) == '\x1a')) &&
           ((*(uint *)(lVar13 + 0x14) & 0xfffffff) == 3)) {
          uVar6 = *(undefined8 *)(lVar13 + -0x48);
          local_10 = lVar5;
          local_8 = lVar4;
          cVar3 = FUN_00eb6000(&local_10);
          if ((cVar3 != '\0') &&
             (cVar3 = FUN_00e0c83c(param_1,param_3,param_4,param_5,uVar6,
                                   lVar4 != *(long *)(lVar13 + -0x18)), cVar3 != '\0'))
          goto LAB_00e0cd68;
        }
        plVar9 = (long *)plVar9[1];
      } while (plVar10 != plVar9);
    }
  }
  goto LAB_00e0cedc;
  while (*(ulong *)(lVar5 + lVar13) != 0xfffffffffffffff8) {
LAB_00e0ceb0:
    uVar1 = (int)uVar7 + iVar12;
    iVar12 = iVar12 + 1;
    uVar7 = (ulong)(uVar1 & uVar2 - 1);
    lVar13 = uVar7 * 0x10;
    if (uVar11 == *(ulong *)(lVar5 + lVar13)) goto LAB_00e0cd2c;
  }
LAB_00e0cedc:
  *(undefined1 *)(param_1 + 0x1a0) = 0;
  return 0;
}

