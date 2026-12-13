// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_006e5a58
// address: 0x6e5a58
// body: available
// range: 0x6e5a58-0x6e6293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006e5a58(long *param_1,void *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  void *__dest;
  long lVar6;
  uint uVar7;
  code *pcVar8;
  ulong uVar9;
  ushort *puVar10;
  undefined1 auStack_a8 [6];
  char local_a2;
  undefined1 uStack_a1;
  char local_a0;
  undefined7 uStack_9f;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  (**(code **)(*param_1 + 0x68))();
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    iVar3 = memcmp(param_2,&local_90,0x90);
    bVar1 = iVar3 == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&LAB_0127f410,0,bVar1,&local_a0,&local_98);
  if (cVar2 == '\0') {
    if (local_a0 != '\0') {
      memcpy(param_2,&local_90,0x90);
    }
  }
  else {
    FUN_006e4148(param_1,param_2);
    (**(code **)(*param_1 + 0x80))(param_1,local_98);
  }
  local_90 = 0;
  uStack_88 = 0;
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    iVar3 = memcmp((void *)((long)param_2 + 0x90),&local_90,0x10);
    bVar1 = iVar3 == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&LAB_0127f550,0,bVar1,&local_a2,&local_a0);
  if (cVar2 == '\0') {
    if (local_a2 != '\0') {
      *(undefined8 *)((long)param_2 + 0x90) = local_90;
      *(undefined8 *)((long)param_2 + 0x98) = uStack_88;
    }
  }
  else {
    (**(code **)(*param_1 + 0x68))(param_1);
    FUN_006df710(param_1,"n_invocations",(void *)((long)param_2 + 0x90),&local_98);
    FUN_006df710(param_1,"max_vertices",(long)param_2 + 0x92,&local_98);
    cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"layered_rendering",0,0,&uStack_a1,&local_98);
    if (cVar2 != '\0') {
      FUN_006e1798(param_1,(long)param_2 + 0x94,0,auStack_a8);
      (**(code **)(*param_1 + 0x80))(param_1,local_98);
    }
    if ((*(int *)((long)param_2 + 0x98) == 0) &&
       (cVar2 = (**(code **)(*param_1 + 0x10))(param_1), cVar2 == '\0')) {
      *(undefined4 *)((long)param_2 + 0x98) = 1;
    }
    cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"input_primitive_mode",0,0,&uStack_a1,&local_98);
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 0xa0))(param_1);
      pcVar8 = *(code **)(*param_1 + 0xa8);
      cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
      bVar1 = false;
      if (cVar2 != '\0') {
        bVar1 = *(int *)((long)param_2 + 0x98) == 1;
      }
      cVar2 = (*pcVar8)(param_1,"POINTS",bVar1);
      if (cVar2 != '\0') {
        *(undefined4 *)((long)param_2 + 0x98) = 1;
      }
      pcVar8 = *(code **)(*param_1 + 0xa8);
      cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
      bVar1 = false;
      if (cVar2 != '\0') {
        bVar1 = *(int *)((long)param_2 + 0x98) == 2;
      }
      cVar2 = (*pcVar8)(param_1,"LINES",bVar1);
      if (cVar2 != '\0') {
        *(undefined4 *)((long)param_2 + 0x98) = 2;
      }
      pcVar8 = *(code **)(*param_1 + 0xa8);
      cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
      bVar1 = false;
      if (cVar2 != '\0') {
        bVar1 = *(int *)((long)param_2 + 0x98) == 3;
      }
      cVar2 = (*pcVar8)(param_1,"LINES_ADJACENCY",bVar1);
      if (cVar2 != '\0') {
        *(undefined4 *)((long)param_2 + 0x98) = 3;
      }
      pcVar8 = *(code **)(*param_1 + 0xa8);
      cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
      bVar1 = false;
      if (cVar2 != '\0') {
        bVar1 = *(int *)((long)param_2 + 0x98) == 4;
      }
      cVar2 = (*pcVar8)(param_1,"TRIANGLES",bVar1);
      if (cVar2 != '\0') {
        *(undefined4 *)((long)param_2 + 0x98) = 4;
      }
      pcVar8 = *(code **)(*param_1 + 0xa8);
      cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
      bVar1 = false;
      if (cVar2 != '\0') {
        bVar1 = *(int *)((long)param_2 + 0x98) == 6;
      }
      cVar2 = (*pcVar8)(param_1,"TRIANGLES_ADJACENCY",bVar1);
      if (cVar2 != '\0') {
        *(undefined4 *)((long)param_2 + 0x98) = 6;
      }
      (**(code **)(*param_1 + 0xb8))(param_1);
      (**(code **)(*param_1 + 0x80))(param_1,local_98);
    }
    if ((*(int *)((long)param_2 + 0x9c) == 0) &&
       (cVar2 = (**(code **)(*param_1 + 0x10))(param_1), cVar2 == '\0')) {
      *(undefined4 *)((long)param_2 + 0x9c) = 1;
    }
    cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"output_primitive_mode",0,0,&uStack_a1,&local_98)
    ;
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 0xa0))(param_1);
      pcVar8 = *(code **)(*param_1 + 0xa8);
      cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
      bVar1 = false;
      if (cVar2 != '\0') {
        bVar1 = *(int *)((long)param_2 + 0x9c) == 1;
      }
      cVar2 = (*pcVar8)(param_1,"POINTS",bVar1);
      if (cVar2 != '\0') {
        *(undefined4 *)((long)param_2 + 0x9c) = 1;
      }
      pcVar8 = *(code **)(*param_1 + 0xa8);
      cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
      bVar1 = false;
      if (cVar2 != '\0') {
        bVar1 = *(int *)((long)param_2 + 0x9c) == 2;
      }
      cVar2 = (*pcVar8)(param_1,"LINE_STRIP",bVar1);
      if (cVar2 != '\0') {
        *(undefined4 *)((long)param_2 + 0x9c) = 2;
      }
      pcVar8 = *(code **)(*param_1 + 0xa8);
      cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
      bVar1 = false;
      if (cVar2 != '\0') {
        bVar1 = *(int *)((long)param_2 + 0x9c) == 3;
      }
      cVar2 = (*pcVar8)(param_1,"TRIANGLE_STRIP",bVar1);
      if (cVar2 != '\0') {
        *(undefined4 *)((long)param_2 + 0x9c) = 3;
      }
      (**(code **)(*param_1 + 0xb8))(param_1);
      (**(code **)(*param_1 + 0x80))(param_1,local_98);
    }
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_9f,local_a0));
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = *(long *)((long)param_2 + 0xa0) == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127f618,0,bVar1,&local_a2,&local_a0);
  if (cVar2 == '\0') {
    if (local_a2 != '\0') {
      *(undefined8 *)((long)param_2 + 0xa0) = 0;
    }
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar2 == '\0') {
      puVar5 = (undefined8 *)FUN_0101d180(param_1);
      puVar10 = (ushort *)FUN_0102a4f4(*puVar5,0x18);
      *(ushort **)((long)param_2 + 0xa0) = puVar10;
    }
    else {
      puVar10 = *(ushort **)((long)param_2 + 0xa0);
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    cVar2 = (**(code **)(*param_1 + 0x78))
                      (param_1,"index_counts",0,*(long *)(puVar10 + 4) == 0,&uStack_a1,&local_98);
    if (cVar2 != '\0') {
      uVar4 = (**(code **)(*param_1 + 0x18))(param_1);
      cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
      if (cVar2 == '\0') {
        *puVar10 = 0;
      }
      else {
        uVar4 = (uint)*puVar10;
      }
      if (uVar4 != 0) {
        lVar6 = 0;
        uVar9 = 0;
        uVar7 = 0;
        do {
          cVar2 = (**(code **)(*param_1 + 0x20))(param_1,uVar7,&local_90);
          if (cVar2 != '\0') {
            puVar5 = (undefined8 *)FUN_0101d180(param_1);
            if (uVar9 < *puVar10) {
              __dest = *(void **)(puVar10 + 4);
            }
            else {
              __dest = (void *)FUN_0102a4f4(*puVar5,lVar6 + 4);
              if (*puVar10 != 0) {
                memcpy(__dest,*(void **)(puVar10 + 4),(ulong)*puVar10 << 2);
              }
              *(void **)(puVar10 + 4) = __dest;
              *puVar10 = (short)uVar7 + 1;
            }
            FUN_006a031c(param_1,(long)__dest + lVar6,1,auStack_a8);
            (**(code **)(*param_1 + 0x28))(param_1,local_90);
          }
          uVar7 = uVar7 + 1;
          lVar6 = lVar6 + 4;
          uVar9 = uVar9 + 1;
        } while (uVar7 != uVar4);
      }
      (**(code **)(*param_1 + 0x30))(param_1);
      (**(code **)(*param_1 + 0x80))(param_1,local_98);
    }
    FUN_006dd5b0(param_1,"nof_vertices",puVar10 + 8,&local_90);
    FUN_006dd5b0(param_1,"primitives_generated",puVar10 + 10,&local_90);
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_9f,local_a0));
  }
  (**(code **)(*param_1 + 0x70))(param_1);
  return;
}

