// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00e672e4
// address: 0xe672e4
// body: available
// range: 0xe672e4-0xe67427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e672e4(long *param_1,void *param_2,ulong param_3,int param_4,code *param_5)

{
  void *__dest;
  long *plVar1;
  undefined1 *__dest_00;
  undefined1 *puVar2;
  ulong __n;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined1 *__src;
  undefined1 auVar6 [16];
  
  if (param_4 == 0) {
    return param_1;
  }
  lVar4 = *param_1;
  if ((char)param_1[1] == '\0') {
    lVar4 = FUN_005debd0(lVar4,param_1[2]);
    __dest = *(void **)(lVar4 + 0x18);
    if ((ulong)(*(long *)(lVar4 + 0x10) - (long)__dest) < param_3) goto LAB_00e673dc;
LAB_00e67330:
    if (param_3 != 0) {
      memcpy(__dest,param_2,param_3);
      *(ulong *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + param_3;
    }
  }
  else {
    *(undefined1 *)(param_1 + 1) = 0;
    __dest = *(void **)(lVar4 + 0x18);
    if (param_3 <= (ulong)(*(long *)(lVar4 + 0x10) - (long)__dest)) goto LAB_00e67330;
LAB_00e673dc:
    lVar4 = FUN_0101f278(lVar4,param_2,param_3);
  }
  FUN_005debd0(lVar4,": ");
  auVar6 = (*param_5)(param_4);
  uVar3 = auVar6._8_8_;
  if (uVar3 == 0) {
    param_1 = (long *)*param_1;
    FUN_00ff56ac(param_1,param_4,0,0);
    return param_1;
  }
  param_1 = (long *)*param_1;
  if (uVar3 <= (ulong)(param_1[2] - param_1[3])) {
    memcpy((void *)param_1[3],auVar6._0_8_,uVar3);
    plVar1 = (long *)param_1[3];
    param_1[3] = (long)plVar1 + uVar3;
    return plVar1;
  }
  __dest_00 = (undefined1 *)param_1[3];
  uVar3 = param_1[2] - (long)__dest_00;
  while( true ) {
    __n = auVar6._8_8_;
    __src = auVar6._0_8_;
    if (__n <= uVar3) break;
    puVar2 = (undefined1 *)param_1[1];
    if (puVar2 == (undefined1 *)0x0) {
      if ((int)param_1[4] == 0) {
        (**(code **)(*param_1 + 0x38))(param_1,__src,__n);
        return param_1;
      }
      FUN_0101eef0(param_1);
      __dest_00 = (undefined1 *)param_1[3];
      uVar3 = param_1[2] - (long)__dest_00;
    }
    else if (puVar2 == __dest_00) {
      uVar5 = 0;
      if (uVar3 != 0) {
        uVar5 = __n / uVar3;
      }
      uVar5 = __n - uVar5 * uVar3;
      lVar4 = __n - uVar5;
      (**(code **)(*param_1 + 0x38))(param_1,__src,lVar4);
      __dest_00 = (undefined1 *)param_1[3];
      uVar3 = param_1[2] - (long)__dest_00;
      if (uVar5 <= uVar3) {
        FUN_0101f1d4(param_1,__src + lVar4,uVar5);
        return param_1;
      }
      auVar6._8_8_ = uVar5;
      auVar6._0_8_ = __src + lVar4;
    }
    else {
      if (uVar3 < 5) {
        switch(uVar3 & 0xffffffff) {
        case 0:
          break;
        case 4:
          __dest_00[3] = __src[3];
          __dest_00 = (undefined1 *)param_1[3];
        case 3:
          __dest_00[2] = __src[2];
          __dest_00 = (undefined1 *)param_1[3];
        case 2:
          __dest_00[1] = __src[1];
          __dest_00 = (undefined1 *)param_1[3];
        case 1:
          *__dest_00 = *__src;
          puVar2 = (undefined1 *)param_1[1];
          __dest_00 = (undefined1 *)param_1[3];
          break;
        default:
          goto switchD_0101f3b4_default;
        }
      }
      else {
switchD_0101f3b4_default:
        memcpy(__dest_00,__src,uVar3);
        puVar2 = (undefined1 *)param_1[1];
        __dest_00 = (undefined1 *)param_1[3];
      }
      param_1[3] = (long)puVar2;
      auVar6._8_8_ = __n - uVar3;
      auVar6._0_8_ = __src + uVar3;
      (**(code **)(*param_1 + 0x38))(param_1,puVar2,__dest_00 + (uVar3 - (long)puVar2));
      __dest_00 = (undefined1 *)param_1[3];
      uVar3 = param_1[2] - (long)__dest_00;
    }
  }
  if (__n < 5) {
    switch(__n & 0xffffffff) {
    case 0:
      break;
    case 4:
      __dest_00[3] = __src[3];
      __dest_00 = (undefined1 *)param_1[3];
    case 3:
      __dest_00[2] = __src[2];
      __dest_00 = (undefined1 *)param_1[3];
    case 2:
      __dest_00[1] = __src[1];
      __dest_00 = (undefined1 *)param_1[3];
    case 1:
      *__dest_00 = *__src;
      __dest_00 = (undefined1 *)param_1[3];
      break;
    default:
      goto switchD_0101f304_default;
    }
  }
  else {
switchD_0101f304_default:
    memcpy(__dest_00,__src,__n);
    __dest_00 = (undefined1 *)param_1[3];
  }
  param_1[3] = (long)(__dest_00 + __n);
  return param_1;
}

