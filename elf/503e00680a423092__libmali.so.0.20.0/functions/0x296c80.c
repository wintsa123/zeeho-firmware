// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00296c80
// address: 0x296c80
// body: available
// range: 0x296c80-0x296fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00296c80(long param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;
  int *piVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  size_t __n;
  void *__dest;
  void *__dest_00;
  int iVar12;
  int local_14;
  void *local_10;
  size_t local_8;
  
  iVar3 = *(int *)(param_1 + 0xc40);
  uVar4 = *(undefined4 *)(param_1 + 0xc44);
  *(undefined4 *)(param_1 + 0xc40) = 0;
  *(undefined4 *)(param_1 + 0xc44) = 0;
  iVar8 = FUN_002941e0();
  if (iVar8 == 0) {
    if (iVar3 == 0) {
      return 0;
    }
    *(int *)(param_1 + 0xc40) = iVar3;
    *(undefined4 *)(param_1 + 0xc44) = uVar4;
    return 0;
  }
  FUN_00294400(param_1,iVar8,param_3,param_4,0);
  if (((*(int *)(param_1 + 0xc40) != 0) ||
      (FUN_002946a0(param_1,iVar8), *(int *)(param_1 + 0xc40) != 0)) ||
     (iVar9 = FUN_00285740(param_1), iVar9 == 0)) {
    iVar12 = 0;
    goto LAB_00296d10;
  }
  cVar7 = FUN_002949a0(param_1,iVar8,0x8b81,&local_14);
  if ((cVar7 != '\0') &&
     ((local_14 == 0 ||
      (((FUN_00289220(param_1,iVar9,0x8258,1), *(int *)(param_1 + 0xc40) == 0 &&
        (FUN_00285880(param_1,iVar9,iVar8), *(int *)(param_1 + 0xc40) == 0)) &&
       ((FUN_00285b60(param_1,iVar9), *(int *)(param_1 + 0xc40) == 0 &&
        (FUN_002859c0(param_1,iVar9,iVar8), *(int *)(param_1 + 0xc40) == 0)))))))) {
    local_10 = (void *)0x0;
    local_8 = 0;
    puVar10 = (undefined8 *)FUN_0028d4c0(param_1,iVar9,1,1,0);
    if (puVar10 != (undefined8 *)0x0) {
      puVar11 = (undefined8 *)FUN_0028d4c0(param_1,iVar8,0,1,0);
      if (puVar11 == (undefined8 *)0x0) {
        bVar6 = false;
      }
      else {
        __mutex = (pthread_mutex_t *)(puVar11 + 3);
        __mutex_00 = (pthread_mutex_t *)(puVar10 + 3);
        pthread_mutex_lock(__mutex_00);
        pthread_mutex_lock(__mutex);
        if ((char *)puVar10[0xe1] == (char *)0x0) {
          __n = 0;
        }
        else {
          __n = strlen((char *)puVar10[0xe1]);
        }
        FUN_00381340(puVar11[0x12],&local_10,&local_8);
        if (local_10 == (void *)0x0) {
          bVar6 = true;
          __dest = (void *)0x0;
          pthread_mutex_unlock(__mutex);
          pthread_mutex_unlock(__mutex_00);
        }
        else {
          if (puVar10[0xe1] == 0) {
            __dest = (void *)0x0;
LAB_00296e3c:
            lVar2 = __n + local_8;
            __dest_00 = (void *)FUN_003a45c0(*(undefined8 *)(param_1 + 8),lVar2 + 1);
            puVar10[0xe1] = __dest_00;
            if (__dest_00 == (void *)0x0) goto LAB_00296f9c;
            if (__n != 0) {
              memcpy(__dest_00,__dest,__n);
            }
            bVar6 = true;
            memcpy((void *)(puVar10[0xe1] + __n),local_10,local_8);
            *(undefined1 *)(puVar10[0xe1] + lVar2) = 0;
          }
          else {
            __dest = (void *)FUN_003a45c0(*(undefined8 *)(param_1 + 8),__n);
            if (__dest != (void *)0x0) {
              memcpy(__dest,(void *)puVar10[0xe1],__n);
              FUN_003a4640(puVar10[0xe1]);
              puVar10[0xe1] = 0;
              goto LAB_00296e3c;
            }
LAB_00296f9c:
            bVar6 = false;
            FUN_002b8d80(param_1,6,1);
          }
          pthread_mutex_unlock(__mutex);
          pthread_mutex_unlock(__mutex_00);
        }
        piVar1 = (int *)(puVar11 + 1);
        do {
          iVar12 = *piVar1;
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = iVar12 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar12 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar11)(puVar11);
        }
        if (__dest != (void *)0x0) {
          FUN_003a4640(__dest);
        }
      }
      piVar1 = (int *)(puVar10 + 1);
      do {
        iVar12 = *piVar1;
        cVar7 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar12 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar12 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar10)(puVar10);
      }
      iVar12 = iVar9;
      if (bVar6) goto LAB_00296d10;
    }
  }
  iVar12 = 0;
  FUN_002857c0(param_1,iVar9);
LAB_00296d10:
  FUN_00294360(param_1,iVar8);
  if (iVar3 != 0) {
    *(int *)(param_1 + 0xc40) = iVar3;
    *(undefined4 *)(param_1 + 0xc44) = uVar4;
  }
  return iVar12;
}

