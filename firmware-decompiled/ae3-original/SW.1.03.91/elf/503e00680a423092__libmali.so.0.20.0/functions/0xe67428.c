// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00e67428
// address: 0xe67428
// body: available
// range: 0xe67428-0xe675d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e67428(long param_1,long param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  void *__dest;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  size_t __n;
  uint uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  undefined1 auVar12 [16];
  undefined4 *puStack_8;
  
  FUN_005debd0(param_1,"!DIExpression(");
  cVar3 = FUN_00ea5588(param_2);
  if (cVar3 == '\0') {
    puVar10 = *(undefined8 **)(param_2 + 0x20);
    if (*(undefined8 **)(param_2 + 0x18) != puVar10) {
      lVar7 = param_1;
      puVar9 = *(undefined8 **)(param_2 + 0x18);
      while( true ) {
        FUN_0101f034(lVar7,*puVar9);
        if (puVar10 == puVar9 + 1) break;
        lVar7 = FUN_005debd0(param_1,&DAT_011cf468);
        puVar9 = puVar9 + 1;
      }
    }
  }
  else {
    puStack_8 = *(undefined4 **)(param_2 + 0x18);
    puVar11 = *(undefined4 **)(param_2 + 0x20);
    if (puStack_8 != puVar11) {
      bVar1 = true;
      do {
        auVar12 = FUN_0102dd04(*puStack_8);
        __n = auVar12._8_8_;
        if (bVar1) {
          bVar1 = false;
          __dest = *(void **)(param_1 + 0x18);
          lVar7 = param_1;
          if (__n <= (ulong)(*(long *)(param_1 + 0x10) - (long)__dest)) goto LAB_00e674b4;
LAB_00e675a4:
          FUN_0101f278(lVar7,auVar12._0_8_,__n);
        }
        else {
          lVar7 = FUN_005debd0(param_1,&DAT_011cf468);
          __dest = *(void **)(lVar7 + 0x18);
          if ((ulong)(*(long *)(lVar7 + 0x10) - (long)__dest) < __n) goto LAB_00e675a4;
LAB_00e674b4:
          if (__n != 0) {
            memcpy(__dest,auVar12._0_8_,__n);
            *(size_t *)(lVar7 + 0x18) = *(long *)(lVar7 + 0x18) + __n;
          }
        }
        iVar4 = FUN_00ea5554(&puStack_8);
        if (iVar4 != 1) {
          uVar8 = 0;
          do {
            uVar8 = uVar8 + 1;
            uVar5 = FUN_005debd0(param_1,&DAT_011cf468);
            FUN_0101f034(uVar5,*(undefined8 *)(puStack_8 + (ulong)uVar8 * 2));
          } while (iVar4 - 1U != uVar8);
        }
        puVar2 = puStack_8;
        uVar6 = FUN_00ea5554(&puStack_8);
        puStack_8 = puVar2 + (uVar6 & 0xffffffff) * 2;
      } while (puVar11 != puStack_8);
    }
  }
  FUN_005debd0(param_1,&DAT_0130d950);
  return;
}

