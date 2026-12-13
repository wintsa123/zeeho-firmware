// 功能：功能未能确认；可见将 1 写入 lVar2 偏移 0x58 处的操作。
// rea decompile_all
// name: FUN_003fec80
// address: 0x3fec80
// body: available
// range: 0x3fec80-0x3ff02b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_003fec80(long param_1)

{
  int iVar1;
  long lVar2;
  uint *puVar3;
  long lVar4;
  
  lVar2 = *(long *)(param_1 + 0x90);
  if ((*(int *)(lVar2 + 0x58) == 1) || (*(int *)(lVar2 + 0x88) == 1)) {
    *(undefined4 *)(lVar2 + 0x58) = 1;
    *(undefined4 *)(*(long *)(param_1 + 0x90) + 0x88) = 1;
    lVar2 = *(long *)(param_1 + 0x90);
  }
  else if ((*(int *)(lVar2 + 0x58) == 2) || (*(int *)(lVar2 + 0x88) == 2)) {
    *(undefined4 *)(lVar2 + 0x58) = 2;
    *(undefined4 *)(*(long *)(param_1 + 0x90) + 0x88) = 2;
    lVar2 = *(long *)(param_1 + 0x90);
    iVar1 = *(int *)(lVar2 + 0x5c);
    goto joined_r0x003fecc4;
  }
  iVar1 = *(int *)(lVar2 + 0x5c);
joined_r0x003fecc4:
  if ((iVar1 == 1) || (*(int *)(lVar2 + 0x8c) == 1)) {
    *(undefined4 *)(lVar2 + 0x5c) = 1;
    *(undefined4 *)(*(long *)(param_1 + 0x90) + 0x8c) = 1;
    lVar2 = *(long *)(param_1 + 0x90);
    iVar1 = *(int *)(lVar2 + 100);
  }
  else {
    if ((iVar1 == 2) || (*(int *)(lVar2 + 0x8c) == 2)) {
      *(undefined4 *)(lVar2 + 0x5c) = 2;
      *(undefined4 *)(*(long *)(param_1 + 0x90) + 0x8c) = 2;
      lVar2 = *(long *)(param_1 + 0x90);
    }
    iVar1 = *(int *)(lVar2 + 100);
  }
  if ((iVar1 == 1) || (*(int *)(lVar2 + 0x9c) == 1)) {
    *(undefined4 *)(lVar2 + 100) = 1;
    *(undefined4 *)(*(long *)(param_1 + 0x90) + 0x9c) = 1;
    lVar2 = *(long *)(param_1 + 0x90);
    iVar1 = *(int *)(lVar2 + 0x74);
  }
  else {
    if ((iVar1 == 2) || (*(int *)(lVar2 + 0x9c) == 2)) {
      *(undefined4 *)(lVar2 + 100) = 2;
      *(undefined4 *)(*(long *)(param_1 + 0x90) + 0x9c) = 2;
      lVar2 = *(long *)(param_1 + 0x90);
    }
    iVar1 = *(int *)(lVar2 + 0x74);
  }
  if ((iVar1 == 1) || (*(int *)(lVar2 + 0xa8) == 1)) {
    *(undefined4 *)(lVar2 + 0x74) = 1;
    *(undefined4 *)(*(long *)(param_1 + 0x90) + 0xa8) = 1;
    lVar2 = *(long *)(param_1 + 0x90);
    iVar1 = *(int *)(lVar2 + 0x78);
  }
  else {
    if ((iVar1 == 2) || (*(int *)(lVar2 + 0xa8) == 2)) {
      *(undefined4 *)(lVar2 + 0x74) = 2;
      *(undefined4 *)(*(long *)(param_1 + 0x90) + 0xa8) = 2;
      lVar2 = *(long *)(param_1 + 0x90);
    }
    iVar1 = *(int *)(lVar2 + 0x78);
  }
  if ((iVar1 == 1) || (*(int *)(lVar2 + 0xb0) == 1)) {
    *(undefined4 *)(lVar2 + 0x78) = 1;
    *(undefined4 *)(*(long *)(param_1 + 0x90) + 0xb0) = 1;
    lVar2 = *(long *)(param_1 + 0x90);
    iVar1 = *(int *)(lVar2 + 0x7c);
  }
  else {
    if ((iVar1 == 2) || (*(int *)(lVar2 + 0xb0) == 2)) {
      *(undefined4 *)(lVar2 + 0x78) = 2;
      *(undefined4 *)(*(long *)(param_1 + 0x90) + 0xb0) = 2;
      lVar2 = *(long *)(param_1 + 0x90);
    }
    iVar1 = *(int *)(lVar2 + 0x7c);
  }
  if ((iVar1 == 1) || (*(int *)(lVar2 + 0xb4) == 1)) {
    *(undefined4 *)(lVar2 + 0x7c) = 1;
    *(undefined4 *)(*(long *)(param_1 + 0x90) + 0xb4) = 1;
    lVar2 = *(long *)(param_1 + 0x90);
  }
  else if ((iVar1 == 2) || (*(int *)(lVar2 + 0xb4) == 2)) {
    *(undefined4 *)(lVar2 + 0x7c) = 2;
    *(undefined4 *)(*(long *)(param_1 + 0x90) + 0xb4) = 2;
    lVar2 = *(long *)(param_1 + 0x90);
  }
  if ((*(int *)(lVar2 + 0xa8) != 0) || (*(int *)(lVar2 + 0x88) != 0)) {
    *(undefined4 *)(lVar2 + 0x9c) = 2;
    lVar2 = *(long *)(param_1 + 0x90);
  }
  if (*(int *)(lVar2 + 0xc4) == 2) {
    *(undefined4 *)(lVar2 + 200) = 2;
    *(undefined4 *)(*(long *)(param_1 + 0x90) + 0xc4) = 0;
    lVar2 = *(long *)(param_1 + 0x90);
  }
  if ((*(int *)(lVar2 + 0x60) != 0) && (*(int *)(lVar2 + 0x90) != 0)) {
    FUN_00513860(*(undefined8 *)(param_1 + 0x88),1,0,
                 "Both GL_EXT_primitive_bounding_box and GL_OES_primitive_bounding_box are enabled, writing to both gl_BoundingBoxEXT and gl_BoundingBoxOES is not supported\n"
                );
    lVar2 = *(long *)(param_1 + 0x90);
  }
  if (*(int *)(lVar2 + 0xb8) != 0) {
    if (1 < *(uint *)(lVar2 + 0x10)) {
      FUN_00513860(*(undefined8 *)(param_1 + 0x88),1,0,
                   "GL_OES_EGL_image_external is deprecated in ESSL 3 and later versions. Use GL_OES_EGL_image_external_essl3 instead\n"
                  );
      lVar2 = *(long *)(param_1 + 0x90);
      if (*(int *)(lVar2 + 0xb8) == 0) {
        return 1;
      }
    }
    if (*(int *)(lVar2 + 0xbc) != 0) {
      FUN_00513860(*(undefined8 *)(param_1 + 0x88),1,0,
                   "Behavior of GL_OES_EGL_image_external ignored, GL_OES_EGL_image_external_essl3 will be used with the specified behavior.\n"
                  );
      puVar3 = &DAT_01350ed8;
      *(undefined4 *)(*(long *)(param_1 + 0x90) + 0xb8) = 0;
      do {
        if (puVar3[-6] == 0x29) {
          lVar4 = (ulong)*puVar3 * 0x20;
          lVar2 = *(long *)(*(long *)(param_1 + 0x80) + 0x38) + lVar4;
          iVar1 = *(int *)(lVar2 + 0x1c);
          if (iVar1 == 0) {
            FUN_003d5020(*(long *)(param_1 + 0x80) + 0x18,*(undefined8 *)(puVar3 + -4),
                         *(undefined8 *)(puVar3 + -2));
            lVar2 = *(long *)(*(long *)(param_1 + 0x80) + 0x38) + lVar4;
          }
          *(undefined4 *)(lVar2 + 0x14) = 0;
          *(int *)(*(long *)(*(long *)(param_1 + 0x80) + 0x38) + lVar4 + 0x18) = iVar1;
        }
        puVar3 = puVar3 + 8;
      } while (puVar3 != (uint *)&DAT_01351258);
    }
  }
  return 1;
}

