// 功能：功能未能确认；可见对 pthread_mutex_init、pthread_mutex_destroy 的调用。
// rea decompile_all
// name: FUN_00393da0
// address: 0x393da0
// body: available
// range: 0x393da0-0x3940bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00393da0(long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,undefined4 param_6,char param_7,long *param_8,long *param_9,
                 undefined8 param_10,undefined8 param_11)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined8 local_8;
  
  local_8 = param_5;
  uVar3 = FUN_00397440(&local_8);
  lVar6 = FUN_003a4300(param_1 + 0x84d68);
  lVar7 = FUN_003a4300(param_1 + 0x84cf0);
  if ((lVar6 == 0) || (lVar7 == 0)) goto LAB_00393fc4;
  iVar4 = pthread_mutex_init((pthread_mutex_t *)(lVar6 + 0x68),(pthread_mutexattr_t *)0x0);
  if (iVar4 != 0) goto LAB_00393fc4;
  if (uVar3 == 0) {
    uVar5 = 0;
LAB_00393edc:
    if (param_9 != (long *)0x0) goto LAB_00393ee0;
LAB_00394050:
    *(undefined8 *)(lVar6 + 0x140) = 0;
    *(undefined4 *)(lVar6 + 0x98) = 2;
  }
  else {
    lVar1 = param_8[1];
    *(long *)(lVar6 + 0xa0) = *param_8;
    *(long *)(lVar6 + 0xa8) = lVar1;
    uVar5 = 0;
    lVar1 = param_8[3];
    *(long *)(lVar6 + 0xb0) = param_8[2];
    *(long *)(lVar6 + 0xb8) = lVar1;
    *(long *)(lVar6 + 0xc0) = param_8[4];
    if (*param_8 != 0) {
      uVar5 = FUN_003a39e0(param_8,0);
      uVar5 = uVar5 & 0xff;
    }
    if (uVar3 < 2) goto LAB_00393edc;
    lVar1 = param_8[6];
    *(long *)(lVar6 + 200) = param_8[5];
    *(long *)(lVar6 + 0xd0) = lVar1;
    lVar1 = param_8[8];
    *(long *)(lVar6 + 0xd8) = param_8[7];
    *(long *)(lVar6 + 0xe0) = lVar1;
    *(long *)(lVar6 + 0xe8) = param_8[9];
    if ((param_8[5] != 0) && (cVar2 = FUN_003a39e0(param_8 + 5,0), cVar2 != '\0')) {
      uVar5 = uVar5 + 1;
    }
    if (uVar3 == 2) goto LAB_00393edc;
    lVar1 = param_8[0xb];
    *(long *)(lVar6 + 0xf0) = param_8[10];
    *(long *)(lVar6 + 0xf8) = lVar1;
    lVar1 = param_8[0xd];
    *(long *)(lVar6 + 0x100) = param_8[0xc];
    *(long *)(lVar6 + 0x108) = lVar1;
    *(long *)(lVar6 + 0x110) = param_8[0xe];
    if ((param_8[10] != 0) && (cVar2 = FUN_003a39e0(param_8 + 10,0), cVar2 != '\0')) {
      uVar5 = uVar5 + 1;
    }
    if (uVar3 == 3) goto LAB_00393edc;
    lVar1 = param_8[0x10];
    *(long *)(lVar6 + 0x118) = param_8[0xf];
    *(long *)(lVar6 + 0x120) = lVar1;
    lVar1 = param_8[0x12];
    *(long *)(lVar6 + 0x128) = param_8[0x11];
    *(long *)(lVar6 + 0x130) = lVar1;
    *(long *)(lVar6 + 0x138) = param_8[0x13];
    if (param_8[0xf] == 0) goto LAB_00393edc;
    cVar2 = FUN_003a39e0(param_8 + 0xf,0);
    if (cVar2 != '\0') {
      uVar5 = uVar5 + 1;
    }
    if (param_9 == (long *)0x0) goto LAB_00394050;
LAB_00393ee0:
    lVar1 = param_9[1];
    *(long *)(lVar6 + 0x140) = *param_9;
    *(long *)(lVar6 + 0x148) = lVar1;
    lVar1 = param_9[3];
    *(long *)(lVar6 + 0x150) = param_9[2];
    *(long *)(lVar6 + 0x158) = lVar1;
    *(long *)(lVar6 + 0x160) = param_9[4];
    if ((*param_9 != 0) && (cVar2 = FUN_003a39e0(param_9,0), cVar2 != '\0')) {
      uVar5 = uVar5 + 1;
    }
    *(undefined4 *)(lVar6 + 0x98) = 0;
  }
  *(undefined8 *)(lVar6 + 0x50) = local_8;
  *(undefined4 *)(lVar6 + 0x5c) = param_3;
  *(undefined8 *)(lVar6 + 0x168) = param_10;
  *(undefined4 *)(lVar6 + 0x58) = param_2;
  *(undefined4 *)(lVar6 + 0x60) = param_4;
  *(undefined8 *)(lVar6 + 0x170) = param_11;
  *(undefined4 *)(lVar6 + 0x18c) = param_6;
  if (param_7 == '\0') {
    *(undefined4 *)(lVar6 + 0x188) = 0;
    *(undefined1 *)(lVar6 + 0x9c) = 1;
  }
  else {
    *(undefined4 *)(lVar6 + 0x188) = 0xf0;
    *(undefined1 *)(lVar6 + 0x9c) = 1;
  }
  iVar4 = FUN_00391d80(lVar6,param_1,param_7 == '\0',uVar5,0,&PTR_FUN_0134ba40,FUN_00391f20);
  if (iVar4 == 0) {
    FUN_0039f1c0(lVar7,lVar6,param_1,0,FUN_00391f00,0xfffffffff);
    *(undefined1 *)(lVar7 + 0x68) = 0;
    return lVar7;
  }
  pthread_mutex_destroy((pthread_mutex_t *)(lVar6 + 0x68));
LAB_00393fc4:
  FUN_003a4360(lVar6);
  FUN_003a4360(lVar7);
  return 0;
}

