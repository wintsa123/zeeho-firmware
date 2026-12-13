// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_006e683c
// address: 0x6e683c
// body: available
// range: 0x6e683c-0x6e7b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006e683c(long *param_1,long param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  void *pvVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  char local_b9;
  char local_b8 [8];
  char local_b0 [8];
  char local_a8;
  undefined7 uStack_a7;
  char local_a0;
  undefined7 uStack_9f;
  char local_98;
  undefined7 uStack_97;
  undefined8 local_90;
  undefined8 local_88;
  ulong local_80;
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
  
  pvVar7 = (void *)(param_2 + 4);
  (**(code **)(*param_1 + 0x68))();
  FUN_006dd5b0(param_1,"version",param_2,&local_90);
  local_90 = 0;
  local_88 = (ulong)local_88._4_4_ << 0x20;
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    iVar3 = memcmp(pvVar7,&local_90,0xc);
    bVar1 = iVar3 == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127f6e0,0,bVar1,local_b0,&local_a0);
  if (cVar2 == '\0') {
    if (local_b0[0] != '\0') {
      *(undefined8 *)(param_2 + 4) = local_90;
      *(undefined4 *)(param_2 + 0xc) = (undefined4)local_88;
    }
  }
  else {
    (**(code **)(*param_1 + 0x68))(param_1);
    if ((*(int *)(param_2 + 4) == 0) &&
       (cVar2 = (**(code **)(*param_1 + 0x10))(param_1), cVar2 == '\0')) {
      *(undefined4 *)(param_2 + 4) = 0xb;
    }
    cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&LAB_0127f6e8,0,0,&local_a8,&local_98);
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 0xa0))(param_1);
      FUN_006dd3e0(param_1,pvVar7,"MALI_TMIx",0xb);
      FUN_006dd3e0(param_1,pvVar7,"MALI_TSIx",0xc);
      FUN_006dd3e0(param_1,pvVar7,"MALI_THEx",0xd);
      FUN_006dd3e0(param_1,pvVar7,"MALI_TNOx",0xe);
      FUN_006dd3e0(param_1,pvVar7,"MALI_TTRx",0x10);
      FUN_006dd3e0(param_1,pvVar7,"MALI_TGOx",0x11);
      FUN_006dd3e0(param_1,pvVar7,"MALI_TDVx",0x12);
      FUN_006dd3e0(param_1,pvVar7,"MALI_TNAx",0x15);
      FUN_006dd3e0(param_1,pvVar7,"MALI_TULx",0x16);
      FUN_006dd3e0(param_1,pvVar7,"MALI_TBEx",0x17);
      FUN_006dd3e0(param_1,pvVar7,"MALI_TIDx",0x18);
      FUN_006dd3e0(param_1,pvVar7,"MALI_TVAx",0x19);
      FUN_006dd3e0(param_1,pvVar7,"MALI_TDUx",0x1a);
      FUN_006dd3e0(param_1,pvVar7,"MALI_TODx",0x1b);
      (**(code **)(*param_1 + 0xb8))(param_1);
      (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_97,local_98));
    }
    cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"major",0,0,&local_a8,&local_98);
    if (cVar2 != '\0') {
      FUN_006df398(param_1,param_2 + 8,0,local_b8);
      (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_97,local_98));
    }
    cVar2 = (**(code **)(*param_1 + 0x78))(param_1,"minor",0,0,&local_a8,&local_98);
    if (cVar2 != '\0') {
      FUN_006df398(param_1,param_2 + 0xc,0,local_b8);
      (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_97,local_98));
    }
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_9f,local_a0));
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = *(long *)(param_2 + 0x10) == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&LAB_0127f7e0,0,bVar1,&local_b9,&local_a8);
  if (cVar2 == '\0') {
    if (local_b9 != '\0') {
      *(undefined8 *)(param_2 + 0x10) = 0;
    }
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar2 == '\0') {
      puVar5 = (undefined8 *)FUN_0101d180(param_1);
      lVar8 = FUN_0102a4f4(*puVar5,0xb0);
      *(long *)(param_2 + 0x10) = lVar8;
    }
    else {
      lVar8 = *(long *)(param_2 + 0x10);
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    local_90 = 0;
    local_88 = 0;
    FUN_006e3eec(param_1,&LAB_0127f388,lVar8,&local_90,0,&local_98);
    local_90 = 0;
    local_88 = 0;
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar1 = false;
    if (cVar2 != '\0') {
      iVar3 = memcmp((void *)(lVar8 + 0x10),&local_90,0x10);
      bVar1 = iVar3 == 0;
    }
    cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127f3a8,0,bVar1,local_b8,&local_a0);
    if (cVar2 == '\0') {
      if (local_b8[0] != '\0') {
        *(undefined8 *)(lVar8 + 0x10) = local_90;
        *(long *)(lVar8 + 0x18) = local_88;
      }
    }
    else {
      (**(code **)(*param_1 + 0x68))(param_1);
      cVar2 = (**(code **)(*param_1 + 0x78))
                        (param_1,"sizes",0,*(long *)(lVar8 + 0x18) == 0,local_b0,&local_98);
      if (cVar2 != '\0') {
        FUN_006dd448(param_1,(void *)(lVar8 + 0x10),lVar8 + 0x18);
        (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_97,local_98));
      }
      (**(code **)(*param_1 + 0x70))(param_1);
      (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_9f,local_a0));
    }
    pvVar7 = (void *)(lVar8 + 0x30);
    local_90 = 0;
    local_88 = 0;
    FUN_006e3eec(param_1,"svar",lVar8 + 0x20,&local_90,0,&local_98);
    local_90 = 0;
    local_88 = 0;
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
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar1 = false;
    if (cVar2 != '\0') {
      iVar3 = memcmp(pvVar7,&local_90,0x80);
      bVar1 = iVar3 == 0;
    }
    cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&LAB_0127f3b8,0,bVar1,&local_a0,&local_98);
    if (cVar2 == '\0') {
      if (local_a0 != '\0') {
        memcpy(pvVar7,&local_90,0x80);
      }
    }
    else {
      FUN_006e0fc0(param_1,pvVar7);
      (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_97,local_98));
    }
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_a7,local_a8));
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = *(long *)(param_2 + 0x18) == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&LAB_0127f7e8,0,bVar1,local_b0,&local_a0);
  if (cVar2 == '\0') {
    if (local_b0[0] != '\0') {
      *(undefined8 *)(param_2 + 0x18) = 0;
    }
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar2 == '\0') {
      puVar5 = (undefined8 *)FUN_0101d180(param_1);
      lVar8 = FUN_0102a4f4(*puVar5,0xc0);
      *(long *)(param_2 + 0x18) = lVar8;
    }
    else {
      lVar8 = *(long *)(param_2 + 0x18);
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    local_90 = 0;
    local_88 = 0;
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
    FUN_006e4b3c(param_1,&LAB_0127f410,lVar8,&local_90,0,&local_98);
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar1 = false;
    if (cVar2 != '\0') {
      iVar3 = memcmp((void *)(lVar8 + 0x90),&local_90,0x30);
      bVar1 = iVar3 == 0;
    }
    cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&LAB_0127f7f0,0,bVar1,&local_a8,&local_98);
    if (cVar2 == '\0') {
      if (local_a8 != '\0') {
        *(undefined8 *)(lVar8 + 0x90) = local_90;
        *(long *)(lVar8 + 0x98) = local_88;
        *(ulong *)(lVar8 + 0xa0) = local_80;
        *(undefined8 *)(lVar8 + 0xa8) = uStack_78;
        *(undefined8 *)(lVar8 + 0xb0) = local_70;
        *(undefined8 *)(lVar8 + 0xb8) = uStack_68;
      }
    }
    else {
      FUN_006e0250(param_1,(void *)(lVar8 + 0x90));
      (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_97,local_98));
    }
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_9f,local_a0));
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = *(long *)(param_2 + 0x20) == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127f7f8,0,bVar1,&local_98,&local_90);
  if (cVar2 == '\0') {
    if (local_98 != '\0') {
      *(undefined8 *)(param_2 + 0x20) = 0;
    }
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar2 == '\0') {
      puVar5 = (undefined8 *)FUN_0101d180(param_1);
      uVar6 = FUN_0102a4f4(*puVar5,0xb8);
      *(undefined8 *)(param_2 + 0x20) = uVar6;
    }
    else {
      uVar6 = *(undefined8 *)(param_2 + 0x20);
    }
    FUN_006e4c08(param_1,uVar6);
    (**(code **)(*param_1 + 0x80))(param_1,local_90);
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = *(long *)(param_2 + 0x28) == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127f800,0,bVar1,&local_a8,&local_98);
  if (cVar2 == '\0') {
    if (local_a8 != '\0') {
      *(undefined8 *)(param_2 + 0x28) = 0;
    }
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar2 == '\0') {
      puVar5 = (undefined8 *)FUN_0101d180(param_1);
      lVar8 = FUN_0102a4f4(*puVar5,0x98);
      *(long *)(param_2 + 0x28) = lVar8;
    }
    else {
      lVar8 = *(long *)(param_2 + 0x28);
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    local_90 = 0;
    local_88 = 0;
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
    FUN_006e4b3c(param_1,&LAB_0127f410,lVar8,&local_90,0,&local_a0);
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar1 = false;
    if (cVar2 != '\0') {
      bVar1 = *(long *)(lVar8 + 0x90) == 0;
    }
    cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127f808,0,bVar1,&local_a0,&local_90);
    if (cVar2 == '\0') {
      if (local_a0 != '\0') {
        *(undefined8 *)(lVar8 + 0x90) = 0;
      }
    }
    else {
      cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
      if (cVar2 == '\0') {
        puVar5 = (undefined8 *)FUN_0101d180(param_1);
        uVar6 = FUN_0102a4f4(*puVar5,1);
        *(undefined8 *)(lVar8 + 0x90) = uVar6;
      }
      else {
        uVar6 = *(undefined8 *)(lVar8 + 0x90);
      }
      (**(code **)(*param_1 + 0x68))(param_1);
      FUN_006ddcbc(param_1,"num_views",uVar6,local_b0);
      (**(code **)(*param_1 + 0x70))(param_1);
      (**(code **)(*param_1 + 0x80))(param_1,local_90);
    }
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_97,local_98));
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = *(long *)(param_2 + 0x30) == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127f810,0,bVar1,local_b0,&local_a0);
  if (cVar2 == '\0') {
    if (local_b0[0] != '\0') {
      *(undefined8 *)(param_2 + 0x30) = 0;
    }
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar2 == '\0') {
      puVar5 = (undefined8 *)FUN_0101d180(param_1);
      lVar8 = FUN_0102a4f4(*puVar5,0xa8);
      *(long *)(param_2 + 0x30) = lVar8;
    }
    else {
      lVar8 = *(long *)(param_2 + 0x30);
    }
    puVar5 = (undefined8 *)(lVar8 + 0x94);
    (**(code **)(*param_1 + 0x68))(param_1);
    local_90 = 0;
    local_88 = 0;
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
    FUN_006e4b3c(param_1,&LAB_0127f410,lVar8,&local_90,0,&local_98);
    FUN_006dd5b0(param_1,"workgroup_local_size",lVar8 + 0x90,&local_90);
    local_80 = local_80 & 0xffffffff00000000;
    local_90 = 0;
    local_88 = 0;
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar1 = false;
    if (cVar2 != '\0') {
      iVar3 = memcmp(puVar5,&local_90,0x14);
      bVar1 = iVar3 == 0;
    }
    cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127f818,0,bVar1,&local_a8,&local_98);
    if (cVar2 == '\0') {
      if (local_a8 != '\0') {
        *puVar5 = local_90;
        *(long *)(lVar8 + 0x9c) = local_88;
        *(undefined4 *)(lVar8 + 0xa4) = (undefined4)local_80;
      }
    }
    else {
      FUN_006e6294(param_1,puVar5);
      (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_97,local_98));
    }
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_9f,local_a0));
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = *(long *)(param_2 + 0x38) == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&LAB_0127f820,0,bVar1,local_b0,&local_a0);
  if (cVar2 == '\0') {
    if (local_b0[0] != '\0') {
      *(undefined8 *)(param_2 + 0x38) = 0;
    }
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar2 == '\0') {
      puVar5 = (undefined8 *)FUN_0101d180(param_1);
      lVar8 = FUN_0102a4f4(*puVar5,0xa8);
      *(long *)(param_2 + 0x38) = lVar8;
    }
    else {
      lVar8 = *(long *)(param_2 + 0x38);
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    local_90 = 0;
    local_88 = 0;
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
    FUN_006e4b3c(param_1,&LAB_0127f410,lVar8,&local_90,0,&local_98);
    local_80 = local_80 & 0xffffffff00000000;
    local_90 = 0;
    local_88 = 0;
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar1 = false;
    if (cVar2 != '\0') {
      iVar3 = memcmp((void *)(lVar8 + 0x90),&local_90,0x14);
      bVar1 = iVar3 == 0;
    }
    cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127f818,0,bVar1,&local_a8,&local_98);
    if (cVar2 == '\0') {
      if (local_a8 != '\0') {
        *(undefined8 *)(lVar8 + 0x90) = local_90;
        *(long *)(lVar8 + 0x98) = local_88;
        *(undefined4 *)(lVar8 + 0xa0) = (undefined4)local_80;
      }
    }
    else {
      FUN_006e6294(param_1,(void *)(lVar8 + 0x90));
      (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_97,local_98));
    }
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_9f,local_a0));
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = *(long *)(param_2 + 0x40) == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&LAB_0127f828,0,bVar1,&local_98,&local_90);
  if (cVar2 == '\0') {
    if (local_98 != '\0') {
      *(undefined8 *)(param_2 + 0x40) = 0;
    }
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar2 == '\0') {
      puVar5 = (undefined8 *)FUN_0101d180(param_1);
      uVar6 = FUN_0102a4f4(*puVar5,0xa8);
      *(undefined8 *)(param_2 + 0x40) = uVar6;
    }
    else {
      uVar6 = *(undefined8 *)(param_2 + 0x40);
    }
    FUN_006e5a58(param_1,uVar6);
    (**(code **)(*param_1 + 0x80))(param_1,local_90);
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = *(long *)(param_2 + 0x48) == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127f830,0,bVar1,local_b0,&local_a0);
  if (cVar2 == '\0') {
    if (local_b0[0] != '\0') {
      *(undefined8 *)(param_2 + 0x48) = 0;
    }
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar2 == '\0') {
      puVar5 = (undefined8 *)FUN_0101d180(param_1);
      lVar8 = FUN_0102a4f4(*puVar5,0x10);
      *(long *)(param_2 + 0x48) = lVar8;
    }
    else {
      lVar8 = *(long *)(param_2 + 0x48);
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    FUN_006dd5b0(param_1,"extra",lVar8,&local_90);
    cVar2 = (**(code **)(*param_1 + 0x78))
                      (param_1,"shader_sources",0,*(long *)(lVar8 + 8) == 0,&local_a8,&local_98);
    if (cVar2 != '\0') {
      uVar4 = (**(code **)(*param_1 + 0x18))(param_1);
      cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
      if (cVar2 == '\0') {
        *(undefined4 *)(lVar8 + 4) = 0;
      }
      else {
        uVar4 = *(uint *)(lVar8 + 4);
      }
      if (uVar4 != 0) {
        uVar9 = 1;
        uVar10 = 0;
        lVar11 = 0;
        do {
          cVar2 = (**(code **)(*param_1 + 0x20))(param_1,uVar10 & 0xffffffff,&local_90);
          if (cVar2 != '\0') {
            puVar5 = (undefined8 *)FUN_0101d180(param_1);
            if (uVar10 < *(uint *)(lVar8 + 4)) {
              pvVar7 = *(void **)(lVar8 + 8);
            }
            else {
              pvVar7 = (void *)FUN_0102a4f4(*puVar5,lVar11 + 0x10);
              if (*(uint *)(lVar8 + 4) != 0) {
                memcpy(pvVar7,*(void **)(lVar8 + 8),(ulong)*(uint *)(lVar8 + 4) << 4);
              }
              *(uint *)(lVar8 + 4) = uVar9;
              *(void **)(lVar8 + 8) = pvVar7;
            }
            FUN_006dead8(param_1,(long)pvVar7 + lVar11,1,local_b8);
            (**(code **)(*param_1 + 0x28))(param_1,local_90);
          }
          bVar1 = uVar9 < uVar4;
          uVar10 = uVar10 + 1;
          uVar9 = uVar9 + 1;
          lVar11 = lVar11 + 0x10;
        } while (bVar1);
      }
      (**(code **)(*param_1 + 0x30))(param_1);
      (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_97,local_98));
    }
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_9f,local_a0));
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  if (cVar2 == '\0') {
    puVar5 = (undefined8 *)FUN_0101d180(param_1);
    lVar8 = FUN_0102a4f4(*puVar5,0x10);
    *(long *)(param_2 + 0x50) = lVar8;
  }
  else {
    lVar8 = *(long *)(param_2 + 0x50);
  }
  if (lVar8 != 0) {
    local_90 = 0;
    local_88 = 0;
    FUN_006dee1c(param_1,"variants",lVar8,&local_90,0,&local_98);
  }
  cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar1 = false;
  if (cVar2 != '\0') {
    bVar1 = *(long *)(param_2 + 0x58) == 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127f860,0,bVar1,&local_98,&local_90);
  if (cVar2 == '\0') {
    if (local_98 != '\0') {
      *(undefined8 *)(param_2 + 0x58) = 0;
    }
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar2 == '\0') {
      puVar5 = (undefined8 *)FUN_0101d180(param_1);
      uVar6 = FUN_0102a4f4(*puVar5,0x48);
      *(undefined8 *)(param_2 + 0x58) = uVar6;
    }
    else {
      uVar6 = *(undefined8 *)(param_2 + 0x58);
    }
    FUN_006e09ec(param_1,uVar6);
    (**(code **)(*param_1 + 0x80))(param_1,local_90);
  }
  (**(code **)(*param_1 + 0x70))(param_1);
  return;
}

