// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00fe5158
// address: 0xfe5158
// body: available
// range: 0xfe5158-0xfe5337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fe5158(undefined8 param_1,undefined8 param_2,int param_3,int param_4)

{
  undefined8 uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  char *__dest;
  void *pvVar6;
  char *pcVar7;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_22;
  undefined1 uStack_21;
  void *pvStack_20;
  ulong uStack_18;
  void *pvStack_10;
  ulong uStack_8;
  
  local_22 = 10;
  local_40 = param_1;
  uStack_38 = param_2;
  FUN_00fe4a8c(&pvStack_20,&local_40,&local_22,1);
  uVar1 = FUN_01020fc4();
  uVar1 = FUN_010208bc(uVar1,param_3 - param_4);
  uVar1 = FUN_005debd0(uVar1,&DAT_01213988);
  uVar1 = FUN_0069f48c(uVar1,pvStack_20,uStack_18);
  FUN_005debd0(uVar1,"\n");
  if (uStack_8 != 0) {
    do {
      uStack_21 = 10;
      uVar2 = FUN_01005e14(&pvStack_10,&uStack_21,1,0);
      if (uVar2 == 0xffffffffffffffff) {
        uVar2 = 0;
        pvVar6 = (void *)0x0;
      }
      else {
        uVar3 = uVar2;
        if (uVar2 == 0) {
          if (uStack_8 == 0) {
LAB_00fe52a8:
            uVar2 = 0;
            uVar5 = uStack_8;
          }
          else {
            uVar2 = uStack_8 - 1;
            uVar3 = 0;
            uVar5 = 1;
          }
        }
        else {
          uVar5 = uVar2 + 1;
          if (uStack_8 < uVar2) {
            uVar3 = uStack_8;
          }
          if (uStack_8 < uVar5) goto LAB_00fe52a8;
          if (uVar2 == 0xfffffffffffffffe) {
            uVar2 = uStack_8 + 1;
          }
          else {
            uVar2 = uStack_8 - uVar5;
          }
        }
        pvVar6 = (void *)((long)pvStack_10 + uVar5);
        uStack_8 = uVar3;
      }
      pvStack_20 = pvStack_10;
      uStack_18 = uStack_8;
      pvStack_10 = pvVar6;
      uStack_8 = uVar2;
      uVar1 = FUN_01020fc4();
      lVar4 = FUN_010208bc(uVar1,param_3);
      uVar2 = uStack_18;
      pcVar7 = *(char **)(lVar4 + 0x10);
      __dest = *(char **)(lVar4 + 0x18);
      if ((ulong)((long)pcVar7 - (long)__dest) < uStack_18) {
        lVar4 = FUN_0101f278(lVar4,pvStack_20,uStack_18);
        __dest = *(char **)(lVar4 + 0x18);
        pcVar7 = *(char **)(lVar4 + 0x10);
LAB_00fe525c:
        if (pcVar7 != __dest) goto LAB_00fe5264;
LAB_00fe5300:
        FUN_0101f278(lVar4,"\n",1);
      }
      else {
        if (uStack_18 == 0) goto LAB_00fe525c;
        memcpy(__dest,pvStack_20,uStack_18);
        __dest = (char *)(*(long *)(lVar4 + 0x18) + uVar2);
        *(char **)(lVar4 + 0x18) = __dest;
        if (*(char **)(lVar4 + 0x10) == __dest) goto LAB_00fe5300;
LAB_00fe5264:
        *__dest = '\n';
        *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 1;
      }
    } while (uStack_8 != 0);
  }
  return;
}

