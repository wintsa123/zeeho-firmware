// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_006e4148
// address: 0x6e4148
// body: available
// range: 0x6e4148-0x6e4b3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006e4148(long *param_1,int *param_2)

{
  int *__s1;
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  void *pvVar6;
  uint uVar7;
  ulong uVar8;
  code *pcVar9;
  long lVar10;
  long lVar11;
  undefined1 auStack_30 [5];
  undefined1 uStack_2b;
  char local_2a;
  char local_29;
  undefined8 local_28;
  int local_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  (**(code **)(*param_1 + 0x68))();
  local_20 = 0;
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    iVar3 = memcmp(param_2,&local_20,4);
    bVar1 = iVar3 == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127f338,0,bVar1,&local_29,&local_18);
  if (cVar2 == '\0') {
    if (local_29 != '\0') {
      *param_2 = local_20;
    }
  }
  else {
    (**(code **)(*param_1 + 0x68))(param_1);
    if ((*param_2 == 0) && (cVar2 = (**(code **)(*param_1 + 0x10))(param_1), cVar2 == '\0')) {
      *param_2 = 1;
    }
    cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127f340,0,0,&local_28,&local_10);
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 0xa0))(param_1);
      pcVar9 = *(code **)(*param_1 + 0xa8);
      cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
      bVar1 = false;
      if (cVar2 != '\0') {
        bVar1 = *param_2 == 1;
      }
      cVar2 = (*pcVar9)(param_1,"ESSL1",bVar1);
      if (cVar2 != '\0') {
        *param_2 = 1;
      }
      pcVar9 = *(code **)(*param_1 + 0xa8);
      cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
      bVar1 = false;
      if (cVar2 != '\0') {
        bVar1 = *param_2 == 2;
      }
      cVar2 = (*pcVar9)(param_1,"ESSL3",bVar1);
      if (cVar2 != '\0') {
        *param_2 = 2;
      }
      pcVar9 = *(code **)(*param_1 + 0xa8);
      cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
      bVar1 = false;
      if (cVar2 != '\0') {
        bVar1 = *param_2 == 3;
      }
      cVar2 = (*pcVar9)(param_1,"OPENCL",bVar1);
      if (cVar2 != '\0') {
        *param_2 = 3;
      }
      pcVar9 = *(code **)(*param_1 + 0xa8);
      cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
      bVar1 = false;
      if (cVar2 != '\0') {
        bVar1 = *param_2 == 4;
      }
      cVar2 = (*pcVar9)(param_1,"ESSL310",bVar1);
      if (cVar2 != '\0') {
        *param_2 = 4;
      }
      pcVar9 = *(code **)(*param_1 + 0xa8);
      cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
      bVar1 = false;
      if (cVar2 != '\0') {
        bVar1 = *param_2 == 5;
      }
      cVar2 = (*pcVar9)(param_1,"OPENCL2",bVar1);
      if (cVar2 != '\0') {
        *param_2 = 5;
      }
      pcVar9 = *(code **)(*param_1 + 0xa8);
      cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
      bVar1 = false;
      if (cVar2 != '\0') {
        bVar1 = *param_2 == 7;
      }
      cVar2 = (*pcVar9)(param_1,"SPIRV",bVar1);
      if (cVar2 != '\0') {
        *param_2 = 7;
      }
      pcVar9 = *(code **)(*param_1 + 0xa8);
      cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
      bVar1 = false;
      if (cVar2 != '\0') {
        bVar1 = *param_2 == 8;
      }
      cVar2 = (*pcVar9)(param_1,"ESSL320",bVar1);
      if (cVar2 != '\0') {
        *param_2 = 8;
      }
      (**(code **)(*param_1 + 0xb8))(param_1);
      (**(code **)(*param_1 + 0x80))(param_1,local_10);
    }
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_18);
  }
  __s1 = param_2 + 0x1a;
  local_10 = 0;
  uStack_8 = 0;
  FUN_006e3eec(param_1,&LAB_0127f378,param_2 + 2,&local_10,0,&local_18);
  local_10 = 0;
  uStack_8 = 0;
  FUN_006e3eec(param_1,&DAT_0127f380,param_2 + 6,&local_10,0,&local_18);
  local_10 = 0;
  uStack_8 = 0;
  FUN_006e3eec(param_1,&LAB_0127f388,param_2 + 10,&local_10,0,&local_18);
  local_10 = 0;
  uStack_8 = 0;
  FUN_006e3eec(param_1,&DAT_0127f390,param_2 + 0xe,&local_10,0,&local_18);
  local_10 = 0;
  uStack_8 = 0;
  FUN_006e3eec(param_1,&LAB_0127f398,param_2 + 0x12,&local_10,0,&local_18);
  local_10 = 0;
  uStack_8 = 0;
  FUN_006e3eec(param_1,&LAB_0127f3a0,param_2 + 0x16,&local_10,0,&local_18);
  local_10 = 0;
  uStack_8 = 0;
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    iVar3 = memcmp(__s1,&local_10,0x10);
    bVar1 = iVar3 == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127f3a8,0,bVar1,&local_29,&local_20);
  if (cVar2 == '\0') {
    if (local_29 != '\0') {
      *(undefined8 *)__s1 = local_10;
      *(undefined8 *)(param_2 + 0x1c) = uStack_8;
    }
  }
  else {
    (**(code **)(*param_1 + 0x68))(param_1);
    cVar2 = (**(code **)(*param_1 + 0x78))
                      (param_1,"sizes",0,*(long *)(param_2 + 0x1c) == 0,&local_28,&local_18);
    if (cVar2 != '\0') {
      FUN_006dd448(param_1,__s1,param_2 + 0x1c);
      (**(code **)(*param_1 + 0x80))(param_1,local_18);
    }
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,CONCAT44(uStack_1c,local_20));
  }
  cVar2 = (**(code **)(*param_1 + 0x78))
                    (param_1,&LAB_0127f3b8,0,*(long *)(param_2 + 0x20) == 0,&uStack_2b,&local_28);
  if (cVar2 != '\0') {
    uVar4 = (**(code **)(*param_1 + 0x18))(param_1);
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar2 == '\0') {
      param_2[0x1e] = 0;
    }
    else {
      uVar4 = param_2[0x1e];
    }
    if (uVar4 != 0) {
      uVar8 = 0;
      lVar11 = 0;
      uVar7 = 1;
      do {
        while( true ) {
          lVar10 = lVar11 + 0x80;
          cVar2 = (**(code **)(*param_1 + 0x20))(param_1,uVar8 & 0xffffffff,&local_10);
          if (cVar2 == '\0') break;
          puVar5 = (undefined8 *)FUN_0101d180(param_1);
          if (uVar8 < (uint)param_2[0x1e]) {
            pvVar6 = *(void **)(param_2 + 0x20);
          }
          else {
            pvVar6 = (void *)FUN_0102a4f4(*puVar5,lVar10);
            if (param_2[0x1e] != 0) {
              memcpy(pvVar6,*(void **)(param_2 + 0x20),(ulong)(uint)param_2[0x1e] << 7);
            }
            param_2[0x1e] = uVar7;
            *(void **)(param_2 + 0x20) = pvVar6;
          }
          uVar8 = uVar8 + 1;
          FUN_006e0fc0(param_1,(long)pvVar6 + lVar11);
          (**(code **)(*param_1 + 0x28))(param_1,local_10);
          bVar1 = uVar4 <= uVar7;
          lVar11 = lVar10;
          uVar7 = uVar7 + 1;
          if (bVar1) goto LAB_006e44dc;
        }
        uVar8 = uVar8 + 1;
        bVar1 = uVar7 < uVar4;
        lVar11 = lVar10;
        uVar7 = uVar7 + 1;
      } while (bVar1);
    }
LAB_006e44dc:
    (**(code **)(*param_1 + 0x30))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_28);
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = *(long *)(param_2 + 0x22) == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127f3c0,0,bVar1,&local_2a,&local_20);
  if (cVar2 == '\0') {
    if (local_2a != '\0') {
      param_2[0x22] = 0;
      param_2[0x23] = 0;
    }
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar2 == '\0') {
      puVar5 = (undefined8 *)FUN_0101d180(param_1);
      lVar11 = FUN_0102a4f4(*puVar5,0x18);
      *(long *)(param_2 + 0x22) = lVar11;
    }
    else {
      lVar11 = *(long *)(param_2 + 0x22);
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    FUN_006df710(param_1,"stride_0",lVar11,&local_10);
    FUN_006df710(param_1,"stride_1",lVar11 + 2,&local_10);
    FUN_006df710(param_1,"stride_2",lVar11 + 4,&local_10);
    FUN_006df710(param_1,"stride_3",lVar11 + 6,&local_10);
    cVar2 = (**(code **)(*param_1 + 0x78))
                      (param_1,&LAB_0127f408,0,*(long *)(lVar11 + 0x10) == 0,&local_29,&local_18);
    if (cVar2 != '\0') {
      uVar4 = (**(code **)(*param_1 + 0x18))(param_1);
      cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
      if (cVar2 == '\0') {
        *(undefined4 *)(lVar11 + 8) = 0;
      }
      else {
        uVar4 = *(uint *)(lVar11 + 8);
      }
      if (uVar4 != 0) {
        uVar7 = 1;
        uVar8 = 0;
        lVar10 = 0;
        do {
          cVar2 = (**(code **)(*param_1 + 0x20))(param_1,uVar8 & 0xffffffff,&local_10);
          if (cVar2 != '\0') {
            puVar5 = (undefined8 *)FUN_0101d180(param_1);
            if (uVar8 < *(uint *)(lVar11 + 8)) {
              pvVar6 = *(void **)(lVar11 + 0x10);
            }
            else {
              pvVar6 = (void *)FUN_0102a4f4(*puVar5,lVar10 + 4);
              if (*(uint *)(lVar11 + 8) != 0) {
                memcpy(pvVar6,*(void **)(lVar11 + 0x10),(ulong)*(uint *)(lVar11 + 8) << 2);
              }
              *(uint *)(lVar11 + 8) = uVar7;
              *(void **)(lVar11 + 0x10) = pvVar6;
            }
            (**(code **)(*param_1 + 0x68))(param_1);
            FUN_006df710(param_1,"buffer",(long)pvVar6 + lVar10,auStack_30);
            FUN_006df710(param_1,"offset",(long)pvVar6 + lVar10 + 2,auStack_30);
            (**(code **)(*param_1 + 0x70))(param_1);
            (**(code **)(*param_1 + 0x28))(param_1,local_10);
          }
          bVar1 = uVar7 < uVar4;
          uVar8 = uVar8 + 1;
          uVar7 = uVar7 + 1;
          lVar10 = lVar10 + 4;
        } while (bVar1);
      }
      (**(code **)(*param_1 + 0x30))(param_1);
      (**(code **)(*param_1 + 0x80))(param_1,local_18);
    }
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,CONCAT44(uStack_1c,local_20));
  }
  (**(code **)(*param_1 + 0x70))(param_1);
  return;
}

