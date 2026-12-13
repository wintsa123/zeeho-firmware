// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_009624c0
// address: 0x9624c0
// body: available
// range: 0x9624c0-0x962817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_009624c0(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined1 **ppuVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  size_t __size;
  uint uVar8;
  long lVar9;
  long *plVar10;
  undefined8 local_180;
  undefined8 *local_178;
  undefined1 *local_170;
  undefined4 local_168;
  undefined4 local_164;
  undefined1 auStack_160 [128];
  undefined8 local_e0;
  undefined4 local_d8;
  undefined2 local_d4;
  undefined1 local_d2;
  undefined1 *local_d0;
  uint local_c8;
  undefined4 local_c4;
  undefined1 auStack_c0 [192];
  
  local_168 = 0;
  local_170 = auStack_160;
  local_164 = 0x20;
  FUN_00960ef8(&local_e0,param_2);
  FUN_00fec5ac(&local_170,local_d4);
  FUN_00fec5ac(&local_170,local_d2);
  if (local_c8 != 0) {
    lVar9 = ((ulong)(local_c8 - 1) + 1) * 0x10;
    lVar5 = 0;
    do {
      while( true ) {
        puVar3 = local_d0;
        lVar1 = lVar5 + 0x10;
        FUN_00fec5ac(&local_170,*(undefined2 *)(local_d0 + lVar5));
        FUN_00fec5ac(&local_170,*(undefined2 *)(puVar3 + lVar5 + 2));
        if (*(short *)(puVar3 + lVar5 + 2) != 0x21) break;
        FUN_00fec61c(&local_170,*(undefined8 *)(puVar3 + lVar5 + 8));
        lVar5 = lVar1;
        if (lVar1 == lVar9) goto LAB_00962584;
      }
      lVar5 = lVar1;
    } while (lVar1 != lVar9);
  }
LAB_00962584:
  puVar4 = (undefined8 *)FUN_00fed10c(param_1 + 1,&local_170,&local_180);
  if (puVar4 == (undefined8 *)0x0) {
    plVar10 = (long *)*param_1;
    lVar9 = *plVar10;
    lVar5 = (lVar9 + 0xfU & 0xfffffffffffffff0) - lVar9;
    plVar10[10] = plVar10[10] + 0xe0;
    if ((ulong)(plVar10[1] - lVar9) < lVar5 + 0xe0U) {
      uVar8 = *(uint *)(plVar10 + 3);
      __size = 0x40000000000;
      if (uVar8 >> 7 < 0x1e) {
        __size = 0x1000L << ((ulong)(uVar8 >> 7) & 0x3f);
      }
      puVar6 = malloc(__size);
      if (puVar6 == (undefined8 *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar8 = *(uint *)(plVar10 + 3);
      }
      local_178 = puVar6;
      if (*(uint *)((long)plVar10 + 0x1c) <= uVar8) {
        FUN_00ffe354(plVar10 + 2,plVar10 + 4,0,8);
        uVar8 = *(uint *)(plVar10 + 3);
      }
      puVar4 = (undefined8 *)((long)puVar6 + 0xfU & 0xfffffffffffffff0);
      *(undefined8 **)(plVar10[2] + (ulong)uVar8 * 8) = local_178;
      plVar10[1] = (long)puVar6 + __size;
      *plVar10 = (long)(puVar4 + 0x1c);
      *(int *)(plVar10 + 3) = (int)plVar10[3] + 1;
    }
    else {
      puVar4 = (undefined8 *)(lVar9 + lVar5);
      *plVar10 = (long)(puVar4 + 0x1c);
    }
    uVar8 = local_c8;
    puVar6 = puVar4 + 4;
    *puVar4 = local_e0;
    puVar4[2] = puVar6;
    *(undefined4 *)(puVar4 + 1) = local_d8;
    *(undefined4 *)(puVar4 + 3) = 0;
    *(undefined2 *)((long)puVar4 + 0xc) = local_d4;
    *(undefined4 *)((long)puVar4 + 0x1c) = 0xc;
    *(undefined1 *)((long)puVar4 + 0xe) = local_d2;
    if ((local_c8 != 0) && (ppuVar2 = (undefined1 **)(puVar4 + 2), ppuVar2 != &local_d0)) {
      if (local_d0 == auStack_c0) {
        uVar7 = (ulong)local_c8;
        if (0xc < uVar7) {
          FUN_00ffe354(ppuVar2,puVar6,uVar7,0x10);
          puVar6 = (undefined8 *)puVar4[2];
          uVar7 = (ulong)local_c8;
        }
        if (uVar7 != 0) {
          memcpy(puVar6,local_d0,uVar7 << 4);
        }
        *(uint *)(puVar4 + 3) = uVar8;
        local_c8 = 0;
      }
      else {
        *ppuVar2 = local_d0;
        *(uint *)(puVar4 + 3) = local_c8;
        local_c8 = 0;
        *(undefined4 *)((long)puVar4 + 0x1c) = local_c4;
        local_c4 = 0;
        local_d0 = auStack_c0;
      }
    }
    puVar6 = (undefined8 *)param_1[5];
    local_178 = puVar4;
    if (puVar6 == (undefined8 *)param_1[6]) {
      FUN_009623e4(param_1 + 4,&local_178);
      lVar5 = param_1[5];
    }
    else {
      lVar5 = 0;
      if (puVar6 != (undefined8 *)0x0) {
        *puVar6 = puVar4;
        lVar5 = param_1[5];
      }
      lVar5 = lVar5 + 8;
      param_1[5] = lVar5;
    }
    *(int *)(local_178 + 1) = (int)(lVar5 - param_1[4] >> 3);
    *(int *)(param_2 + 0x18) = (int)((long)(param_1[5] - param_1[4]) >> 3);
    FUN_00fecf2c(param_1 + 1,local_178,local_180);
    puVar4 = local_178;
  }
  else {
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(puVar4 + 1);
  }
  if (local_d0 != auStack_c0) {
    free(local_d0);
  }
  if (local_170 != auStack_160) {
    free(local_170);
  }
  return puVar4;
}

