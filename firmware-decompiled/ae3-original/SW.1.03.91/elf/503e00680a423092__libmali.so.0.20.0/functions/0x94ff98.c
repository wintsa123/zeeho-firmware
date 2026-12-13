// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0094ff98
// address: 0x94ff98
// body: available
// range: 0x94ff98-0x95028f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0094ff98(long param_1,long param_2,long param_3)

{
  uint uVar1;
  undefined8 ***pppuVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  char *pcVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  code *pcVar10;
  undefined1 *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined8 ***pppuVar15;
  undefined8 ***pppuVar16;
  undefined8 uVar17;
  undefined8 ***local_28;
  uint local_20;
  undefined1 *local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 auStack_8 [8];
  
  lVar5 = FUN_00fcdc28();
  if (*(long *)(param_1 + 8) == lVar5) {
    FUN_00fd4a20(&local_28,param_1 + 8);
    cVar3 = *(char *)(param_3 + 0x120);
  }
  else {
    FUN_00fd1234(&local_28);
    cVar3 = *(char *)(param_3 + 0x120);
  }
  if (cVar3 != '\0') {
    local_18 = auStack_8;
    local_c = 8;
    local_10 = 0;
    if (*(long *)(param_1 + 8) == lVar5) {
      FUN_00fd7404((long *)(param_1 + 8),&local_18,0,3,1);
    }
    else {
      FUN_00fd67dc();
    }
    pcVar10 = *(code **)(**(long **)(param_3 + 0x88) + 0x70);
    if (param_2 == 0) {
      uVar8 = (*pcVar10)(*(long **)(param_3 + 0x88));
      FUN_005debd0(uVar8,&DAT_0128f628);
    }
    else {
      uVar8 = (*pcVar10)();
      FUN_00e6a750(param_2,uVar8,0,0);
    }
    lVar5 = (**(code **)(**(long **)(param_3 + 0x88) + 0x70))(*(long **)(param_3 + 0x88));
    puVar11 = *(undefined1 **)(lVar5 + 0x18);
    if (puVar11 < *(undefined1 **)(lVar5 + 0x10)) {
      *(undefined1 **)(lVar5 + 0x18) = puVar11 + 1;
      *puVar11 = 0x20;
    }
    else {
      lVar5 = FUN_0101f140(lVar5,0x20);
    }
    lVar5 = FUN_0101f278(lVar5,local_18,local_10);
    puVar11 = *(undefined1 **)(lVar5 + 0x18);
    if (puVar11 < *(undefined1 **)(lVar5 + 0x10)) {
      *(undefined1 **)(lVar5 + 0x18) = puVar11 + 1;
      *puVar11 = 10;
    }
    else {
      FUN_0101f140(lVar5,10);
    }
    if (local_18 != auStack_8) {
      free(local_18);
    }
  }
  uVar4 = local_20;
  pppuVar2 = local_28;
  if (local_20 < 0x41) {
    pppuVar2 = &local_28;
  }
  uVar1 = local_20 >> 3 & 7;
  pcVar6 = (char *)FUN_00efe4a4(*(undefined8 *)(*(long *)(param_3 + 0x98) + 0x688));
  if ((*pcVar6 == '\0') || (*(char *)(param_2 + 8) == '\x06')) {
    uVar7 = 0;
    uVar12 = 0;
    if ((ulong)(uVar4 >> 6) != 0) {
      do {
        uVar12 = uVar12 + 1;
        (**(code **)(**(long **)(param_3 + 0x88) + 0x1a8))
                  (*(long **)(param_3 + 0x88),pppuVar2[uVar7],8);
        uVar7 = (ulong)uVar12;
      } while (uVar7 < uVar4 >> 6);
    }
    if (uVar1 != 0) {
      (**(code **)(**(long **)(param_3 + 0x88) + 0x1a8))
                (*(long **)(param_3 + 0x88),pppuVar2[uVar7],uVar1);
    }
  }
  else {
    iVar13 = (int)((ulong)local_20 + 0x3f >> 6);
    iVar14 = iVar13 + -1;
    if (uVar1 != 0) {
      lVar5 = (long)iVar14;
      iVar14 = iVar13 + -2;
      (**(code **)(**(long **)(param_3 + 0x88) + 0x1a8))
                (*(long **)(param_3 + 0x88),pppuVar2[lVar5],uVar1);
    }
    if (-1 < iVar14) {
      pppuVar15 = pppuVar2 + iVar14;
      do {
        pppuVar16 = pppuVar15 + -1;
        (**(code **)(**(long **)(param_3 + 0x88) + 0x1a8))(*(long **)(param_3 + 0x88),*pppuVar15,8);
        pppuVar15 = pppuVar16;
      } while (pppuVar16 != pppuVar2 + -1);
    }
  }
  uVar8 = FUN_00efe4a4(*(undefined8 *)(*(long *)(param_3 + 0x98) + 0x688));
  uVar17 = *(undefined8 *)(param_3 + 0x88);
  lVar5 = FUN_0074a0f0(uVar8,param_2);
  lVar9 = FUN_005c7e10(uVar8,param_2);
  FUN_00f95930(uVar17,lVar5 - (lVar9 + 7U >> 3));
  if ((0x40 < local_20) && (local_28 != (undefined8 ***)0x0)) {
    operator_delete__(local_28);
  }
  return;
}

