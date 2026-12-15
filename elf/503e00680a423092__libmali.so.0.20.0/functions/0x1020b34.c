// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_01020b34
// address: 0x1020b34
// body: available
// range: 0x1020b34-0x1020dab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1020d08 to 0x101f278 FUN_0101f278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_01020b34(long *param_1,uint param_2)

{
  undefined1 *__dest;
  long *plVar1;
  undefined1 *puVar2;
  ulong uVar3;
  ulong __n;
  long lVar4;
  ulong __n_00;
  uint uVar5;
  undefined1 *__src;
  
  if (param_2 < 0x50) {
    plVar1 = (long *)FUN_0101f278(param_1,&DAT_0130f020,param_2);
    return plVar1;
  }
  do {
    uVar5 = param_2;
    if (0x4f < param_2) {
      uVar5 = 0x4f;
    }
    __dest = (undefined1 *)param_1[3];
    __src = &DAT_0130f020;
    __n_00 = param_1[2] - (long)__dest;
    __n = (ulong)uVar5;
    while (__n_00 < __n) {
      puVar2 = (undefined1 *)param_1[1];
      if (puVar2 == (undefined1 *)0x0) {
        if ((int)param_1[4] == 0) {
          (**(code **)(*param_1 + 0x38))(param_1,__src,__n);
          goto LAB_01020b90;
        }
        FUN_0101eef0(param_1);
        __dest = (undefined1 *)param_1[3];
        __n_00 = param_1[2] - (long)__dest;
      }
      else if (puVar2 == __dest) {
        uVar3 = 0;
        if (__n_00 != 0) {
          uVar3 = __n / __n_00;
        }
        uVar3 = __n - uVar3 * __n_00;
        lVar4 = __n - uVar3;
        (**(code **)(*param_1 + 0x38))(param_1,__src,lVar4);
        __dest = (undefined1 *)param_1[3];
        __n_00 = param_1[2] - (long)__dest;
        if (uVar3 <= __n_00) {
          FUN_0101f1d4(param_1,__src + lVar4,uVar3);
          goto LAB_01020b90;
        }
        __src = __src + lVar4;
        __n = uVar3;
      }
      else {
        if (__n_00 < 5) {
          switch(__n_00 & 0xffffffff) {
          case 0:
            break;
          case 4:
            __dest[3] = __src[3];
            __dest = (undefined1 *)param_1[3];
          case 3:
            __dest[2] = __src[2];
            __dest = (undefined1 *)param_1[3];
          case 2:
            __dest[1] = __src[1];
            __dest = (undefined1 *)param_1[3];
          case 1:
            *__dest = *__src;
            puVar2 = (undefined1 *)param_1[1];
            __dest = (undefined1 *)param_1[3];
            break;
          default:
            goto switchD_01020ca8_default;
          }
        }
        else {
switchD_01020ca8_default:
          memcpy(__dest,__src,__n_00);
          puVar2 = (undefined1 *)param_1[1];
          __dest = (undefined1 *)param_1[3];
        }
        param_1[3] = (long)puVar2;
        __src = __src + __n_00;
        __n = __n - __n_00;
        (**(code **)(*param_1 + 0x38))(param_1,puVar2,__dest + (__n_00 - (long)puVar2));
        __dest = (undefined1 *)param_1[3];
        __n_00 = param_1[2] - (long)__dest;
      }
    }
    if (__n < 5) {
      switch(__n & 0xffffffff) {
      case 0:
        break;
      case 4:
        __dest[3] = __src[3];
        __dest = (undefined1 *)param_1[3];
      case 3:
        __dest[2] = __src[2];
        __dest = (undefined1 *)param_1[3];
      case 2:
        __dest[1] = __src[1];
        __dest = (undefined1 *)param_1[3];
      case 1:
        *__dest = *__src;
        __dest = (undefined1 *)param_1[3];
        break;
      default:
        goto switchD_01020bd8_default;
      }
    }
    else {
switchD_01020bd8_default:
      memcpy(__dest,__src,__n);
      __dest = (undefined1 *)param_1[3];
    }
    param_1[3] = (long)(__dest + __n);
LAB_01020b90:
    param_2 = param_2 - uVar5;
    if (param_2 == 0) {
      return param_1;
    }
  } while( true );
}

