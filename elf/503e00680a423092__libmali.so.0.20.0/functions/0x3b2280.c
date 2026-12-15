// 功能：功能未能确认；可见对 clock_gettime、memcpy 的调用。
// rea decompile_all
// name: FUN_003b2280
// address: 0x3b2280
// body: available
// range: 0x3b2280-0x3b258f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b2280(void *param_1,ulong param_2)

{
  int iVar1;
  long lVar2;
  size_t __n;
  code *pcVar3;
  size_t __n_00;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  ulong __n_01;
  timespec local_10;
  
  if (DAT_013d1270 == 0) {
    return;
  }
  clock_gettime(4,&local_10);
  lVar2 = local_10.tv_sec * 1000 + (ulong)local_10.tv_nsec / 1000000;
  if ((ulong)(lVar2 - DAT_013d14c8) < 0x77359401) {
    if (DAT_013d14c0 != 0) {
      __n_00 = 0;
      DAT_013d14c8 = lVar2;
      if (DAT_013d14c0 < 4) {
        __n_00 = 4 - DAT_013d14c0;
        if (param_2 < 4 - DAT_013d14c0) {
          __n_00 = param_2;
        }
        memcpy((void *)((long)&DAT_013d12bc + DAT_013d14c0),param_1,__n_00);
        DAT_013d14c0 = __n_00 + DAT_013d14c0;
      }
      uVar6 = DAT_013d12bc;
      if (DAT_013d12b8 <= DAT_013d12bc) {
        DAT_013d14c0 = 0;
        FUN_0053f820("[MIPE_RPC] invalid command id (%u) received.\n",DAT_013d12bc);
        return;
      }
      uVar5 = (ulong)DAT_013d12bc;
      __n = (*(long *)((&DAT_013d1278)[uVar5] + 200) + 4) - DAT_013d14c0;
      if (param_2 - __n_00 < __n) {
        __n = param_2 - __n_00;
      }
      uVar4 = __n + __n_00;
      memcpy((void *)((long)&DAT_013d12bc + DAT_013d14c0),(void *)((long)param_1 + __n_00),__n);
      DAT_013d14c0 = __n + DAT_013d14c0;
      __n_01 = param_2 - uVar4;
      if (DAT_013d14c0 == *(long *)((&DAT_013d1278)[uVar5] + 200) + 4U) {
        pcVar3 = *(code **)((&DAT_013d1278)[uVar5] + 0xc0);
        if (pcVar3 == (code *)0x0) {
          __n_01 = param_2 - uVar4;
          FUN_0053f820("[MIPE_RPC] error encountered - unavailable command %u.\n",uVar6);
        }
        else {
          __n_01 = param_2 - uVar4;
          iVar1 = (*pcVar3)(uVar6,&DAT_013d12c0);
          if (iVar1 != 0) {
            __n_01 = 0;
            FUN_0053f820("[MIPE_RPC] error encountered while processing command %u.\n",uVar6);
            uVar4 = param_2;
          }
        }
        DAT_013d14c0 = 0;
      }
      goto LAB_003b23c8;
    }
  }
  else {
    DAT_013d14c0 = 0;
  }
  uVar4 = 0;
  __n_01 = param_2;
  DAT_013d14c8 = lVar2;
LAB_003b23c8:
  if (3 < __n_01) {
    uVar6 = *(uint *)((long)param_1 + uVar4);
    if (DAT_013d12b8 <= uVar6) {
LAB_003b24d0:
      DAT_013d14c0 = 0;
      FUN_0053f820("[MIPE_RPC] invalid command id (%u) received.\n",uVar6);
      return;
    }
    uVar5 = (ulong)uVar6;
    lVar2 = (&DAT_013d1278)[uVar5];
    if (*(long *)(lVar2 + 200) + 4U <= __n_01) {
      do {
        if (*(code **)(lVar2 + 0xc0) == (code *)0x0) {
          FUN_0053f820("[MIPE_RPC] error encountered - unavailable command %u.\n",uVar6);
        }
        else {
          iVar1 = (**(code **)(lVar2 + 0xc0))(uVar6,(long)param_1 + uVar4 + 4);
          if (iVar1 != 0) {
            DAT_013d14c0 = 0;
            FUN_0053f820("[MIPE_RPC] error encountered while processing command %u.\n",uVar6);
            return;
          }
        }
        uVar4 = uVar4 + *(long *)((&DAT_013d1278)[uVar5] + 200) + 4;
        __n_01 = param_2 - uVar4;
        if (__n_01 < 4) break;
        uVar6 = *(uint *)((long)param_1 + uVar4);
        uVar5 = (ulong)uVar6;
        if (DAT_013d12b8 <= uVar6) goto LAB_003b24d0;
        lVar2 = (&DAT_013d1278)[uVar5];
      } while (*(long *)(lVar2 + 200) + 4U <= __n_01);
    }
  }
  if (param_2 == uVar4) {
    return;
  }
  memcpy(&DAT_013d12bc,(void *)((long)param_1 + uVar4),__n_01);
  DAT_013d14c0 = __n_01;
  return;
}

