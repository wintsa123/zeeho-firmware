// 功能：功能未能确认；可见对 pthread_mutex_destroy、pthread_mutex_init 的调用。
// rea decompile_all
// name: FUN_003a323c
// address: 0x3a323c
// body: available
// range: 0x3a323c-0x3a323f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003a323c(long *param_1,long param_2,undefined4 param_3,ulong param_4,long param_5,
                long param_6,char param_7)

{
  ulong uVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  ulong uStack_20;
  ulong uStack_18;
  long lStack_10;
  long lStack_8;
  
  iVar8 = 6;
  if (param_7 != '\0') {
    iVar8 = 1;
  }
  lVar9 = 0;
  iVar6 = 0;
  do {
    switch(iVar8) {
    case 0:
    case 7:
      bVar2 = false;
      goto joined_r0x003a32f4;
    case 1:
    case 6:
      bVar2 = true;
joined_r0x003a32f4:
      if (param_7 != '\0') goto LAB_003a32f8;
      break;
    case 2:
      if (param_7 != '\0') {
        lVar4 = FUN_003a9c60(param_2 + 0x278);
        if (lVar4 == 0) goto LAB_003a33bc;
        lVar9 = FUN_003a9e60(lVar4,*(undefined8 *)(param_2 + 0x88fc0),param_1);
        iVar6 = 3;
        if (lVar9 != 0) {
          iVar6 = 0;
        }
        bVar2 = true;
        goto LAB_003a32f8;
      }
      FUN_003a9fc0(lVar9);
LAB_003a3424:
      bVar2 = true;
      break;
    case 3:
      if (param_7 == '\0') {
        FUN_003a9fc0(param_1[0xc1]);
        goto LAB_003a3424;
      }
      param_1[0xc1] = 0;
      lStack_10 = 0;
      lStack_8 = 0;
      *(uint *)(param_1 + 0xc2) = (uint)param_4 & 0x3f11e5f;
      if (param_5 == 0) {
        if ((param_4 & 0xc) == 0) {
          param_4 = param_4 & 0xfffffffc;
          uVar7 = 0;
        }
        else {
          uVar7 = 2;
          if ((param_4 & 0x2000) != 0) {
            uVar7 = 1;
          }
        }
        uVar1 = param_4 | 0x4000000;
        if ((param_4 & 0x10000) == 0) {
          uVar1 = param_4;
        }
        uStack_20 = (ulong)uVar7;
        uStack_18 = uVar1;
        lVar4 = FUN_003a99e0(param_2 + 0x278,&uStack_20);
        param_4 = uVar1;
      }
      else {
        param_3 = 0;
        uStack_20 = 4;
        uStack_18 = param_4 | 0xd04000000;
        lStack_10 = param_6 << 0xc;
        lStack_8 = param_5;
        lVar4 = FUN_003a99e0(param_2 + 0x278,&uStack_20);
        param_4 = param_4 | 0xd04000000;
      }
      if (lVar4 != 0) {
        uVar5 = FUN_003a80a0(param_2,param_4);
        lVar4 = FUN_003a9e60(lVar4,uVar5,param_1);
        param_1[0xc1] = lVar4;
        if (lVar4 != 0) {
          iVar6 = 0;
          bVar2 = true;
          goto LAB_003a32f8;
        }
      }
LAB_003a33bc:
      iVar6 = 3;
      bVar2 = true;
      goto LAB_003a32f8;
    case 4:
      if (param_7 == '\0') {
        lVar9 = FUN_003a73a0(param_1 + 7);
        FUN_003a7300(param_1 + 7);
        goto LAB_003a3424;
      }
      *param_1 = param_2;
      FUN_003a6b40(param_1 + 7,lVar9,param_1[0xc1],param_4,param_3);
      bVar2 = true;
      goto LAB_003a32f8;
    case 5:
      if (param_7 == '\0') {
        pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 1));
        goto LAB_003a3424;
      }
      iVar3 = pthread_mutex_init((pthread_mutex_t *)(param_1 + 1),(pthread_mutexattr_t *)0x0);
      bVar2 = true;
      if (iVar3 != 0) {
        iVar6 = 3;
      }
LAB_003a32f8:
      if (iVar6 != 0) break;
      iVar8 = iVar8 + 1;
      param_7 = '\x01';
      goto joined_r0x003a3304;
    default:
      bVar2 = true;
      iVar6 = 3;
    }
    iVar8 = iVar8 + -1;
    param_7 = '\0';
joined_r0x003a3304:
    if (!bVar2) {
      return iVar6;
    }
  } while( true );
}

