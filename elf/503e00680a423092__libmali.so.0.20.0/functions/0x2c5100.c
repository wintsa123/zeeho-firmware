// 功能：功能未能确认；检查条件 param_9 < 0。
// rea decompile_all
// name: FUN_002c5100
// address: 0x2c5100
// body: available
// range: 0x2c5100-0x2c5523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c5100(long param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,uint param_6
                 ,undefined4 param_7,undefined4 param_8,int param_9,int param_10)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  int local_4;
  
  if (param_9 < 0) {
    FUN_002b8d80(param_1,2,0x1e);
    return;
  }
  if (param_10 < 0) {
    FUN_002b8d80(param_1,2,0x1f);
    return;
  }
  if ((int)param_3 < 0) {
LAB_002c51fc:
    FUN_002b8d80(param_1,2,0x4d);
    return;
  }
  cVar4 = FUN_002cc2c0(param_1,0x14,param_2,&local_4,0);
  if (cVar4 == '\0') {
LAB_002c5184:
    FUN_002b8d80(param_1,1,0x35);
    return;
  }
  if ((local_4 == 4) || (local_4 == 7)) {
    if (0xd < (int)param_3) goto LAB_002c51fc;
    iVar6 = 0x2000 >> (param_3 & 0x1f);
    if (iVar6 < param_9) goto LAB_002c51cc;
    if (iVar6 < param_10) {
      FUN_002b8d80(param_1,2,0x50);
      return;
    }
  }
  else {
    if (local_4 != 3) goto LAB_002c5184;
    if (0xc < (int)param_3) goto LAB_002c51fc;
    iVar6 = 0x1000 >> (param_3 & 0x1f);
    if ((iVar6 < param_9) || (iVar6 < param_10)) goto LAB_002c51cc;
  }
  if (((int)(param_5 | param_6) < 0) || (param_4 < 0)) {
LAB_002c51cc:
    FUN_002b8d80(param_1,2,0x50);
    return;
  }
  if (1 < *(uint *)(*(long *)(param_1 + 0xcd0) + 0x1ec)) {
    FUN_002b8d80(param_1,7,0x132);
    return;
  }
  if (local_4 == 4) {
    uVar11 = 0;
    uVar10 = 0;
  }
  else if (local_4 == 7) {
    uVar11 = param_6 % 6;
    uVar10 = 0;
    param_6 = param_6 / 6;
  }
  else {
    uVar11 = 0;
    uVar10 = param_6;
    param_6 = 0;
  }
  uVar7 = FUN_002ce900(param_1);
  lVar9 = *(long *)(param_1 + ((long)local_4 * 0x61 + (uVar7 & 0xffffffff)) * 8 + 0x5630);
  if (param_6 < *(ushort *)(lVar9 + 0x5a2)) {
    bVar1 = *(byte *)(lVar9 + 0x5a1);
    if (uVar11 < bVar1) {
      bVar2 = *(byte *)(lVar9 + 0x5a0);
      if ((((param_3 < bVar2) &&
           (uVar3 = uVar11 + (param_3 + param_6 * bVar2) * (uint)bVar1,
           uVar3 < (uint)*(ushort *)(lVar9 + 0x5a2) * (uint)bVar2 * (uint)bVar1)) &&
          (plVar8 = *(long **)(*(long *)(lVar9 + 0x5b0) + (ulong)uVar3 * 8), plVar8 != (long *)0x0))
         && (*plVar8 != 0)) {
        if (((*(uint *)(plVar8 + 4) < (uint)(param_9 + param_4)) ||
            ((uint)*(ushort *)((long)plVar8 + 0x24) < param_10 + param_5)) ||
           (*(ushort *)((long)plVar8 + 0x26) <= uVar10)) goto LAB_002c51cc;
        iVar6 = FUN_002d3ce0(lVar9);
        if (iVar6 == 0) {
          if (param_6 < *(ushort *)(lVar9 + 0x5a2)) {
            bVar1 = *(byte *)(lVar9 + 0x5a1);
            if (uVar11 < bVar1) {
              bVar2 = *(byte *)(lVar9 + 0x5a0);
              if (((param_3 < bVar2) &&
                  (uVar11 = uVar11 + (param_3 + param_6 * bVar2) * (uint)bVar1,
                  uVar11 < (uint)*(ushort *)(lVar9 + 0x5a2) * (uint)bVar2 * (uint)bVar1)) &&
                 ((plVar8 = *(long **)(*(long *)(lVar9 + 0x5b0) + (ulong)uVar11 * 8),
                  plVar8 != (long *)0x0 && (*plVar8 != 0)))) {
                if (((*(uint *)(plVar8 + 4) < (uint)(param_9 + param_4)) ||
                    ((uint)*(ushort *)((long)plVar8 + 0x24) < param_10 + param_5)) ||
                   (*(ushort *)((long)plVar8 + 0x26) <= uVar10)) {
                  FUN_002b8d80(param_1,2,0x50);
                  uVar5 = 0;
                }
                else {
                  uVar5 = FUN_002da2c0(param_1,lVar9,uVar11,param_4,param_5,uVar10,param_7,param_8,
                                       param_9,param_10);
                }
                goto LAB_002c542c;
              }
            }
          }
          FUN_002b8d80(param_1,3,0x8a);
          uVar5 = 0;
        }
        else {
          FUN_002d1420(param_1,iVar6);
          uVar5 = 0;
        }
LAB_002c542c:
        FUN_002d1460(lVar9,uVar5);
        return;
      }
    }
  }
  FUN_002b8d80(param_1,3,0x8a);
  return;
}

