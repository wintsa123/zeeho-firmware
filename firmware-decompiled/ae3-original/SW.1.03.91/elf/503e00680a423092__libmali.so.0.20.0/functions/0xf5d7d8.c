// 功能：功能未能确认；可见对 builtin_strncpy、strlen 的调用。
// rea decompile_all
// name: FUN_00f5d7d8
// address: 0xf5d7d8
// body: available
// range: 0xf5d7d8-0xf5ddf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f5d7d8(long param_1,undefined8 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  size_t __n;
  undefined1 uVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  char *pcVar9;
  
  switch(param_3) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
    if (*(char *)(*(long *)(param_1 + 0x110) + 0x131) == '\0') {
      return 0;
    }
    lVar7 = *(long *)(param_1 + 0x108);
    if ((ulong)(*(long *)(lVar7 + 0x10) - (long)*(char **)(lVar7 + 0x18)) < 7) {
      FUN_0101f278(lVar7,"\t.type\t",7);
    }
    else {
      builtin_strncpy(*(char **)(lVar7 + 0x18),"\t.type\t",7);
      *(long *)(lVar7 + 0x18) = *(long *)(lVar7 + 0x18) + 7;
    }
    FUN_00f9b074(param_2,*(undefined8 *)(param_1 + 0x108),*(undefined8 *)(param_1 + 0x110));
    lVar7 = *(long *)(param_1 + 0x108);
    puVar5 = *(undefined1 **)(lVar7 + 0x18);
    if (puVar5 < *(undefined1 **)(lVar7 + 0x10)) {
      *(undefined1 **)(lVar7 + 0x18) = puVar5 + 1;
      *puVar5 = 0x2c;
    }
    else {
      lVar7 = FUN_0101f140(lVar7,0x2c);
    }
    puVar5 = *(undefined1 **)(lVar7 + 0x18);
    uVar4 = 0x40;
    if (**(char **)(*(long *)(param_1 + 0x110) + 0x30) == '@') {
      uVar4 = 0x25;
    }
    if (puVar5 < *(undefined1 **)(lVar7 + 0x10)) {
      *(undefined1 **)(lVar7 + 0x18) = puVar5 + 1;
      *puVar5 = uVar4;
    }
    else {
      FUN_0101f140();
    }
    switch(param_3) {
    case 2:
      FUN_005debd0(*(undefined8 *)(param_1 + 0x108),"gnu_indirect_function");
      break;
    case 3:
      FUN_005debd0(*(undefined8 *)(param_1 + 0x108),"object");
      break;
    case 4:
      FUN_005debd0(*(undefined8 *)(param_1 + 0x108),"tls_object");
      break;
    case 5:
      FUN_005debd0(*(undefined8 *)(param_1 + 0x108),"common");
      break;
    case 6:
      FUN_005debd0(*(undefined8 *)(param_1 + 0x108),"notype");
      break;
    case 7:
      FUN_005debd0(*(undefined8 *)(param_1 + 0x108),"gnu_unique_object");
      break;
    default:
      FUN_005debd0(*(undefined8 *)(param_1 + 0x108),"function");
    }
    goto LAB_00f5d860;
  case 8:
    lVar7 = *(long *)(param_1 + 0x110);
    lVar8 = *(long *)(param_1 + 0x108);
    pcVar9 = *(char **)(lVar7 + 0x120);
    goto joined_r0x00f5d888;
  case 9:
    lVar7 = *(long *)(param_1 + 0x108);
    if ((ulong)(*(long *)(lVar7 + 0x10) - (long)*(char **)(lVar7 + 0x18)) < 9) {
      FUN_0101f278(lVar7,"\t.hidden\t",9);
    }
    else {
      builtin_strncpy(*(char **)(lVar7 + 0x18),"\t.hidden\t",9);
      *(long *)(lVar7 + 0x18) = *(long *)(lVar7 + 0x18) + 9;
    }
    break;
  case 10:
    lVar7 = *(long *)(param_1 + 0x108);
    puVar6 = *(undefined8 **)(lVar7 + 0x18);
    if ((ulong)(*(long *)(lVar7 + 0x10) - (long)puVar6) < 0x12) {
      FUN_0101f278(lVar7,"\t.indirect_symbol\t",0x12);
    }
    else {
      pcVar9 = "\t.indirect_symbol\t";
LAB_00f5d830:
      uVar1 = *(undefined8 *)pcVar9;
      uVar2 = *(undefined8 *)(pcVar9 + 8);
      *(undefined2 *)(puVar6 + 2) = *(undefined2 *)(pcVar9 + 0x10);
      *puVar6 = uVar1;
      puVar6[1] = uVar2;
      *(long *)(lVar7 + 0x18) = *(long *)(lVar7 + 0x18) + 0x12;
    }
    break;
  case 0xb:
    lVar7 = *(long *)(param_1 + 0x108);
    if ((ulong)(*(long *)(lVar7 + 0x10) - (long)*(char **)(lVar7 + 0x18)) < 0xb) {
      FUN_0101f278(lVar7,"\t.internal\t",0xb);
    }
    else {
      builtin_strncpy(*(char **)(lVar7 + 0x18),"\t.internal\t",0xb);
      *(long *)(lVar7 + 0x18) = *(long *)(lVar7 + 0x18) + 0xb;
    }
    break;
  case 0xc:
    lVar7 = *(long *)(param_1 + 0x108);
    puVar6 = *(undefined8 **)(lVar7 + 0x18);
    if ((ulong)(*(long *)(lVar7 + 0x10) - (long)puVar6) < 0x11) {
      FUN_0101f278(lVar7,"\t.lazy_reference\t",0x11);
    }
    else {
      pcVar9 = "\t.lazy_reference\t";
LAB_00f5dbc0:
      uVar1 = *(undefined8 *)pcVar9;
      uVar2 = *(undefined8 *)(pcVar9 + 8);
      *(char *)(puVar6 + 2) = pcVar9[0x10];
      *puVar6 = uVar1;
      puVar6[1] = uVar2;
      *(long *)(lVar7 + 0x18) = *(long *)(lVar7 + 0x18) + 0x11;
    }
    break;
  case 0xd:
    lVar7 = *(long *)(param_1 + 0x108);
    if ((ulong)(*(long *)(lVar7 + 0x10) - (long)*(char **)(lVar7 + 0x18)) < 8) {
      FUN_0101f278(lVar7,"\t.local\t",8);
    }
    else {
      builtin_strncpy(*(char **)(lVar7 + 0x18),"\t.local\t",8);
      *(long *)(lVar7 + 0x18) = *(long *)(lVar7 + 0x18) + 8;
    }
    break;
  case 0xe:
    if (*(char *)(*(long *)(param_1 + 0x110) + 0x134) == '\0') {
      return 0;
    }
    lVar7 = *(long *)(param_1 + 0x108);
    if ((ulong)(*(long *)(lVar7 + 0x10) - (long)*(char **)(lVar7 + 0x18)) < 0x10) {
      FUN_0101f278(lVar7,"\t.no_dead_strip\t",0x10);
    }
    else {
      builtin_strncpy(*(char **)(lVar7 + 0x18),"\t.no_dead_strip\t",0x10);
      *(long *)(lVar7 + 0x18) = *(long *)(lVar7 + 0x18) + 0x10;
    }
    break;
  case 0xf:
    lVar7 = *(long *)(param_1 + 0x108);
    puVar6 = *(undefined8 **)(lVar7 + 0x18);
    if (0x11 < (ulong)(*(long *)(lVar7 + 0x10) - (long)puVar6)) {
      pcVar9 = "\t.symbol_resolver\t";
      goto LAB_00f5d830;
    }
    FUN_0101f278(lVar7,"\t.symbol_resolver\t",0x12);
    break;
  case 0x10:
    lVar7 = *(long *)(param_1 + 0x108);
    puVar6 = *(undefined8 **)(lVar7 + 0x18);
    if ((ulong)(*(long *)(lVar7 + 0x10) - (long)puVar6) < 0xc) {
      FUN_0101f278(lVar7,"\t.alt_entry\t",0xc);
    }
    else {
      pcVar9 = "\t.alt_entry\t";
LAB_00f5dc24:
      uVar3 = *(undefined4 *)(pcVar9 + 8);
      *puVar6 = *(undefined8 *)pcVar9;
      *(undefined4 *)(puVar6 + 1) = uVar3;
      *(long *)(lVar7 + 0x18) = *(long *)(lVar7 + 0x18) + 0xc;
    }
    break;
  case 0x11:
    lVar7 = *(long *)(param_1 + 0x108);
    puVar6 = *(undefined8 **)(lVar7 + 0x18);
    if (0x10 < (ulong)(*(long *)(lVar7 + 0x10) - (long)puVar6)) {
      pcVar9 = "\t.private_extern\t";
      goto LAB_00f5dbc0;
    }
    FUN_0101f278(lVar7,"\t.private_extern\t",0x11);
    break;
  case 0x12:
    lVar7 = *(long *)(param_1 + 0x108);
    puVar6 = *(undefined8 **)(lVar7 + 0x18);
    if (0xb < (ulong)(*(long *)(lVar7 + 0x10) - (long)puVar6)) {
      pcVar9 = "\t.protected\t";
      goto LAB_00f5dc24;
    }
    FUN_0101f278(lVar7,"\t.protected\t",0xc);
    break;
  case 0x13:
    lVar7 = *(long *)(param_1 + 0x108);
    puVar6 = *(undefined8 **)(lVar7 + 0x18);
    if (0xb < (ulong)(*(long *)(lVar7 + 0x10) - (long)puVar6)) {
      pcVar9 = "\t.reference\t";
      goto LAB_00f5dc24;
    }
    FUN_0101f278(lVar7,"\t.reference\t",0xc);
    break;
  case 0x14:
    lVar7 = *(long *)(param_1 + 0x110);
    lVar8 = *(long *)(param_1 + 0x108);
    pcVar9 = *(char **)(lVar7 + 0x138);
    goto joined_r0x00f5d888;
  case 0x15:
    lVar7 = *(long *)(param_1 + 0x108);
    puVar6 = *(undefined8 **)(lVar7 + 0x18);
    if (0x11 < (ulong)(*(long *)(lVar7 + 0x10) - (long)puVar6)) {
      pcVar9 = "\t.weak_definition\t";
      goto LAB_00f5d830;
    }
    FUN_0101f278(lVar7,"\t.weak_definition\t",0x12);
    break;
  case 0x16:
    lVar7 = *(long *)(param_1 + 0x110);
    lVar8 = *(long *)(param_1 + 0x108);
    pcVar9 = *(char **)(lVar7 + 0x140);
joined_r0x00f5d888:
    if (pcVar9 != (char *)0x0) {
      __n = strlen(pcVar9);
      if ((ulong)(*(long *)(lVar8 + 0x10) - (long)*(void **)(lVar8 + 0x18)) < __n) {
        FUN_0101f278(lVar8,pcVar9,__n);
        lVar8 = *(long *)(param_1 + 0x108);
        lVar7 = *(long *)(param_1 + 0x110);
      }
      else if (__n != 0) {
        memcpy(*(void **)(lVar8 + 0x18),pcVar9,__n);
        *(size_t *)(lVar8 + 0x18) = *(long *)(lVar8 + 0x18) + __n;
        lVar8 = *(long *)(param_1 + 0x108);
        lVar7 = *(long *)(param_1 + 0x110);
      }
    }
    goto LAB_00f5d854;
  case 0x17:
    lVar7 = *(long *)(param_1 + 0x108);
    if ((ulong)(*(long *)(lVar7 + 0x10) - (long)*(char **)(lVar7 + 0x18)) < 0x19) {
      FUN_0101f278(lVar7,"\t.weak_def_can_be_hidden\t",0x19);
    }
    else {
      builtin_strncpy(*(char **)(lVar7 + 0x18),"\t.weak_def_can_be_hidden\t",0x19);
      *(long *)(lVar7 + 0x18) = *(long *)(lVar7 + 0x18) + 0x19;
    }
  }
  lVar8 = *(long *)(param_1 + 0x108);
  lVar7 = *(long *)(param_1 + 0x110);
LAB_00f5d854:
  FUN_00f9b074(param_2,lVar8,lVar7);
LAB_00f5d860:
  FUN_00f56abc(param_1);
  return 1;
}

