// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00fe6304
// address: 0xfe6304
// body: available
// range: 0xfe6304-0xfe64d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00fe6304(long *param_1,long param_2,undefined8 *param_3,undefined8 *param_4,int param_5)

{
  char cVar1;
  int iVar2;
  size_t __n;
  undefined8 uVar3;
  long lVar4;
  ulong extraout_x1;
  char *__s;
  int iVar5;
  int iVar6;
  code *pcVar7;
  undefined1 auVar8 [16];
  
  iVar5 = 0;
  uVar3 = FUN_01020fc4();
  uVar3 = FUN_005debd0(uVar3,&DAT_0130bbb0);
  FUN_0069f48c(uVar3,*(undefined8 *)(param_2 + 0x18),*(undefined8 *)(param_2 + 0x20));
  uVar3 = FUN_01020fc4();
  FUN_010208bc(uVar3,param_5 - (int)*(undefined8 *)(param_2 + 0x20));
  iVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  if (iVar2 != 0) {
    do {
      pcVar7 = *(code **)*param_3;
      uVar3 = (**(code **)(*param_1 + 0x30))(param_1,iVar5);
      cVar1 = (*pcVar7)(param_3,uVar3);
      if (cVar1 == '\0') {
        uVar3 = FUN_01020fc4();
        iVar6 = 0;
        uVar3 = FUN_005debd0(uVar3,"= ");
        auVar8 = (**(code **)(*param_1 + 0x18))(param_1,iVar5);
        FUN_0069f48c(uVar3,auVar8._0_8_,auVar8._8_8_);
        (**(code **)(*param_1 + 0x18))(param_1,iVar5);
        if (extraout_x1 < 8) {
          iVar6 = 8 - (int)extraout_x1;
        }
        uVar3 = FUN_01020fc4();
        iVar5 = 0;
        uVar3 = FUN_010208bc(uVar3,iVar6);
        FUN_005debd0(uVar3," (default: ");
        goto LAB_00fe643c;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != iVar2);
  }
  lVar4 = FUN_01020fc4();
  __s = "= *unknown option value*\n";
  goto code_r0x005debd0;
  while (iVar5 = iVar5 + 1, iVar5 != iVar2) {
LAB_00fe643c:
    pcVar7 = *(code **)*param_4;
    uVar3 = (**(code **)(*param_1 + 0x30))(param_1,iVar5);
    cVar1 = (*pcVar7)(param_4,uVar3);
    if (cVar1 == '\0') {
      uVar3 = FUN_01020fc4();
      auVar8 = (**(code **)(*param_1 + 0x18))(param_1,iVar5);
      FUN_0069f48c(uVar3,auVar8._0_8_,auVar8._8_8_);
      break;
    }
  }
  lVar4 = FUN_01020fc4();
  __s = ")\n";
code_r0x005debd0:
  if (__s != (char *)0x0) {
    __n = strlen(__s);
    if ((ulong)(*(long *)(lVar4 + 0x10) - (long)*(void **)(lVar4 + 0x18)) < __n) {
      lVar4 = FUN_0101f278(lVar4,__s,__n);
      return lVar4;
    }
    if (__n != 0) {
      memcpy(*(void **)(lVar4 + 0x18),__s,__n);
      *(size_t *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + __n;
      return lVar4;
    }
  }
  return lVar4;
}

