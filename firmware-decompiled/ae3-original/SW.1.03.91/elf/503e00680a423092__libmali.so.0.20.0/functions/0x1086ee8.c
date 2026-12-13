// 功能：功能未能确认；检查条件 *param_3 != 0。
// rea decompile_all
// name: FUN_01086ee8
// address: 0x1086ee8
// body: available
// range: 0x1086ee8-0x1087177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01086ee8(char *param_1,undefined4 param_2,long *param_3,long *param_4)

{
  char cVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  char *pcVar5;
  
  plVar2 = param_4;
  if (param_4 != (long *)0x0) {
LAB_01086f18:
    if ((int)plVar2[2] != 0) goto code_r0x01086f20;
    if (*(int *)plVar2[1] != 0x2a) {
      lVar4 = *(long *)(param_1 + 0x100);
      pcVar5 = " (";
      do {
        cVar1 = *pcVar5;
        if (lVar4 == 0xff) {
          param_1[0xff] = '\0';
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar4 = 1;
          param_1[0x100] = '\x01';
          param_1[0x101] = '\0';
          param_1[0x102] = '\0';
          param_1[0x103] = '\0';
          param_1[0x104] = '\0';
          param_1[0x105] = '\0';
          param_1[0x106] = '\0';
          param_1[0x107] = '\0';
          *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
          *param_1 = cVar1;
          param_1[0x108] = cVar1;
        }
        else {
          *(long *)(param_1 + 0x100) = lVar4 + 1;
          param_1[lVar4] = cVar1;
          param_1[0x108] = cVar1;
          lVar4 = lVar4 + 1;
        }
        pcVar5 = pcVar5 + 1;
      } while (pcVar5 != "");
      FUN_01086b28(param_1,param_2,param_4,0);
      lVar4 = *(long *)(param_1 + 0x100);
      if (lVar4 == 0xff) {
        param_1[0xff] = '\0';
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar3 = 1;
        lVar4 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar3 = lVar4 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar3;
      param_1[lVar4] = ')';
      param_1[0x108] = ')';
      goto LAB_01086f40;
    }
    FUN_01086b28(param_1,param_2,param_4,0);
    lVar4 = *(long *)(param_1 + 0x100);
    goto LAB_01086f5c;
  }
LAB_01086f3c:
  lVar3 = *(long *)(param_1 + 0x100);
LAB_01086f40:
  if (lVar3 == 0xff) {
    param_1[0xff] = '\0';
    (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
    lVar4 = 1;
    lVar3 = 0;
    *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
  }
  else {
    lVar4 = lVar3 + 1;
  }
  *(long *)(param_1 + 0x100) = lVar4;
  param_1[lVar3] = ' ';
  param_1[0x108] = ' ';
LAB_01086f5c:
  if (lVar4 == 0xff) {
    param_1[0xff] = '\0';
    (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
    *param_1 = '[';
    param_1[0x108] = '[';
    lVar3 = 1;
    lVar4 = *param_3;
    param_1[0x100] = '\x01';
    param_1[0x101] = '\0';
    param_1[0x102] = '\0';
    param_1[0x103] = '\0';
    param_1[0x104] = '\0';
    param_1[0x105] = '\0';
    param_1[0x106] = '\0';
    param_1[0x107] = '\0';
    *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
    if (lVar4 != 0) goto LAB_01086f80;
  }
  else {
    lVar3 = lVar4 + 1;
    *(long *)(param_1 + 0x100) = lVar3;
    param_1[lVar4] = '[';
    param_1[0x108] = '[';
    if (*param_3 != 0) {
LAB_01086f80:
      FUN_0108335c(param_1,param_2);
      lVar3 = *(long *)(param_1 + 0x100);
    }
    if (lVar3 == 0xff) {
      param_1[0xff] = '\0';
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar4 = 1;
      lVar3 = 0;
      *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      goto LAB_01086f9c;
    }
  }
  lVar4 = lVar3 + 1;
LAB_01086f9c:
  *(long *)(param_1 + 0x100) = lVar4;
  param_1[lVar3] = ']';
  param_1[0x108] = ']';
  return;
code_r0x01086f20:
  plVar2 = (long *)*plVar2;
  if (plVar2 == (long *)0x0) goto code_r0x01086f28;
  goto LAB_01086f18;
code_r0x01086f28:
  FUN_01086b28(param_1,param_2,param_4,0);
  goto LAB_01086f3c;
}

