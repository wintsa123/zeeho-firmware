// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_006de29c
// address: 0x6de29c
// body: available
// range: 0x6de29c-0x6de8f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006de29c(long *param_1,uint *param_2,long *param_3)

{
  long lVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  undefined8 *puVar5;
  void *__dest;
  code *pcVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  undefined1 auStack_18 [7];
  undefined1 uStack_11;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar4 = (**(code **)(*param_1 + 0x18))();
  cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
  if (cVar3 == '\0') {
    *param_2 = 0;
  }
  else {
    uVar4 = *param_2;
  }
  if (uVar4 != 0) {
    uVar9 = 0;
    lVar8 = 0;
    uVar7 = 1;
    do {
      while( true ) {
        lVar1 = lVar8 + 0xc;
        cVar3 = (**(code **)(*param_1 + 0x20))(param_1,uVar9 & 0xffffffff,&local_10);
        if (cVar3 == '\0') break;
        puVar5 = (undefined8 *)FUN_0101d180(param_1);
        if (*param_2 <= uVar9) {
          __dest = (void *)FUN_0102a4f4(*puVar5,lVar1);
          if (*param_2 != 0) {
            memcpy(__dest,(void *)*param_3,(ulong)*param_2 * 0xc);
          }
          *param_3 = (long)__dest;
          *param_2 = uVar7;
        }
        lVar8 = *param_3 + lVar8;
        (**(code **)(*param_1 + 0x68))(param_1);
        FUN_006dd5b0(param_1,"offset",lVar8,&local_8);
        if ((*(int *)(lVar8 + 4) == 0) &&
           (cVar3 = (**(code **)(*param_1 + 0x10))(param_1), cVar3 == '\0')) {
          *(undefined4 *)(lVar8 + 4) = 2;
        }
        cVar3 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_011bbf30,0,0,&uStack_11,&local_8);
        if (cVar3 != '\0') {
          (**(code **)(*param_1 + 0xa0))(param_1);
          pcVar6 = *(code **)(*param_1 + 0xa8);
          cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
          bVar2 = false;
          if (cVar3 != '\0') {
            bVar2 = *(int *)(lVar8 + 4) == 2;
          }
          cVar3 = (*pcVar6)(param_1,"ABS16",bVar2);
          if (cVar3 != '\0') {
            *(undefined4 *)(lVar8 + 4) = 2;
          }
          pcVar6 = *(code **)(*param_1 + 0xa8);
          cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
          bVar2 = false;
          if (cVar3 != '\0') {
            bVar2 = *(int *)(lVar8 + 4) == 3;
          }
          cVar3 = (*pcVar6)(param_1,"ABS32",bVar2);
          if (cVar3 != '\0') {
            *(undefined4 *)(lVar8 + 4) = 3;
          }
          pcVar6 = *(code **)(*param_1 + 0xa8);
          cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
          bVar2 = false;
          if (cVar3 != '\0') {
            bVar2 = *(int *)(lVar8 + 4) == 4;
          }
          cVar3 = (*pcVar6)(param_1,"ABS64",bVar2);
          if (cVar3 != '\0') {
            *(undefined4 *)(lVar8 + 4) = 4;
          }
          pcVar6 = *(code **)(*param_1 + 0xa8);
          cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
          bVar2 = false;
          if (cVar3 != '\0') {
            bVar2 = *(int *)(lVar8 + 4) == 5;
          }
          cVar3 = (*pcVar6)(param_1,"ATTR_INDEX_LS0",bVar2);
          if (cVar3 != '\0') {
            *(undefined4 *)(lVar8 + 4) = 5;
          }
          pcVar6 = *(code **)(*param_1 + 0xa8);
          cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
          bVar2 = false;
          if (cVar3 != '\0') {
            bVar2 = *(int *)(lVar8 + 4) == 6;
          }
          cVar3 = (*pcVar6)(param_1,"ATTR_INDEX_LS1",bVar2);
          if (cVar3 != '\0') {
            *(undefined4 *)(lVar8 + 4) = 6;
          }
          pcVar6 = *(code **)(*param_1 + 0xa8);
          cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
          bVar2 = false;
          if (cVar3 != '\0') {
            bVar2 = *(int *)(lVar8 + 4) == 7;
          }
          cVar3 = (*pcVar6)(param_1,"UNIFORM_INDEX_LS0",bVar2);
          if (cVar3 != '\0') {
            *(undefined4 *)(lVar8 + 4) = 7;
          }
          pcVar6 = *(code **)(*param_1 + 0xa8);
          cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
          bVar2 = false;
          if (cVar3 != '\0') {
            bVar2 = *(int *)(lVar8 + 4) == 8;
          }
          cVar3 = (*pcVar6)(param_1,"UNIFORM_INDEX_LS1",bVar2);
          if (cVar3 != '\0') {
            *(undefined4 *)(lVar8 + 4) = 8;
          }
          pcVar6 = *(code **)(*param_1 + 0xa8);
          cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
          bVar2 = false;
          if (cVar3 != '\0') {
            bVar2 = *(int *)(lVar8 + 4) == 9;
          }
          cVar3 = (*pcVar6)(param_1,"UNIFORM_BUFFER_INDEX_LS0",bVar2);
          if (cVar3 != '\0') {
            *(undefined4 *)(lVar8 + 4) = 9;
          }
          pcVar6 = *(code **)(*param_1 + 0xa8);
          cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
          bVar2 = false;
          if (cVar3 != '\0') {
            bVar2 = *(int *)(lVar8 + 4) == 10;
          }
          cVar3 = (*pcVar6)(param_1,"UNIFORM_BUFFER_INDEX_LS1",bVar2);
          if (cVar3 != '\0') {
            *(undefined4 *)(lVar8 + 4) = 10;
          }
          pcVar6 = *(code **)(*param_1 + 0xa8);
          cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
          bVar2 = false;
          if (cVar3 != '\0') {
            bVar2 = *(int *)(lVar8 + 4) == 0xb;
          }
          cVar3 = (*pcVar6)(param_1,"LS_DISPLACEMENT_LS0",bVar2);
          if (cVar3 != '\0') {
            *(undefined4 *)(lVar8 + 4) = 0xb;
          }
          pcVar6 = *(code **)(*param_1 + 0xa8);
          cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
          bVar2 = false;
          if (cVar3 != '\0') {
            bVar2 = *(int *)(lVar8 + 4) == 0xc;
          }
          cVar3 = (*pcVar6)(param_1,"LS_DISPLACEMENT_LS1",bVar2);
          if (cVar3 != '\0') {
            *(undefined4 *)(lVar8 + 4) = 0xc;
          }
          pcVar6 = *(code **)(*param_1 + 0xa8);
          cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
          bVar2 = false;
          if (cVar3 != '\0') {
            bVar2 = *(int *)(lVar8 + 4) == 0xd;
          }
          cVar3 = (*pcVar6)(param_1,"PSV_DISPLACEMENT",bVar2);
          if (cVar3 != '\0') {
            *(undefined4 *)(lVar8 + 4) = 0xd;
          }
          (**(code **)(*param_1 + 0xb8))(param_1);
          (**(code **)(*param_1 + 0x80))(param_1,local_8);
        }
        cVar3 = (**(code **)(*param_1 + 0x78))(param_1,"section_idx",0,0,&uStack_11,&local_8);
        if (cVar3 != '\0') {
          FUN_006ddb00(param_1,lVar8 + 8,0,auStack_18);
          (**(code **)(*param_1 + 0x80))(param_1,local_8);
        }
        uVar9 = uVar9 + 1;
        (**(code **)(*param_1 + 0x70))(param_1);
        (**(code **)(*param_1 + 0x28))(param_1,local_10);
        bVar2 = uVar4 <= uVar7;
        lVar8 = lVar1;
        uVar7 = uVar7 + 1;
        if (bVar2) goto LAB_006de464;
      }
      uVar9 = uVar9 + 1;
      bVar2 = uVar7 < uVar4;
      lVar8 = lVar1;
      uVar7 = uVar7 + 1;
    } while (bVar2);
  }
LAB_006de464:
  (**(code **)(*param_1 + 0x30))(param_1);
  return;
}

