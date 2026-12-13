// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_006e34cc
// address: 0x6e34cc
// body: available
// range: 0x6e34cc-0x6e3eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006e34cc(long *param_1,long param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  void *__dest;
  undefined8 *puVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  char *local_a8;
  undefined1 auStack_80 [7];
  undefined1 uStack_79;
  char local_78 [8];
  undefined1 auStack_70 [8];
  char local_68;
  undefined7 uStack_67;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  (**(code **)(*param_1 + 0x68))();
  local_58 = 0;
  uStack_50 = 0;
  FUN_006dee1c(param_1,&LAB_012fa770,param_2,&local_58,0,&local_60);
  if ((*(int *)(param_2 + 0x10) == 0) &&
     (cVar3 = (**(code **)(*param_1 + 0x10))(param_1), cVar3 == '\0')) {
    *(undefined4 *)(param_2 + 0x10) = 1;
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,"flags",0,0,auStack_70,&local_58);
  if (cVar3 == '\0') {
    iVar1 = *(int *)(param_2 + 0x14);
  }
  else {
    cVar3 = (**(code **)(*param_1 + 0xc0))(param_1,&local_68);
    if (cVar3 != '\0') {
      if (local_68 == '\0') {
        local_60 = *(undefined4 *)(param_2 + 0x10);
      }
      else {
        *(undefined4 *)(param_2 + 0x10) = 0;
        local_60 = 0;
      }
      FUN_006dc88c(param_1,&local_60,"IS_INVARIANT",1);
      FUN_006dc88c(param_1,&local_60,"EXPLICIT_LOCATION",2);
      FUN_006dc88c(param_1,&local_60,"ACTIVE",4);
      FUN_006dc88c(param_1,&local_60,"IS_VIEW_DEPENDENT",8);
      FUN_006dc88c(param_1,&local_60,"NEEDS_UNIFORM_BUFFER_MEMORY",0x10);
      FUN_006dc88c(param_1,&local_60,"IS_SYNTACTICALLY_USED",0x20);
      FUN_006dc88c(param_1,&local_60,"IS_PER_PATCH",0x40);
      FUN_006dc88c(param_1,&local_60,"IS_ONLY_USED_IN_TEXELFETCH",0x80);
      FUN_006dc88c(param_1,&local_60,"STORED_IN_STRUCTURED_BUFFER",0x100);
      FUN_006dc88c(param_1,&local_60,"IS_INLINE_UNIFORM_BLOCK",0x200);
      FUN_006dc88c(param_1,&local_60,"IS_XFB_OUTPUT",0x400);
      *(undefined4 *)(param_2 + 0x10) = local_60;
      (**(code **)(*param_1 + 0xd0))(param_1);
    }
    (**(code **)(*param_1 + 0x80))(param_1,local_58);
    iVar1 = *(int *)(param_2 + 0x14);
  }
  if ((iVar1 == 0) && (cVar3 = (**(code **)(*param_1 + 0x10))(param_1), cVar3 == '\0')) {
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,"semantics",0,0,&local_60,&local_58);
  if (cVar3 != '\0') {
    (**(code **)(*param_1 + 0xa0))(param_1);
    FUN_006dcce0(param_1,param_2 + 0x14);
    (**(code **)(*param_1 + 0xb8))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_58);
  }
  FUN_006dd5b0(param_1,"address",param_2 + 0x18,&local_58);
  FUN_006df710(param_1,"binding",param_2 + 0x1c,&local_58);
  FUN_006df710(param_1,"location",param_2 + 0x1e,&local_58);
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  FUN_006e2580(param_1,&LAB_013010a8,param_2 + 0x20,&local_58,0,&local_60);
  cVar3 = (**(code **)(*param_1 + 0x78))
                    (param_1,&DAT_0127eef0,0,*(long *)(param_2 + 0x80) == 0,&uStack_79,&local_68);
  if (cVar3 != '\0') {
    FUN_006e06ec(param_1,param_2 + 0x78,param_2 + 0x80);
    (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_67,local_68));
  }
  cVar3 = (**(code **)(*param_1 + 0x78))
                    (param_1,&LAB_0127efb8,0,*(long *)(param_2 + 0x90) == 0,&uStack_79,&local_68);
  if (cVar3 != '\0') {
    FUN_006de29c(param_1,param_2 + 0x88,param_2 + 0x90);
    (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_67,local_68));
  }
  cVar3 = (**(code **)(*param_1 + 0x78))
                    (param_1,&LAB_0127f2d8,0,*(long *)(param_2 + 0xa0) == 0,&uStack_79,&local_68);
  if (cVar3 != '\0') {
    uVar4 = (**(code **)(*param_1 + 0x18))(param_1);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(param_2 + 0x98) = 0;
    }
    else {
      uVar4 = *(uint *)(param_2 + 0x98);
    }
    if (uVar4 != 0) {
      uVar7 = 1;
      uVar9 = 0;
      lVar8 = 0;
      do {
        while( true ) {
          lVar6 = lVar8 + 0x10;
          cVar3 = (**(code **)(*param_1 + 0x20))(param_1,uVar9 & 0xffffffff,&local_60);
          if (cVar3 == '\0') break;
          puVar5 = (undefined8 *)FUN_0101d180(param_1);
          if (uVar9 < *(uint *)(param_2 + 0x98)) {
            __dest = *(void **)(param_2 + 0xa0);
          }
          else {
            __dest = (void *)FUN_0102a4f4(*puVar5,lVar6);
            if (*(uint *)(param_2 + 0x98) != 0) {
              memcpy(__dest,*(void **)(param_2 + 0xa0),(ulong)*(uint *)(param_2 + 0x98) << 4);
            }
            *(void **)(param_2 + 0xa0) = __dest;
            *(uint *)(param_2 + 0x98) = uVar7;
          }
          local_a8 = local_78;
          lVar8 = (long)__dest + lVar8;
          (**(code **)(*param_1 + 0x68))(param_1);
          FUN_006dd5b0(param_1,&DAT_011bbf30,lVar8,&local_58);
          FUN_006dd5b0(param_1,"offset",lVar8 + 4,&local_58);
          FUN_006dd5b0(param_1,"value",lVar8 + 8,&local_58);
          cVar3 = (**(code **)(*param_1 + 0x78))(param_1,"needs_high",0,0,auStack_70,&local_58);
          if (cVar3 != '\0') {
            FUN_006e1798(param_1,lVar8 + 0xc,0,local_a8);
            (**(code **)(*param_1 + 0x80))(param_1,local_58);
          }
          uVar9 = uVar9 + 1;
          (**(code **)(*param_1 + 0x70))(param_1);
          (**(code **)(*param_1 + 0x28))(param_1,CONCAT44(uStack_5c,local_60));
          bVar2 = uVar4 <= uVar7;
          uVar7 = uVar7 + 1;
          lVar8 = lVar6;
          if (bVar2) goto LAB_006e39ac;
        }
        bVar2 = uVar7 < uVar4;
        uVar9 = uVar9 + 1;
        uVar7 = uVar7 + 1;
        lVar8 = lVar6;
      } while (bVar2);
    }
LAB_006e39ac:
    (**(code **)(*param_1 + 0x30))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_67,local_68));
  }
  local_a8 = local_78;
  cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar2 = false;
  if (cVar3 != '\0') {
    bVar2 = *(long *)(param_2 + 0xa8) == 0;
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,&LAB_0127f2f0,0,bVar2,local_a8,&local_60);
  if (cVar3 == '\0') {
    if (local_78[0] != '\0') {
      *(undefined8 *)(param_2 + 0xa8) = 0;
    }
  }
  else {
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar3 == '\0') {
      puVar5 = (undefined8 *)FUN_0101d180(param_1);
      lVar8 = FUN_0102a4f4(*puVar5,0x10);
      *(long *)(param_2 + 0xa8) = lVar8;
    }
    else {
      lVar8 = *(long *)(param_2 + 0xa8);
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    cVar3 = (**(code **)(*param_1 + 0x78))
                      (param_1,"values",0,*(long *)(lVar8 + 8) == 0,auStack_70,&local_58);
    if (cVar3 != '\0') {
      FUN_006dd448(param_1,lVar8,lVar8 + 8);
      (**(code **)(*param_1 + 0x80))(param_1,local_58);
    }
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,CONCAT44(uStack_5c,local_60));
  }
  cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar2 = false;
  if (cVar3 != '\0') {
    bVar2 = *(long *)(param_2 + 0xb0) == 0;
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127f2f8,0,bVar2,local_a8,&local_60);
  if (cVar3 == '\0') {
    if (local_78[0] != '\0') {
      *(undefined8 *)(param_2 + 0xb0) = 0;
    }
  }
  else {
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar3 == '\0') {
      puVar5 = (undefined8 *)FUN_0101d180(param_1);
      lVar8 = FUN_0102a4f4(*puVar5,0x20);
      *(long *)(param_2 + 0xb0) = lVar8;
    }
    else {
      lVar8 = *(long *)(param_2 + 0xb0);
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    FUN_006dd5b0(param_1,&LAB_01283458,lVar8,&local_58);
    FUN_006dd5b0(param_1,"alignment",lVar8 + 4,&local_58);
    FUN_006dd5b0(param_1,"addressspace",lVar8 + 8,&local_58);
    FUN_006dd5b0(param_1,"srt_index",lVar8 + 0xc,&local_58);
    cVar3 = (**(code **)(*param_1 + 0x78))(param_1,"sym_restrict",0,0,auStack_70,&local_58);
    if (cVar3 != '\0') {
      FUN_006ddb00(param_1,lVar8 + 0x10,0,auStack_80);
      (**(code **)(*param_1 + 0x80))(param_1,local_58);
    }
    cVar3 = (**(code **)(*param_1 + 0x78))(param_1,"may_read_yuv",0,0,auStack_70,&local_58);
    if (cVar3 != '\0') {
      FUN_006e1798(param_1,lVar8 + 0x11,0,auStack_80);
      (**(code **)(*param_1 + 0x80))(param_1,local_58);
    }
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar3 == '\0') {
      puVar5 = (undefined8 *)FUN_0101d180(param_1);
      lVar6 = FUN_0102a4f4(*puVar5,0x10);
      *(long *)(lVar8 + 0x18) = lVar6;
    }
    else {
      lVar6 = *(long *)(lVar8 + 0x18);
    }
    if (lVar6 != 0) {
      local_58 = 0;
      uStack_50 = 0;
      FUN_006dee1c(param_1,"named_name",lVar6,&local_58,0,auStack_70);
    }
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,CONCAT44(uStack_5c,local_60));
  }
  (**(code **)(*param_1 + 0x70))(param_1);
  return;
}

