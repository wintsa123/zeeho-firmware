// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_006e3eec
// address: 0x6e3eec
// body: available
// range: 0x6e3eec-0x6e4147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006e3eec(long *param_1,undefined8 param_2,uint *param_3,undefined8 *param_4,
                 undefined1 param_5)

{
  undefined8 uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  void *__dest;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  char local_1a;
  undefined1 uStack_19;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  cVar3 = (**(code **)(*param_1 + 0x10))();
  bVar2 = false;
  if (cVar3 != '\0') {
    iVar4 = memcmp(param_3,param_4,0x10);
    bVar2 = iVar4 == 0;
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,param_2,param_5,bVar2,&local_1a,&local_18);
  if (cVar3 == '\0') {
    if (local_1a != '\0') {
      uVar1 = param_4[1];
      *(undefined8 *)param_3 = *param_4;
      *(undefined8 *)(param_3 + 2) = uVar1;
    }
    return;
  }
  (**(code **)(*param_1 + 0x68))(param_1);
  cVar3 = (**(code **)(*param_1 + 0x78))
                    (param_1,&DAT_0127f330,0,*(long *)(param_3 + 2) == 0,&uStack_19,&local_10);
  if (cVar3 != '\0') {
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar3 == '\0') {
      *param_3 = 0;
    }
    else {
      uVar5 = *param_3;
    }
    if (uVar5 != 0) {
      uVar8 = 0;
      lVar9 = 0;
      uVar7 = 1;
      do {
        cVar3 = (**(code **)(*param_1 + 0x20))(param_1,uVar8 & 0xffffffff,&local_8);
        if (cVar3 != '\0') {
          puVar6 = (undefined8 *)FUN_0101d180(param_1);
          if (uVar8 < *param_3) {
            __dest = *(void **)(param_3 + 2);
          }
          else {
            __dest = (void *)FUN_0102a4f4(*puVar6,lVar9 + 0xb8);
            if (*param_3 != 0) {
              memcpy(__dest,*(void **)(param_3 + 2),(ulong)*param_3 * 0xb8);
            }
            *param_3 = uVar7;
            *(void **)(param_3 + 2) = __dest;
          }
          FUN_006e34cc(param_1,(long)__dest + lVar9);
          (**(code **)(*param_1 + 0x28))(param_1,local_8);
        }
        uVar8 = uVar8 + 1;
        bVar2 = uVar7 < uVar5;
        lVar9 = lVar9 + 0xb8;
        uVar7 = uVar7 + 1;
      } while (bVar2);
    }
    (**(code **)(*param_1 + 0x30))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_10);
  }
  (**(code **)(*param_1 + 0x70))(param_1);
  (**(code **)(*param_1 + 0x80))(param_1,local_18);
  return;
}

