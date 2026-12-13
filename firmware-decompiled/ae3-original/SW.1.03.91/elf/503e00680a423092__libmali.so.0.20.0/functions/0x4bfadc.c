// 功能：功能未能确认；可见将 0x20 写入 lVar5 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_004bfadc
// address: 0x4bfadc
// body: available
// range: 0x4bfadc-0x4bfdeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004bfadc(uint param_1,undefined8 param_2,long param_3)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  ushort local_38 [4];
  undefined1 auStack_30 [16];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  thunk_FUN_0053c2a0(auStack_30);
LAB_004bfb34:
  lVar5 = FUN_00513f20(auStack_30);
  if (lVar5 != 0) {
    do {
      uVar3 = FUN_004c0160(*(undefined8 *)(lVar5 + 0x38),"gles.location");
      uVar9 = uVar3 & 0xffff;
      if (((uVar3 & 0xffff) == 0xffff) && (param_3 != 0)) {
        iVar4 = FUN_0053c680(param_3,*(undefined8 *)(lVar5 + 0x10),local_38);
        if (iVar4 == 0) {
          uVar9 = (uint)local_38[0];
          goto LAB_004bfb78;
        }
        uVar9 = 0xffff;
        if ((*(byte *)(lVar5 + 8) & 1) != 0) goto LAB_004bfb34;
      }
      else {
LAB_004bfb78:
        if ((*(byte *)(lVar5 + 8) & 1) != 0) goto LAB_004bfb80;
      }
      cVar2 = FUN_004c0100(*(undefined8 *)(lVar5 + 0x38),"gles.is_used");
      if (cVar2 != '\0') goto LAB_004bfb80;
      lVar5 = FUN_00513f20(auStack_30);
      if (lVar5 == 0) break;
    } while( true );
  }
  thunk_FUN_0053c2a0(auStack_30,param_2);
  uVar8 = (ulong)param_1;
LAB_004bfc38:
  do {
    lVar5 = FUN_00513f20(auStack_30);
    while( true ) {
      if (lVar5 == 0) {
        return 1;
      }
      uVar9 = FUN_004c0160(*(undefined8 *)(lVar5 + 0x38),"gles.location");
      uVar3 = uVar9 & 0xffff;
      if (((uVar9 & 0xffff) == 0xffff) && (param_3 != 0)) break;
LAB_004bfc80:
      if (((*(byte *)(lVar5 + 8) & 1) == 0) &&
         (cVar2 = FUN_004c0100(*(undefined8 *)(lVar5 + 0x38),"gles.is_used"), cVar2 == '\0')) {
        if (uVar3 == 0xffff) goto LAB_004bfc38;
      }
      else if (uVar3 == 0xffff) goto LAB_004bfd1c;
      if (0x1f < (uVar3 + param_1 & 0xffff)) goto LAB_004bfce4;
      *(ulong *)(lVar5 + 0x28) = (ulong)(ushort)(uVar3 + param_1);
      lVar5 = FUN_00513f20(auStack_30);
    }
    iVar4 = FUN_0053c680(param_3,*(undefined8 *)(lVar5 + 0x10),local_38);
    if (iVar4 == 0) {
      uVar3 = (uint)local_38[0];
      goto LAB_004bfc80;
    }
    if (((*(byte *)(lVar5 + 8) & 1) == 0) &&
       (cVar2 = FUN_004c0100(*(undefined8 *)(lVar5 + 0x38),"gles.is_used"), cVar2 == '\0'))
    goto LAB_004bfc38;
LAB_004bfd1c:
    if ((uint)uVar8 < 0x20) {
      uVar6 = uVar8;
      goto LAB_004bfd44;
    }
    if ((uint)uVar8 == 0x20) goto LAB_004bfdd8;
LAB_004bfce4:
    *(undefined8 *)(lVar5 + 0x28) = 0x20;
  } while( true );
LAB_004bfb80:
  if (uVar9 != 0xffff) {
    lVar5 = *(long *)(lVar5 + 0x18);
    uVar9 = uVar9 + param_1;
    if ((lVar5 != 0) && ((uVar9 & 0xffff) < 0x20)) {
      lVar7 = 0;
      uVar8 = (ulong)(ushort)uVar9;
      do {
        bVar1 = lVar7 == lVar5 + -1;
        lVar7 = lVar7 + 1;
        auStack_30[uVar8 + 0x10] = 1;
        if (bVar1) break;
        uVar8 = (ulong)((int)uVar8 + 1);
      } while (lVar7 != (ulong)(0x1f - (uVar9 & 0xffff)) + 1);
    }
  }
  goto LAB_004bfb34;
  while (uVar9 = (int)uVar6 + 1, uVar6 = (ulong)uVar9, uVar9 != 0x20) {
LAB_004bfd44:
    if (auStack_30[uVar6 + 0x10] == '\0') {
      uVar10 = uVar6;
      if (uVar6 < uVar6 + *(long *)(lVar5 + 0x18)) {
        do {
          uVar9 = (int)uVar10 + 1;
          uVar8 = (ulong)uVar9;
          uVar3 = uVar9;
          if (auStack_30[uVar10 + 0x10] == '\0') {
            uVar3 = (uint)uVar6;
          }
          uVar6 = (ulong)uVar3;
        } while ((uVar8 < uVar6 + *(long *)(lVar5 + 0x18)) && (uVar10 = uVar8, uVar9 < 0x20));
        *(ulong *)(lVar5 + 0x28) = uVar6;
        if (uVar3 < uVar9) {
          do {
            uVar3 = (int)uVar6 + 1;
            auStack_30[uVar6 + 0x10] = 1;
            uVar6 = (ulong)uVar3;
          } while (uVar3 != uVar9);
        }
      }
      else {
        *(ulong *)(lVar5 + 0x28) = uVar6;
        uVar8 = uVar6;
      }
      goto LAB_004bfc38;
    }
  }
LAB_004bfdd8:
  uVar8 = 0x20;
  *(undefined8 *)(lVar5 + 0x28) = 0x20;
  goto LAB_004bfc38;
}

