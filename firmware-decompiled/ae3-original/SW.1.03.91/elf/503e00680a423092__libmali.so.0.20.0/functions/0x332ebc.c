// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_00332ebc
// address: 0x332ebc
// body: available
// range: 0x332ebc-0x332ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00332ebc(long param_1,undefined1 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *__s;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [8];
  
  __s = (undefined4 *)FUN_003a45c0(param_1 + 0x804e8,0x1028);
  if (__s == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar1 = __s + 2;
  memset(__s,0,0x1028);
  uVar9 = FUN_00323b80(param_1);
  *__s = 1;
  __s[1] = uVar9;
  iVar10 = FUN_003a5f00(puVar1,param_1,0xf,0x8000100f,__s + 0x13a);
  if (iVar10 == 0) {
    iVar10 = FUN_003a46a0(__s + 0x50,param_1,0xf,0x3c0000000,__s + 0x13c);
    if (iVar10 != 0) {
      FUN_003a5f80(puVar1);
      goto LAB_00333160;
    }
    FUN_0038d7e0(__s + 0x18e,param_1);
    if (__s[0x19a] != 0) {
      __s[0x19a] = 0;
      *(undefined1 *)(__s + 0x1e0) = 1;
    }
    FUN_0038d7e0(__s + 0x1e4,param_1);
    if (__s[0x1f0] != 0) {
      __s[0x1f0] = 0;
      *(undefined1 *)(__s + 0x236) = 1;
    }
    FUN_0033b2c0(param_1,__s + 0x23a);
    FUN_0034c460(__s,param_1,param_3,param_4);
    *(long *)(__s + 0x13e) = param_1;
    lVar11 = FUN_00322200(param_1);
    *(long *)(__s + 0x404) = lVar11;
    if (lVar11 != 0) {
      lVar11 = FUN_00355800(param_1,1,param_1);
      *(long *)(__s + 0x402) = lVar11;
      if (lVar11 != 0) {
        FUN_00355d00(lVar11,param_2);
        return __s;
      }
    }
    bVar8 = true;
    bVar7 = true;
    bVar6 = true;
  }
  else {
LAB_00333160:
    bVar8 = false;
    bVar7 = false;
    bVar6 = false;
  }
  if (*(long *)(__s + 0x406) != 0) {
    FUN_00353ec0(1,__s + 0x406);
    lVar11 = *(long *)(__s + 0x406);
    if (lVar11 != 0) {
      piVar2 = (int *)(lVar11 + 0x28);
      do {
        iVar10 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar10 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar10 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (**(code **)(lVar11 + 0x20))(lVar11 + 0x20);
      }
    }
  }
  if (*(long *)(__s + 0x400) != 0) {
    FUN_00332ba0(*(long *)(__s + 0x400),0xffffffff);
  }
  if (bVar6) {
    FUN_0038d9c0(__s + 0x18e);
    FUN_0038d9c0(__s + 0x1e4);
  }
  if (bVar7) {
    FUN_0033b300(__s + 0x23a);
  }
  if (!bVar8) goto LAB_00333074;
  puVar3 = __s + 0x50;
  lVar11 = FUN_003a47e0(puVar3);
  if (lVar11 == 0) {
LAB_00333170:
    FUN_003a4700(puVar3,auStack_8);
    FUN_003a5f60(puVar1,auStack_10);
  }
  else {
    lVar13 = *(long *)(__s + 0x13c);
    *(long *)(__s + 0x13c) = lVar11;
    lVar11 = FUN_003a60e0(puVar1);
    if (lVar11 == 0) goto LAB_00333170;
    lVar12 = *(long *)(__s + 0x13a);
    *(long *)(__s + 0x13a) = lVar11;
    if (lVar12 != 0) {
      FUN_003a6100(lVar12);
    }
    if (lVar13 != 0) {
      FUN_003a4800(lVar13);
    }
  }
  FUN_003a46c0(puVar3);
  FUN_003a5f80(puVar1);
LAB_00333074:
  FUN_003a4640(__s);
  return (undefined4 *)0x0;
}

