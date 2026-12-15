// 功能：功能未能确认；可见对 snprintf、memcpy 的调用。
// rea decompile_all
// name: FUN_00513860
// address: 0x513860
// body: available
// range: 0x513860-0x513c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00513860(undefined8 *param_1,int param_2,undefined4 param_3,char *param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  char *param5;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  undefined1 *local_f0;
  undefined1 *puStack_e8;
  undefined8 *local_e0;
  undefined8 uStack_d8;
  int local_c8;
  int local_c4;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_c4 = 0;
  local_c8 = 0;
  local_20 = param_5;
  local_18 = param_6;
  local_10 = param_7;
  local_8 = param_8;
  FUN_00512da0(param_1,param_3,&local_c8,&local_c4);
  *(int *)(param_1 + 5) = *(int *)(param_1 + 5) + 1;
  if (*(int *)((long)param_1 + 0x2c) != 0) {
    return 0;
  }
  lVar5 = param_1[2];
  pvVar6 = (void *)param_1[1];
  param5 = (char *)FUN_00512620(param_2);
  lVar4 = param_1[3];
  lVar2 = lVar5;
  while( true ) {
    iVar1 = snprintf((char *)((long)pvVar6 + lVar2),lVar4 - lVar2,"%d:%d: %s: ",local_c8,local_c4,
                     param5);
    if (iVar1 < 0) {
      lVar4 = param_1[3];
    }
    else {
      lVar4 = param_1[3];
      if ((ulong)(long)iVar1 < (ulong)(lVar4 - param_1[2])) {
        lVar2 = (long)iVar1 + param_1[2];
        param_1[2] = lVar2;
        if (param_2 == 1) goto LAB_00513aac;
        uVar3 = FUN_00512620(1);
        goto LAB_00513a38;
      }
    }
    pvVar6 = (void *)FUN_003d5880(*param_1,lVar4 * 2);
    if (pvVar6 == (void *)0x0) break;
    memcpy(pvVar6,(void *)param_1[1],param_1[3]);
    param_1[1] = pvVar6;
    lVar4 = param_1[3] * 2;
    lVar2 = param_1[2];
    param_1[3] = lVar4;
  }
LAB_005139b0:
  param_1[2] = lVar5;
  *(undefined4 *)((long)param_1 + 0x2c) = 1;
  return 0;
LAB_00513a38:
  iVar1 = snprintf((char *)(param_1[1] + lVar2),lVar4 - lVar2,"%s: ",uVar3);
  if (iVar1 < 0) {
    pvVar6 = (void *)FUN_003d5880(*param_1,param_1[3] * 2);
  }
  else {
    lVar4 = param_1[3];
    if ((ulong)(long)iVar1 < (ulong)(lVar4 - param_1[2])) {
      param_1[2] = (long)iVar1 + param_1[2];
LAB_00513aac:
      pvVar6 = (void *)param_1[1];
      while( true ) {
        uStack_d8 = 0xffffff80ffffffe0;
        local_f0 = (undefined1 *)register0x00000008;
        puStack_e8 = (undefined1 *)register0x00000008;
        local_e0 = &local_20;
        iVar1 = vsnprintf((char *)((long)pvVar6 + param_1[2]),lVar4 - param_1[2],param_4,&local_f0);
        lVar4 = param_1[3];
        if ((-1 < iVar1) && ((ulong)(long)iVar1 < (ulong)(lVar4 - param_1[2]))) {
          lVar2 = param_1[2] + (long)iVar1;
          param_1[2] = lVar2;
          if (param_2 != 0x5a) {
            return 1;
          }
          iVar1 = snprintf((char *)(param_1[1] + lVar2),lVar4 - lVar2,
                           "            Please contact support-mali@arm.com with the shader causing\n            the problem, along with this error message.\n"
                          );
          lVar4 = param_1[3];
          while( true ) {
            if (-1 < iVar1) {
              if ((ulong)(long)iVar1 < (ulong)(lVar4 - param_1[2])) {
                param_1[2] = param_1[2] + (long)iVar1;
                return 1;
              }
            }
            pvVar6 = (void *)FUN_003d5880(*param_1,lVar4 * 2);
            if (pvVar6 == (void *)0x0) break;
            memcpy(pvVar6,(void *)param_1[1],param_1[3]);
            param_1[1] = pvVar6;
            lVar4 = param_1[3];
            param_1[3] = lVar4 * 2;
            iVar1 = snprintf((char *)((long)pvVar6 + param_1[2]),lVar4 * 2 - param_1[2],
                             "            Please contact support-mali@arm.com with the shader causing\n            the problem, along with this error message.\n"
                            );
            lVar4 = param_1[3];
          }
          *(undefined4 *)((long)param_1 + 0x2c) = 1;
          param_1[2] = (long)(int)lVar5;
          return 0;
        }
        pvVar6 = (void *)FUN_003d5880(*param_1,lVar4 * 2);
        if (pvVar6 == (void *)0x0) break;
        memcpy(pvVar6,(void *)param_1[1],param_1[3]);
        param_1[1] = pvVar6;
        lVar4 = param_1[3] * 2;
        param_1[3] = lVar4;
      }
      goto LAB_005139b0;
    }
    pvVar6 = (void *)FUN_003d5880(*param_1,lVar4 * 2);
  }
  if (pvVar6 == (void *)0x0) goto LAB_005139b0;
  memcpy(pvVar6,(void *)param_1[1],param_1[3]);
  param_1[1] = pvVar6;
  lVar2 = param_1[2];
  lVar4 = param_1[3] << 1;
  param_1[3] = lVar4;
  goto LAB_00513a38;
}

