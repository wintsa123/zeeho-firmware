// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f58e20
// address: 0xf58e20
// body: available
// range: 0xf58e20-0xf5911b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf58fac to 0xf56abc FUN_00f56abc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f58e20(long param_1,undefined4 param_2,long *param_3)

{
  undefined8 *puVar1;
  bool bVar2;
  long lVar3;
  char *pcVar4;
  undefined1 *__dest;
  undefined1 *puVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  ulong __n;
  undefined8 uVar8;
  char *__src;
  
  switch(param_2) {
  case 1:
    __n = 8;
    __src = "AdrpAdrp";
    break;
  case 2:
    __n = 7;
    __src = "AdrpLdr";
    break;
  case 3:
    __n = 10;
    __src = "AdrpAddLdr";
    break;
  case 4:
    __n = 0xd;
    __src = "AdrpLdrGotLdr";
    break;
  case 5:
    __n = 10;
    __src = "AdrpAddStr";
    break;
  case 6:
    __n = 0xd;
    __src = "AdrpLdrGotStr";
    break;
  case 7:
    __n = 7;
    __src = "AdrpAdd";
    break;
  case 8:
    __n = 10;
    __src = "AdrpLdrGot";
    break;
  default:
    __n = 0;
    __src = (char *)0x0;
  }
  lVar3 = *(long *)(param_1 + 0x108);
  if (*(undefined1 **)(lVar3 + 0x10) == *(undefined1 **)(lVar3 + 0x18)) {
    lVar3 = FUN_0101f278(lVar3,&DAT_01307208,1);
    puVar7 = *(undefined4 **)(lVar3 + 0x18);
  }
  else {
    **(undefined1 **)(lVar3 + 0x18) = 9;
    puVar7 = (undefined4 *)(*(long *)(lVar3 + 0x18) + 1);
    *(undefined4 **)(lVar3 + 0x18) = puVar7;
  }
  if ((ulong)(*(long *)(lVar3 + 0x10) - (long)puVar7) < 4) {
    lVar3 = FUN_0101f278(lVar3,&DAT_01307340,4);
    pcVar4 = *(char **)(lVar3 + 0x18);
    if (pcVar4 == *(char **)(lVar3 + 0x10)) goto LAB_00f59038;
LAB_00f58eb4:
    *pcVar4 = ' ';
    puVar5 = *(undefined1 **)(lVar3 + 0x10);
    __dest = (undefined1 *)(*(long *)(lVar3 + 0x18) + 1);
    *(undefined1 **)(lVar3 + 0x18) = __dest;
    if (__n <= (ulong)((long)puVar5 - (long)__dest)) goto LAB_00f58edc;
LAB_00f59064:
    lVar3 = FUN_0101f278(lVar3,__src,__n);
    __dest = *(undefined1 **)(lVar3 + 0x18);
    puVar5 = *(undefined1 **)(lVar3 + 0x10);
LAB_00f58ee0:
    if (__dest == puVar5) {
LAB_00f58ffc:
      FUN_0101f278(lVar3,&DAT_01307208,1);
      goto LAB_00f58efc;
    }
  }
  else {
    *puVar7 = 0x686f6c2e;
    pcVar4 = (char *)(*(long *)(lVar3 + 0x18) + 4);
    *(char **)(lVar3 + 0x18) = pcVar4;
    if (pcVar4 != *(char **)(lVar3 + 0x10)) goto LAB_00f58eb4;
LAB_00f59038:
    lVar3 = FUN_0101f278(lVar3," ",1);
    __dest = *(undefined1 **)(lVar3 + 0x18);
    puVar5 = *(undefined1 **)(lVar3 + 0x10);
    if ((ulong)((long)puVar5 - (long)__dest) < __n) goto LAB_00f59064;
LAB_00f58edc:
    if (__n == 0) goto LAB_00f58ee0;
    memcpy(__dest,__src,__n);
    __dest = (undefined1 *)(*(long *)(lVar3 + 0x18) + __n);
    *(undefined1 **)(lVar3 + 0x18) = __dest;
    if (__dest == *(undefined1 **)(lVar3 + 0x10)) goto LAB_00f58ffc;
  }
  *__dest = 9;
  *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + 1;
LAB_00f58efc:
  puVar6 = (undefined8 *)*param_3;
  bVar2 = true;
  puVar1 = puVar6 + *(uint *)(param_3 + 1);
  do {
    while( true ) {
      if (puVar6 == puVar1) {
        FUN_00f56abc(param_1);
        return;
      }
      uVar8 = *puVar6;
      if (!bVar2) break;
LAB_00f58f24:
      puVar6 = puVar6 + 1;
      FUN_00f9b074(uVar8,*(undefined8 *)(param_1 + 0x108),*(undefined8 *)(param_1 + 0x110));
      bVar2 = false;
    }
    lVar3 = *(long *)(param_1 + 0x108);
    if ((ulong)(*(long *)(lVar3 + 0x10) - (long)*(undefined2 **)(lVar3 + 0x18)) < 2) {
      FUN_0101f278(lVar3,&DAT_011cf468,2);
      goto LAB_00f58f24;
    }
    puVar6 = puVar6 + 1;
    **(undefined2 **)(lVar3 + 0x18) = 0x202c;
    *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + 2;
    FUN_00f9b074(uVar8,*(undefined8 *)(param_1 + 0x108),*(undefined8 *)(param_1 + 0x110));
    bVar2 = false;
  } while( true );
}

