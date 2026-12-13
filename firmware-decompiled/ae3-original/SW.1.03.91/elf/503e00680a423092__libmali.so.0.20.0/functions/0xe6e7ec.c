// 功能：功能未能确认；可见对 memcpy、std::string::string 的调用。
// rea decompile_all
// name: FUN_00e6e7ec
// address: 0xe6e7ec
// body: available
// range: 0xe6e7ec-0xe6e8cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e6e7ec(long *param_1,void *param_2,size_t param_3,byte *param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  void *pvVar6;
  undefined1 *puVar7;
  long lVar8;
  long lVar9;
  void *pvVar10;
  long lVar11;
  undefined1 auVar12 [16];
  undefined1 *puStack_a0;
  undefined **ppuStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined1 **ppuStack_70;
  undefined1 *apuStack_68 [7];
  
  if (param_4 == (byte *)0x0) {
    return;
  }
  lVar11 = *param_1;
  if ((char)param_1[1] == '\0') {
    lVar11 = FUN_005debd0(lVar11,param_1[2]);
    pvVar6 = *(void **)(lVar11 + 0x18);
    if (param_3 <= (ulong)(*(long *)(lVar11 + 0x10) - (long)pvVar6)) goto LAB_00e6e830;
LAB_00e6e89c:
    lVar11 = FUN_0101f278(lVar11,param_2,param_3);
  }
  else {
    *(undefined1 *)(param_1 + 1) = 0;
    pvVar6 = *(void **)(lVar11 + 0x18);
    if ((ulong)(*(long *)(lVar11 + 0x10) - (long)pvVar6) < param_3) goto LAB_00e6e89c;
LAB_00e6e830:
    if (param_3 != 0) {
      memcpy(pvVar6,param_2,param_3);
      *(size_t *)(lVar11 + 0x18) = *(long *)(lVar11 + 0x18) + param_3;
    }
  }
  FUN_005debd0(lVar11,": ");
  lVar9 = param_1[5];
  pvVar6 = (void *)param_1[4];
  lVar8 = param_1[3];
  lVar11 = *param_1;
  bVar1 = *param_4;
  if (bVar1 == 6) {
    FUN_00e67428();
    return;
  }
  if (0x1a < bVar1 - 4) {
    if (bVar1 == 0) {
      FUN_005debd0(lVar11,&DAT_01295720);
      auVar12 = FUN_00ef0c6c(param_4);
      FUN_0100524c(auVar12._0_8_,auVar12._8_8_,lVar11);
    }
    else {
      if (bVar1 == 0x1f) {
        FUN_005debd0(lVar11,&DAT_012b7668);
        FUN_00e6c550(apuStack_68,param_4);
      }
      else {
        if (bVar1 == 0x20) {
          FUN_005debd0(lVar11,&DAT_012b7670);
          if (*(long *)(param_4 + 0x10) == 0) {
            std::string::string((string *)apuStack_68,"",(allocator *)&ppuStack_98);
          }
          else {
            uStack_78 = 1;
            ppuStack_98 = &PTR_FUN_01396850;
            ppuStack_70 = &puStack_a0;
            puStack_a0 = &DAT_0140e830;
            uStack_80 = 0;
            uStack_88 = 0;
            uStack_90 = 0;
            uVar4 = FUN_00ed90f4(*(undefined8 *)(param_4 + 8));
            FUN_0101d1a0(apuStack_68,&ppuStack_98,uVar4,0x46);
            uVar4 = *(undefined8 *)(param_4 + 0x10);
            FUN_0101d1f0(apuStack_68);
            cVar2 = FUN_0101d284(apuStack_68,0);
            if (cVar2 != '\0') {
              cVar2 = FUN_0101ba38(apuStack_68);
              if (cVar2 == '\0') {
                puVar5 = (undefined8 *)FUN_0101d180(apuStack_68);
                uVar4 = FUN_0102a4f4(*puVar5,0x80);
              }
              FUN_006e0fc0(apuStack_68,uVar4);
              FUN_0101d330(apuStack_68);
            }
            FUN_0101d334(apuStack_68);
            FUN_0101ba80(apuStack_68);
            FUN_0101eb04(&ppuStack_98);
            apuStack_68[0] = puStack_a0;
          }
          FUN_0101f278(lVar11,apuStack_68[0],*(undefined8 *)(apuStack_68[0] + -0x18));
          if ((undefined8 *)(apuStack_68[0] + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
            FUN_00e6584c(apuStack_68[0] + -0x18,&ppuStack_98);
          }
          goto LAB_00e6c8d8;
        }
        if (bVar1 != 0x21) {
          FUN_00e6a20c(lVar8,**(undefined8 **)(param_4 + 0x80),lVar11);
          FUN_007c4df8(lVar11,0x20);
          FUN_00e6cae4(lVar11,*(undefined8 *)(param_4 + 0x80),lVar8,pvVar6,lVar9);
          return;
        }
        FUN_005debd0(lVar11,&DAT_012b7678);
        FUN_00e6c418(apuStack_68,param_4);
      }
      FUN_0101f278(lVar11,apuStack_68[0],*(undefined8 *)(apuStack_68[0] + -0x18));
      if ((undefined8 *)(apuStack_68[0] + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_00e6584c(apuStack_68[0] + -0x18,&ppuStack_98);
      }
    }
LAB_00e6c8d8:
    FUN_007c4df8(lVar11,0x22);
    return;
  }
  pvVar10 = (void *)0x0;
  if (pvVar6 == (void *)0x0) {
    pvVar10 = operator_new(0x110);
    FUN_00e67ca0(pvVar10,lVar9,0);
    pvVar6 = pvVar10;
  }
  iVar3 = switchD_00e6a248::caseD_23(pvVar6,param_4);
  if (iVar3 == -1) {
    if (*param_4 == 5) {
      FUN_00e71bac(lVar11,param_4,lVar8,pvVar6,lVar9);
    }
    else {
      uVar4 = FUN_005debd0(lVar11,&DAT_011b5bb0);
      uVar4 = FUN_0101f0d8(uVar4,param_4);
      FUN_005debd0(uVar4,">");
    }
  }
  else {
    puVar7 = *(undefined1 **)(lVar11 + 0x18);
    if (puVar7 < *(undefined1 **)(lVar11 + 0x10)) {
      *(undefined1 **)(lVar11 + 0x18) = puVar7 + 1;
      *puVar7 = 0x21;
    }
    else {
      lVar11 = FUN_0101f140(lVar11,0x21);
    }
    FUN_0101f054(lVar11,(long)iVar3);
  }
  if (pvVar10 == (void *)0x0) {
    return;
  }
  if (*(int *)((long)pvVar10 + 0xf4) == 0) {
LAB_00e6c8b4:
    pvVar6 = *(void **)((long)pvVar10 + 0xe8);
  }
  else {
    iVar3 = *(int *)((long)pvVar10 + 0xf0);
    if (iVar3 == 0) goto LAB_00e6c8b4;
    pvVar6 = *(void **)((long)pvVar10 + 0xe8);
    lVar11 = 0;
    do {
      puVar7 = *(undefined1 **)((long)pvVar6 + lVar11);
      if ((puVar7 != (undefined1 *)0x0) && (puVar7 != &DAT_fffffffffffffff8)) {
        free(puVar7);
        pvVar6 = *(void **)((long)pvVar10 + 0xe8);
      }
      lVar11 = lVar11 + 8;
    } while (lVar11 != ((ulong)(iVar3 - 1) + 1) * 8);
  }
  free(pvVar6);
  operator_delete(*(void **)((long)pvVar10 + 200));
  if (*(int *)((long)pvVar10 + 0xac) != 0) {
    iVar3 = *(int *)((long)pvVar10 + 0xa8);
    if (iVar3 != 0) {
      pvVar6 = *(void **)((long)pvVar10 + 0xa0);
      lVar11 = 0;
      do {
        puVar7 = *(undefined1 **)((long)pvVar6 + lVar11);
        if ((puVar7 != (undefined1 *)0x0) && (puVar7 != &DAT_fffffffffffffff8)) {
          free(puVar7);
          pvVar6 = *(void **)((long)pvVar10 + 0xa0);
        }
        lVar11 = lVar11 + 8;
      } while (lVar11 != ((ulong)(iVar3 - 1) + 1) * 8);
      goto LAB_00e6c7c4;
    }
  }
  pvVar6 = *(void **)((long)pvVar10 + 0xa0);
LAB_00e6c7c4:
  free(pvVar6);
  operator_delete(*(void **)((long)pvVar10 + 0x80));
  operator_delete(*(void **)((long)pvVar10 + 0x60));
  operator_delete(*(void **)((long)pvVar10 + 0x40));
  operator_delete(*(void **)((long)pvVar10 + 0x20));
  operator_delete(pvVar10);
  return;
}

