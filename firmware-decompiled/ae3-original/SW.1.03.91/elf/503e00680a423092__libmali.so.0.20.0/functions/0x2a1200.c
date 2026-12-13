// 功能：功能未能确认；可见对 SoftwareBreakpoint、memset 的调用。
// rea decompile_all
// name: FUN_002a1200
// address: 0x2a1200
// body: available
// range: 0x2a1200-0x2a1537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002a1200(undefined8 *param_1,uint *param_2,long *param_3)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  int iVar6;
  undefined8 *__s;
  void *__ptr;
  long lVar7;
  long lVar8;
  uint uVar9;
  undefined4 local_c;
  long local_8;
  
  lVar8 = param_1[6];
  lVar7 = *(long *)(lVar8 + 0x1bb0);
  if (lVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0x2a147c);
    (*pcVar5)();
  }
  if (*(uint *)(lVar7 + -8) < 2) {
    uVar2 = *(uint *)(lVar7 + 0x10);
    uVar9 = *(uint *)(lVar7 + 0x14);
    lVar7 = lVar7 + -0x10;
    uVar2 = (((((((uVar2 & 0xff ^ 0x50c5d1f) * 0x1000193 ^ uVar2 >> 8 & 0xff) * 0x1000193 ^
                uVar2 >> 0x10 & 0xff) * 0x1000193 ^ uVar2 >> 0x18) * 0x1000193 ^ uVar9 & 0xff) *
              0x1000193 ^ uVar9 >> 8 & 0xff) * 0x1000193 ^ uVar9 >> 0x10 & 0xff) * 0x1000193 ^
            uVar9 >> 0x18;
    iVar6 = FUN_0053bac0(lVar8 + 0x1ab0,uVar2,&local_8);
    if ((iVar6 == 0) && (lVar7 == local_8)) {
      FUN_0053c080(lVar8 + 0x1ab0,uVar2,0);
    }
  }
  else {
    uVar2 = *(uint *)(lVar8 + 0x1be8);
    if ((uVar2 < uVar2 * 2) && (uVar2 != 0)) {
      uVar9 = 0;
      do {
        __s = (undefined8 *)FUN_003a4300(*(long *)(lVar8 + 0x1be0) + 0x10);
        if (__s == (undefined8 *)0x0) {
          return 2;
        }
        memset(__s,0,0xf0);
        *__s = FUN_002a0900;
        *(undefined4 *)(__s + 1) = 1;
        lVar7 = *(long *)(lVar8 + 0x1be0);
        __s[0x1d] = lVar7;
        piVar1 = (int *)(lVar7 + 8);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = *piVar1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        uVar9 = uVar9 + 1;
        FUN_0053b280(lVar8 + 0x1bb0,__s + 2);
        *(int *)(lVar8 + 0x1be8) = *(int *)(lVar8 + 0x1be8) + 1;
      } while (uVar9 != uVar2);
      lVar7 = *(long *)(lVar8 + 0x1bb0);
      if (lVar7 == 0) {
        lVar7 = 0;
        goto LAB_002a1308;
      }
    }
    lVar7 = lVar7 + -0x10;
  }
LAB_002a1308:
  iVar6 = 3;
  __ptr = (void *)FUN_0035c680(param_2,&local_c,lVar7 + 0xe0,&LAB_002a07a0,&LAB_002a07c0);
  if (__ptr != (void *)0x0) {
    FUN_002a0f20(lVar8,lVar7);
    iVar6 = FUN_00381e00(*param_1,lVar7 + 0x28,lVar8 + 0x8e8,1,__ptr,local_c);
    free(__ptr);
    if ((iVar6 == 0) && (iVar6 = FUN_002a1060(param_1,param_2,&local_8), iVar6 == 0)) {
      *(long *)(lVar7 + 0xd8) = local_8;
      piVar1 = (int *)(local_8 + 8);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      uVar2 = *param_2;
      uVar9 = param_2[1];
      *(undefined8 *)(lVar7 + 0x20) = *(undefined8 *)param_2;
      iVar6 = FUN_0053bd20(lVar8 + 0x1ab0,
                           (((((((uVar2 & 0xff ^ 0x50c5d1f) * 0x1000193 ^ uVar2 >> 8 & 0xff) *
                                0x1000193 ^ uVar2 >> 0x10 & 0xff) * 0x1000193 ^ uVar2 >> 0x18) *
                              0x1000193 ^ uVar9 & 0xff) * 0x1000193 ^ uVar9 >> 8 & 0xff) * 0x1000193
                           ^ uVar9 >> 0x10 & 0xff) * 0x1000193 ^ uVar9 >> 0x18,lVar7);
      if (iVar6 == 0) {
        FUN_0053b0e0(lVar8 + 0x1bb0,lVar7 + 0x10);
        FUN_0053b240(lVar8 + 0x1bb0,lVar7 + 0x10);
        *param_3 = lVar7;
        return 0;
      }
    }
  }
  return iVar6;
}

