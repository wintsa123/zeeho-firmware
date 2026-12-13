// 功能：功能未能确认；可见对 memchr、memcmp 的调用。
// rea decompile_all
// name: FUN_01005e14
// address: 0x1005e14
// body: available
// range: 0x1005e14-0x1005f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_01005e14(long *param_1,byte *param_2,ulong param_3,ulong param_4)

{
  byte *pbVar1;
  void *pvVar2;
  byte bVar3;
  byte bVar4;
  size_t __n;
  char cVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  ulong uVar9;
  long lVar10;
  byte abStack_100 [256];
  
  if (param_4 <= (ulong)param_1[1]) {
    lVar10 = *param_1;
    if (param_3 == 0) {
      return param_4;
    }
    uVar9 = param_1[1] - param_4;
    if (param_3 <= uVar9) {
      pvVar8 = (void *)(lVar10 + param_4);
      if (param_3 == 1) {
        pvVar8 = memchr(pvVar8,(uint)*param_2,uVar9);
        if (pvVar8 != (void *)0x0) {
          return (long)pvVar8 - lVar10;
        }
      }
      else {
        pvVar2 = (void *)((long)pvVar8 + (1 - param_3) + uVar9);
        if ((uVar9 < 0x10) || (0xff < param_3)) {
          do {
            iVar7 = memcmp(pvVar8,param_2,param_3);
            if (iVar7 == 0) {
              return (long)pvVar8 - lVar10;
            }
            pvVar8 = (void *)((long)pvVar8 + 1);
          } while (pvVar8 < pvVar2);
        }
        else {
          memset(abStack_100,(int)param_3,0x100);
          __n = param_3 - 1;
          if (__n != 0) {
            uVar6 = 1;
            uVar9 = 0;
            do {
              pbVar1 = param_2 + uVar9;
              uVar9 = (ulong)uVar6;
              cVar5 = (char)uVar6;
              uVar6 = uVar6 + 1;
              abStack_100[*pbVar1] = (char)param_3 - cVar5;
            } while (uVar9 != __n);
          }
          bVar3 = param_2[__n];
          do {
            bVar4 = *(byte *)((long)pvVar8 + __n);
            if (((uint)bVar4 == (uint)bVar3) && (iVar7 = memcmp(pvVar8,param_2,__n), iVar7 == 0)) {
              return (long)pvVar8 - lVar10;
            }
            pvVar8 = (void *)((long)pvVar8 + (ulong)abStack_100[(int)(uint)bVar4]);
          } while (pvVar8 < pvVar2);
        }
      }
    }
  }
  return 0xffffffffffffffff;
}

