// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00330b00
// address: 0x330b00
// body: available
// range: 0x330b00-0x330dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00330b00(long param_1,uint param_2)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  void *__dest;
  long lVar7;
  void *__src;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined1 auStack_30 [48];
  
  uVar10 = (ulong)param_2;
  lVar1 = param_1 + 0x480;
  uVar6 = FUN_003235a0(*(undefined8 *)(param_1 + 0x10));
  FUN_003509e0(param_1 + 0x9ab4,uVar10,0);
  FUN_003509e0(param_1 + 0x9a90,uVar10,0);
  iVar3 = FUN_0034d4c0(param_1 + 0x38,uVar6,uVar10);
  if (iVar3 == 0) {
    iVar3 = FUN_003248a0(uVar6,param_1,uVar10);
    if (iVar3 == 0) {
      uVar4 = *(uint *)(param_1 + 0x2d9fc);
      if (param_2 != uVar4) {
        if (param_2 < uVar4) {
          lVar11 = *(long *)(param_1 + 0x2da00);
          uVar8 = uVar10;
          do {
            lVar12 = uVar8 * 0x18;
            uVar5 = (int)uVar8 + 1;
            uVar8 = (ulong)uVar5;
            lVar7 = *(long *)(lVar11 + lVar12);
            if (lVar7 != 0) {
              FUN_003506c0(0,0,lVar7);
              *(undefined8 *)(lVar11 + lVar12) = 0;
            }
          } while (uVar5 < uVar4);
        }
        else {
          __dest = (void *)FUN_003a45c0(uVar6,param_2 * 0x18);
          if (__dest == (void *)0x0) {
            *(uint *)(param_1 + 0x2d9fc) = uVar4;
            iVar3 = 2;
            goto LAB_00330d0c;
          }
          __src = *(void **)(param_1 + 0x2da00);
          if (uVar4 != 0) {
            memcpy(__dest,__src,(ulong)(uVar4 * 0x18));
          }
          *(void **)(param_1 + 0x2da00) = __dest;
          FUN_003a4640(__src);
          if (uVar4 < param_2) {
            do {
              lVar11 = (ulong)uVar4 * 0x18;
              uVar4 = uVar4 + 1;
              *(undefined8 *)((long)__dest + lVar11) = 0;
              *(undefined8 *)((long)__dest + lVar11 + 8) = 0;
              *(undefined1 *)((long)__dest + lVar11 + 0x10) = 0;
              *(undefined1 *)((long)__dest + lVar11 + 0x11) = 0;
            } while (uVar4 != param_2);
          }
        }
        *(uint *)(param_1 + 0x2d9fc) = param_2;
      }
      iVar3 = FUN_0033bd40(uVar6,param_1 + 0x4e8,param_1 + 0x28fc8,uVar10);
      if (iVar3 == 0) {
        uVar4 = FUN_00341160(lVar1);
        iVar3 = FUN_00340b40(uVar6,lVar1,uVar10);
        if (iVar3 == 0) {
          uVar5 = FUN_00341160(lVar1);
          if (uVar5 <= uVar4) {
            return 0;
          }
          iVar3 = FUN_003404c0(param_1 + 0x90,auStack_30);
          if (iVar3 == 0) {
            FUN_00349440(lVar1,auStack_30);
            return 0;
          }
        }
      }
    }
  }
LAB_00330d0c:
  FUN_003248a0(uVar6,param_1,0);
  if (*(int *)(param_1 + 0x2d9fc) != 0) {
    plVar9 = *(long **)(param_1 + 0x2da00);
    plVar2 = plVar9 + ((ulong)(*(int *)(param_1 + 0x2d9fc) - 1) + 1) * 3;
    do {
      if (*plVar9 != 0) {
        FUN_003506c0(0,0,*plVar9);
        *plVar9 = 0;
      }
      plVar9 = plVar9 + 3;
    } while (plVar9 != plVar2);
    *(undefined4 *)(param_1 + 0x2d9fc) = 0;
  }
  FUN_0033bd40(uVar6,param_1 + 0x4e8,param_1 + 0x28fc8,0);
  FUN_00340b40(uVar6,lVar1,0);
  return iVar3;
}

