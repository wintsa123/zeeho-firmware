// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00289320
// address: 0x289320
// body: available
// range: 0x289320-0x28957f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x289390 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2893b4 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x289470 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00289320(long param_1,undefined8 param_2,uint param_3,long param_4,int param_5)

{
  long lVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  long lVar6;
  size_t sVar7;
  void *__dest;
  undefined8 uVar8;
  int iVar9;
  char *__s;
  
  if ((int)param_3 < 0) {
    uVar8 = 0x11;
  }
  else {
    if ((param_3 == 0) || (param_4 != 0)) {
      if (1 < param_5 - 0x8c8cU) {
        FUN_002b8d80(param_1,1,0xda);
        return;
      }
      if ((4 < (int)param_3) && (param_5 == 0x8c8d)) {
        FUN_002b8d80(param_1,2,0xe6);
        return;
      }
      puVar5 = (undefined8 *)FUN_0028d4c0(param_1,param_2,1,1,0);
      if (puVar5 != (undefined8 *)0x0) {
        pthread_mutex_lock((pthread_mutex_t *)(puVar5 + 3));
        if (param_5 == 0x8c8d) {
          *(undefined4 *)(puVar5 + 0x13) = 1;
        }
        else {
          *(undefined4 *)(puVar5 + 0x13) = 0;
        }
        if ((undefined8 *)puVar5[0x12] != (undefined8 *)0x0) {
          FUN_003a4640(*(undefined8 *)puVar5[0x12]);
          FUN_003a4640(puVar5[0x12]);
          puVar5[0x12] = 0;
          *(undefined4 *)(puVar5 + 0x11) = 0;
        }
        if (param_3 != 0) {
          lVar6 = FUN_003a45c0(*(undefined8 *)(param_1 + 8),
                               -(ulong)(param_3 >> 0x1f) & 0xfffffff800000000 | (ulong)param_3 << 3)
          ;
          puVar5[0x12] = lVar6;
          if (lVar6 == 0) {
            FUN_002b8d80(param_1,6,1);
          }
          else {
            lVar6 = 0;
            iVar9 = 0;
            do {
              lVar1 = lVar6 * 8;
              lVar6 = lVar6 + 1;
              sVar7 = strlen(*(char **)(param_4 + lVar1));
              iVar9 = iVar9 + (int)sVar7 + 1;
            } while ((int)lVar6 < (int)param_3);
            __dest = (void *)FUN_003a45c0(*(undefined8 *)(param_1 + 8),iVar9);
            if (__dest == (void *)0x0) {
              FUN_002b8d80(param_1,6,1);
              FUN_003a4640(puVar5[0x12]);
              puVar5[0x12] = 0;
            }
            else {
              lVar6 = 0;
              iVar9 = 0;
              do {
                __s = *(char **)(param_4 + lVar6);
                iVar9 = iVar9 + 1;
                sVar7 = strlen(__s);
                sVar7 = (size_t)((int)sVar7 + 1);
                memcpy(__dest,__s,sVar7);
                *(void **)(puVar5[0x12] + lVar6) = __dest;
                __dest = (void *)((long)__dest + sVar7);
                lVar6 = lVar6 + 8;
              } while (iVar9 < (int)param_3);
              *(uint *)(puVar5 + 0x11) = param_3;
            }
          }
        }
        pthread_mutex_unlock((pthread_mutex_t *)(puVar5 + 3));
        piVar2 = (int *)(puVar5 + 1);
        do {
          iVar9 = *piVar2;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar4) {
            *piVar2 = iVar9 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar9 + -1 == 0) {
          DataMemoryBarrier(3,3);
                    /* WARNING: Could not recover jumptable at 0x002894a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)*puVar5)(puVar5);
          return;
        }
      }
      return;
    }
    uVar8 = 0x3b;
  }
  FUN_002b8d80(param_1,2,uVar8);
  return;
}

