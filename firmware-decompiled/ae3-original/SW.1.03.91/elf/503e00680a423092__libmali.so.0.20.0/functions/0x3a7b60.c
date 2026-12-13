// 功能：功能未能确认；可见对 pthread_mutex_destroy、pthread_mutex_init 的调用。
// rea decompile_all
// name: FUN_003a7b60
// address: 0x3a7b60
// body: available
// range: 0x3a7b60-0x3a7d73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003a7b60(long *param_1,long param_2,ulong param_3,char param_4)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  undefined8 local_20;
  ulong local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  iVar5 = 6;
  if (param_4 != '\0') {
    iVar5 = 1;
  }
  lVar7 = 0;
  lVar6 = 0;
  iVar8 = 0;
  do {
    switch(iVar5) {
    case 0:
    case 7:
      bVar1 = false;
      goto joined_r0x003a7c08;
    case 1:
    case 6:
      bVar1 = true;
joined_r0x003a7c08:
      if (param_4 != '\0') goto LAB_003a7c0c;
      break;
    case 2:
      if (param_4 != '\0') {
        lVar3 = FUN_003a9c60(param_2 + 0x278);
        if (lVar3 == 0) {
LAB_003a7d68:
          iVar8 = 3;
          bVar1 = true;
        }
        else {
          lVar6 = FUN_003a9e60(lVar3,*(undefined8 *)(param_2 + 0x88fc0),param_1);
          iVar8 = 3;
          if (lVar6 != 0) {
            iVar8 = 0;
          }
          bVar1 = true;
        }
        goto LAB_003a7c0c;
      }
      FUN_003a9fc0(lVar6);
LAB_003a7d18:
      bVar1 = true;
      break;
    case 3:
      if (param_4 == '\0') {
        FUN_003a9fc0(lVar7);
        goto LAB_003a7d18;
      }
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      uStack_8 = 0;
      param_3 = FUN_003a80e0(param_3 | 0x2201);
      local_20 = CONCAT44(local_20._4_4_,1);
      local_18 = param_3;
      lVar3 = FUN_003a99e0(param_2 + 0x278,&local_20);
      if (lVar3 == 0) goto LAB_003a7d68;
      uVar4 = FUN_003a80a0(param_2,param_3);
      lVar7 = FUN_003a9e60(lVar3,uVar4,param_1);
      iVar8 = 3;
      if (lVar7 != 0) {
        iVar8 = 0;
      }
      bVar1 = true;
      goto LAB_003a7c0c;
    case 4:
      if (param_4 == '\0') {
        lVar6 = FUN_003a64c0(param_1 + 7);
        lVar7 = param_1[0x12];
        FUN_003a62a0(param_1 + 7);
        goto LAB_003a7d18;
      }
      *param_1 = param_2;
      FUN_003a6260(param_1 + 7,lVar6,lVar7,param_3);
      bVar1 = true;
      goto LAB_003a7c0c;
    case 5:
      if (param_4 == '\0') {
        pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 1));
        goto LAB_003a7d18;
      }
      iVar2 = pthread_mutex_init((pthread_mutex_t *)(param_1 + 1),(pthread_mutexattr_t *)0x0);
      if (iVar2 != 0) {
        iVar8 = 3;
      }
      bVar1 = true;
LAB_003a7c0c:
      if (iVar8 != 0) break;
      iVar5 = iVar5 + 1;
      param_4 = '\x01';
      goto joined_r0x003a7c18;
    default:
      bVar1 = true;
      iVar8 = 3;
    }
    iVar5 = iVar5 + -1;
    param_4 = '\0';
joined_r0x003a7c18:
    if (!bVar1) {
      return iVar8;
    }
  } while( true );
}

