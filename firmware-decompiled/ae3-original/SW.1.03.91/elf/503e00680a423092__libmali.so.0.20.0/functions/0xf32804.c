// 功能：功能未能确认；可见对 std::string::assign、std::string::reserve 的调用。
// rea decompile_all
// name: FUN_00f32804
// address: 0xf32804
// body: available
// range: 0xf32804-0xf32d6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00f32804(undefined8 param_1,string *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  long lVar7;
  undefined1 *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  piVar6 = (int *)FUN_00f50040();
  local_18[0] = "expected string";
  local_7 = 1;
  local_8 = 3;
  cVar4 = FUN_00f508ec(param_1,*piVar6 != 3,local_18);
  if (cVar4 != '\0') {
    return cVar4;
  }
  std::string::assign(param_2,"",0);
  lVar7 = FUN_00f50040(param_1);
  uVar11 = *(ulong *)(lVar7 + 0x10);
  if (uVar11 == 0) {
    lVar12 = 0;
  }
  else {
    lVar12 = 1;
    uVar9 = 1;
    if (uVar11 - 1 < 2) goto LAB_00f328c0;
  }
  uVar9 = uVar11 - 1;
LAB_00f328c0:
  if (uVar11 < uVar9) {
    uVar9 = uVar11;
  }
  uVar14 = 0;
  uVar3 = (int)uVar9 - (int)lVar12;
  lVar7 = *(long *)(lVar7 + 8) + lVar12;
  if ((int)uVar9 != (int)lVar12) {
    do {
      while (cVar4 = *(char *)(lVar7 + (ulong)uVar14), cVar4 == '\\') {
        uVar13 = uVar14 + 1;
        if (uVar13 == uVar3) {
          local_18[0] = "unexpected backslash at end of string";
          goto LAB_00f32a88;
        }
        bVar1 = *(byte *)(lVar7 + (ulong)uVar13);
        uVar5 = bVar1 - 0x30;
        if (uVar5 < 8) {
          uVar15 = uVar14 + 2;
          if ((uVar15 == uVar3) || (uVar2 = *(byte *)(lVar7 + (ulong)uVar15) - 0x30, 7 < uVar2)) {
            uVar14 = uVar13;
          }
          else {
            uVar14 = uVar14 + 3;
            uVar5 = uVar2 + uVar5 * 8;
            if ((uVar14 != uVar3) && (uVar13 = *(byte *)(lVar7 + (ulong)uVar14) - 0x30, uVar13 < 8))
            {
              uVar5 = uVar13 + uVar5 * 8;
              uVar15 = uVar14;
            }
            uVar14 = uVar15;
            if (0xff < uVar5) {
              local_18[0] = "invalid octal escape sequence (out of range)";
              goto LAB_00f32a88;
            }
          }
          lVar10 = *(long *)param_2;
          cVar4 = (char)uVar5;
          lVar12 = *(long *)(lVar10 + -0x18);
          uVar11 = lVar12 + 1;
          if ((uVar11 <= *(ulong *)(lVar10 + -0x10)) && (*(int *)(lVar10 + -8) < 1))
          goto LAB_00f32920;
          std::string::reserve(param_2,uVar11);
          *(char *)(*(long *)param_2 + *(long *)(*(long *)param_2 + -0x18)) = cVar4;
          puVar8 = *(undefined1 **)param_2;
          uVar13 = uVar14;
          goto joined_r0x00f32934;
        }
        if (bVar1 == 0x66) {
          lVar12 = *(long *)param_2;
          lVar10 = *(long *)(lVar12 + -0x18);
          uVar11 = lVar10 + 1;
          if ((*(ulong *)(lVar12 + -0x10) < uVar11) || (0 < *(int *)(lVar12 + -8))) {
            std::string::reserve(param_2,uVar11);
            lVar12 = *(long *)param_2;
            lVar10 = *(long *)(lVar12 + -0x18);
          }
          *(undefined1 *)(lVar12 + lVar10) = 0xc;
        }
        else if (bVar1 < 0x67) {
          if (bVar1 == 0x5c) {
            lVar12 = *(long *)param_2;
            lVar10 = *(long *)(lVar12 + -0x18);
            uVar11 = lVar10 + 1;
            if ((*(ulong *)(lVar12 + -0x10) < uVar11) || (0 < *(int *)(lVar12 + -8))) {
              std::string::reserve(param_2,uVar11);
              lVar12 = *(long *)param_2;
              lVar10 = *(long *)(lVar12 + -0x18);
            }
            *(undefined1 *)(lVar12 + lVar10) = 0x5c;
          }
          else if (bVar1 == 0x62) {
            lVar12 = *(long *)param_2;
            lVar10 = *(long *)(lVar12 + -0x18);
            uVar11 = lVar10 + 1;
            if ((*(ulong *)(lVar12 + -0x10) < uVar11) || (0 < *(int *)(lVar12 + -8))) {
              std::string::reserve(param_2,uVar11);
              lVar12 = *(long *)param_2;
              lVar10 = *(long *)(lVar12 + -0x18);
            }
            *(undefined1 *)(lVar12 + lVar10) = 8;
          }
          else {
            if (bVar1 != 0x22) goto LAB_00f32a6c;
            lVar12 = *(long *)param_2;
            lVar10 = *(long *)(lVar12 + -0x18);
            uVar11 = lVar10 + 1;
            if ((*(ulong *)(lVar12 + -0x10) < uVar11) || (0 < *(int *)(lVar12 + -8))) {
              std::string::reserve(param_2,uVar11);
              lVar12 = *(long *)param_2;
              lVar10 = *(long *)(lVar12 + -0x18);
            }
            *(undefined1 *)(lVar12 + lVar10) = 0x22;
          }
        }
        else if (bVar1 == 0x72) {
          lVar12 = *(long *)param_2;
          lVar10 = *(long *)(lVar12 + -0x18);
          uVar11 = lVar10 + 1;
          if ((*(ulong *)(lVar12 + -0x10) < uVar11) || (0 < *(int *)(lVar12 + -8))) {
            std::string::reserve(param_2,uVar11);
            lVar12 = *(long *)param_2;
            lVar10 = *(long *)(lVar12 + -0x18);
          }
          *(undefined1 *)(lVar12 + lVar10) = 0xd;
        }
        else if (bVar1 == 0x74) {
          lVar12 = *(long *)param_2;
          lVar10 = *(long *)(lVar12 + -0x18);
          uVar11 = lVar10 + 1;
          if ((*(ulong *)(lVar12 + -0x10) < uVar11) || (0 < *(int *)(lVar12 + -8))) {
            std::string::reserve(param_2,uVar11);
            lVar12 = *(long *)param_2;
            lVar10 = *(long *)(lVar12 + -0x18);
          }
          *(undefined1 *)(lVar12 + lVar10) = 9;
        }
        else {
          if (bVar1 != 0x6e) {
LAB_00f32a6c:
            local_18[0] = "invalid escape sequence (unrecognized character)";
LAB_00f32a88:
            local_7 = 1;
            local_8 = 3;
            cVar4 = FUN_00f50948(param_1,local_18,0,0);
            return cVar4;
          }
          lVar12 = *(long *)param_2;
          lVar10 = *(long *)(lVar12 + -0x18);
          uVar11 = lVar10 + 1;
          if ((*(ulong *)(lVar12 + -0x10) < uVar11) || (0 < *(int *)(lVar12 + -8))) {
            std::string::reserve(param_2,uVar11);
            lVar12 = *(long *)param_2;
            lVar10 = *(long *)(lVar12 + -0x18);
          }
          *(undefined1 *)(lVar12 + lVar10) = 10;
        }
        puVar8 = *(undefined1 **)param_2;
        if (puVar8 != &DAT_0140e830) {
          *(undefined4 *)(puVar8 + -8) = 0;
          *(ulong *)(puVar8 + -0x18) = uVar11;
          puVar8[uVar11] = 0;
        }
LAB_00f32938:
        uVar14 = uVar13 + 1;
        if (uVar3 == uVar14) goto LAB_00f32a20;
      }
      lVar12 = *(long *)param_2;
      lVar10 = *(long *)(lVar12 + -0x18);
      uVar11 = lVar10 + 1;
      if ((*(ulong *)(lVar12 + -0x10) < uVar11) || (0 < *(int *)(lVar12 + -8))) {
        std::string::reserve(param_2,uVar11);
        lVar12 = *(long *)param_2;
        lVar10 = *(long *)(lVar12 + -0x18);
      }
LAB_00f32920:
      *(char *)(lVar10 + lVar12) = cVar4;
      puVar8 = *(undefined1 **)param_2;
      uVar13 = uVar14;
joined_r0x00f32934:
      if (puVar8 == &DAT_0140e830) goto LAB_00f32938;
      *(undefined4 *)(puVar8 + -8) = 0;
      uVar14 = uVar13 + 1;
      *(ulong *)(puVar8 + -0x18) = uVar11;
      puVar8[uVar11] = 0;
    } while (uVar3 != uVar14);
  }
LAB_00f32a20:
  FUN_00f31ad4(param_1);
  return '\0';
}

