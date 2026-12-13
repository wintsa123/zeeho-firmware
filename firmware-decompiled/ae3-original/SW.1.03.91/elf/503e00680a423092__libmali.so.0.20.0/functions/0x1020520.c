// 功能：功能未能确认；可见对 memcpy、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_01020520
// address: 0x1020520
// body: available
// range: 0x1020520-0x10208bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_01020520(long *param_1,undefined8 *param_2)

{
  char *__dest;
  undefined4 uVar1;
  char *pcVar2;
  ulong uVar3;
  ulong __n;
  long lVar4;
  uint uVar5;
  ulong __n_00;
  char *__src;
  uint uVar6;
  undefined1 *local_50;
  uint local_48;
  undefined4 local_44;
  undefined1 auStack_40 [16];
  undefined **local_30;
  void *local_28;
  undefined8 local_20;
  undefined8 local_18;
  int local_10;
  undefined1 **local_8;
  
  if (*(char *)((long)param_2 + 0x14) == '\0') {
    local_8 = &local_50;
    local_50 = auStack_40;
    local_48 = 0;
    local_30 = &PTR_LAB_013968c0;
    local_44 = 0x10;
    local_28 = (void *)0x0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    FUN_00ff584c(&local_30,param_2[1],0,0);
    if (local_48 < *(uint *)(param_2 + 2)) {
      uVar5 = *(uint *)(param_2 + 2) - local_48;
      if (uVar5 < 0x50) {
        FUN_0101f278(param_1,
                     "                                                                                IO failure on output stream: "
                    );
      }
      else {
        do {
          uVar6 = uVar5;
          if (0x4f < uVar5) {
            uVar6 = 0x4f;
          }
          __dest = (char *)param_1[3];
          __src = 
          "                                                                                IO failure on output stream: "
          ;
          __n_00 = param_1[2] - (long)__dest;
          __n = (ulong)uVar6;
          while (__n_00 < __n) {
            pcVar2 = (char *)param_1[1];
            if (pcVar2 == (char *)0x0) {
              if ((int)param_1[4] == 0) {
                (**(code **)(*param_1 + 0x38))(param_1,__src,__n);
                goto LAB_010206b4;
              }
              FUN_0101eef0(param_1);
              __dest = (char *)param_1[3];
              __n_00 = param_1[2] - (long)__dest;
            }
            else if (pcVar2 == __dest) {
              uVar3 = 0;
              if (__n_00 != 0) {
                uVar3 = __n / __n_00;
              }
              uVar3 = __n - uVar3 * __n_00;
              lVar4 = __n - uVar3;
              (**(code **)(*param_1 + 0x38))(param_1,__src,lVar4);
              __dest = (char *)param_1[3];
              __n_00 = param_1[2] - (long)__dest;
              if (uVar3 <= __n_00) {
                FUN_0101f1d4(param_1,__src + lVar4,uVar3);
                goto LAB_010206b4;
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
                  __dest = (char *)param_1[3];
                case 3:
                  __dest[2] = __src[2];
                  __dest = (char *)param_1[3];
                case 2:
                  __dest[1] = __src[1];
                  __dest = (char *)param_1[3];
                case 1:
                  *__dest = *__src;
                  pcVar2 = (char *)param_1[1];
                  __dest = (char *)param_1[3];
                  break;
                default:
                  goto switchD_010207b8_default;
                }
              }
              else {
switchD_010207b8_default:
                memcpy(__dest,__src,__n_00);
                pcVar2 = (char *)param_1[1];
                __dest = (char *)param_1[3];
              }
              param_1[3] = (long)pcVar2;
              __src = __src + __n_00;
              __n = __n - __n_00;
              (**(code **)(*param_1 + 0x38))(param_1,pcVar2,__dest + (__n_00 - (long)pcVar2));
              __dest = (char *)param_1[3];
              __n_00 = param_1[2] - (long)__dest;
            }
          }
          if (__n < 5) {
            switch(__n & 0xffffffff) {
            case 0:
              break;
            case 4:
              __dest[3] = __src[3];
              __dest = (char *)param_1[3];
            case 3:
              __dest[2] = __src[2];
              __dest = (char *)param_1[3];
            case 2:
              __dest[1] = __src[1];
              __dest = (char *)param_1[3];
            case 1:
              *__dest = *__src;
              __dest = (char *)param_1[3];
              break;
            default:
              goto switchD_010206fc_default;
            }
          }
          else {
switchD_010206fc_default:
            memcpy(__dest,__src,__n);
            __dest = (char *)param_1[3];
          }
          param_1[3] = (long)(__dest + __n);
LAB_010206b4:
          uVar5 = uVar5 - uVar6;
        } while (uVar5 != 0);
      }
    }
    FUN_0101f278(param_1,local_50,local_48);
    local_30 = (undefined **)&DAT_013b06a0;
    if ((local_10 == 1) && (local_28 != (void *)0x0)) {
      operator_delete__(local_28);
    }
    if (local_50 != auStack_40) {
      free(local_50);
      return param_1;
    }
  }
  else {
    if (*(char *)((long)param_2 + 0x15) == '\0') {
      uVar1 = 3;
      if (*(char *)((long)param_2 + 0x16) == '\0') {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 0;
      if (*(char *)((long)param_2 + 0x16) != '\0') {
        uVar1 = 2;
      }
    }
    local_30 = (undefined **)(ulong)*(uint *)(param_2 + 2);
    local_28 = (void *)CONCAT71(local_28._1_7_,1);
    FUN_00ff5b94(param_1,*param_2,uVar1);
  }
  return param_1;
}

