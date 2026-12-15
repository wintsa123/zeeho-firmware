// 功能：功能未能确认；可见对 switchD_00e6a248::caseD_76、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_002270c4
// address: 0x2270c4
// body: available
// range: 0x2270c4-0x2272c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_002270c4(undefined8 param_1,long *param_2,char param_3)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  undefined8 unaff_x27;
  undefined8 unaff_x30;
  undefined8 uStack_70;
  void *local_68;
  uint local_60;
  undefined8 auStack_58 [2];
  char local_48;
  ushort uStack_46;
  undefined1 *local_40;
  undefined1 *local_38;
  undefined8 *local_30;
  undefined4 local_28;
  undefined1 auStack_20 [32];
  
  lVar5 = FUN_00ea1bbc(param_1,*(undefined8 *)*param_2);
  if (*(char *)(lVar5 + 8) == '\x10') {
    lVar5 = **(long **)(lVar5 + 0x10);
  }
  FUN_007c3ee8(&local_68,*(uint *)(lVar5 + 8) >> 8,0,0);
  local_40 = auStack_20;
  local_30 = (undefined8 *)0x4;
  local_28 = 0;
  local_38 = local_40;
  FUN_00bf73d8(auStack_58,&local_40,*param_2);
  do {
    lVar10 = *param_2;
    bVar3 = *(byte *)(lVar10 + 0x10);
    if (bVar3 < 0x18) {
      if (bVar3 == 5) {
        if (*(short *)(lVar10 + 0x12) == 0x21) goto LAB_00227190;
        if (*(short *)(lVar10 + 0x12) == 0x30) goto LAB_00227270;
      }
      else if (bVar3 == 1) {
        uVar2 = *(byte *)(lVar10 + 0x20) & 0xf;
        lVar1 = (long)(char)(&switchD_0022729c::switchdataD_012abcf8)[uVar2] * 4;
        puVar7 = (undefined8 *)(lVar1 + 0x2272a0);
        switch(uVar2) {
        default:
          *param_2 = *(long *)(lVar10 + -0x18);
          goto LAB_002271ec;
        case 2:
        case 4:
        case 9:
        case 10:
          goto switchD_0022729c_caseD_2;
        case 0xc:
        case 0xd:
        case 0xf:
          uVar9 = *(undefined8 *)(lVar1 + 0x227288);
          plVar11 = (long *)(lVar10 + -0x40);
          *plVar11 = (long)(auStack_58 + -5);
          cVar4 = FUN_00c15e98(plVar11,uVar9);
          if (cVar4 == '\0') {
            return (undefined8 *)0x0;
          }
          local_30 = auStack_58 + -4;
          cVar4 = FUN_00c15e98(&local_30,uStack_70);
          if (cVar4 != '\x01') {
            return (undefined8 *)0x0;
          }
          FUN_00e87fd8(&uStack_70,*(ushort *)(lVar1 + 0x2272b2) & 0x7fff,unaff_x27);
          FUN_00e87fd8(plVar11,uStack_46 & 0x7fff,unaff_x30);
          if (param_3 == '\0') {
            FUN_00e88d44(&local_30,&uStack_70,plVar11);
            cVar4 = FUN_00e86bf0(&local_30);
            FUN_00bd430c(&local_30);
            if (cVar4 != '\0') {
              puVar8 = (undefined8 *)FUN_00e98500(*puVar7);
              goto LAB_00227450;
            }
          }
          else {
            switchD_00e6a248::caseD_76();
            cVar4 = FUN_00e86c7c(&local_30);
            FUN_00bd430c(&local_30);
            if (cVar4 != '\0') {
              puVar8 = (undefined8 *)FUN_00e98564(*puVar7);
              goto LAB_00227450;
            }
          }
          cVar4 = FUN_00e88444(&uStack_70,plVar11);
          if (cVar4 == '\0') {
            puVar8 = (undefined8 *)0x0;
            cVar4 = FUN_00e88444(plVar11,&uStack_70);
            if ((cVar4 != '\0') && (puVar8 = puVar7, param_3 == '\0')) {
              puVar8 = auStack_58;
            }
          }
          else {
            puVar8 = auStack_58;
            if (param_3 == '\0') {
              puVar8 = puVar7;
            }
          }
LAB_00227450:
          FUN_00bd430c(plVar11);
          FUN_00bd430c(&uStack_70);
          return puVar8;
        case 0xe:
          if (uVar2 != 10) {
            puVar7 = (undefined8 *)0x0;
          }
          return puVar7;
        }
      }
LAB_002271cc:
      uVar6 = FUN_00d9764c(lVar10);
      if (((uVar6 & 0xfffffffffffffff8) == 0) ||
         (lVar10 = FUN_00ed166c(uVar6 & 0xfffffffffffffff8), lVar10 == 0)) break;
      *param_2 = lVar10;
    }
    else {
      if (bVar3 == 0x39) {
LAB_00227190:
        if (((param_3 == '\0') && ((*(byte *)(lVar10 + 0x11) >> 1 & 1) == 0)) ||
           (cVar4 = FUN_00eff770(lVar10,param_1,&local_68), cVar4 == '\0')) break;
      }
      else if (bVar3 != 0x48) goto LAB_002271cc;
LAB_00227270:
      lVar10 = FUN_00d96588(lVar10);
      *param_2 = lVar10;
    }
LAB_002271ec:
    FUN_00bf73d8(auStack_58,&local_40,*param_2);
  } while (local_48 != '\0');
switchD_0022729c_caseD_2:
  puVar7 = (undefined8 *)FUN_00e9919c(lVar5,&local_68);
  if (*(char *)(*(long *)*param_2 + 8) == '\x10') {
    puVar7 = (undefined8 *)FUN_00e9822c(*(undefined4 *)(*(long *)*param_2 + 0x20),puVar7);
  }
  if (local_40 != local_38) {
    free(local_38);
  }
  if ((0x40 < local_60) && (local_68 != (void *)0x0)) {
    operator_delete__(local_68);
  }
  return puVar7;
}

