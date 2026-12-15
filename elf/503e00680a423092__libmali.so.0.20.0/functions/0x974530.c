// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00974530
// address: 0x974530
// body: available
// range: 0x974530-0x974a7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00974530(long param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  char *pcVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  undefined8 local_e0;
  char *local_c8;
  int local_c0;
  char *local_b8;
  uint local_b0;
  undefined4 local_ac;
  char local_a8;
  undefined1 local_a7;
  undefined8 local_20;
  void *local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  lVar9 = 0;
  local_e0 = 0;
  lVar3 = FUN_0095077c(*(undefined8 *)(param_1 + 8));
  FUN_009744ac(param_1);
  FUN_00967e0c(param_1);
  plVar13 = *(long **)(param_1 + 0x238);
  plVar8 = *(long **)(param_1 + 0x240);
  if (0x1f < (ulong)((long)plVar8 - (long)plVar13)) {
    lVar9 = *(long *)(*(long *)(*(long *)(param_1 + 8) + 0x70) + 0x2e0);
    local_e0 = *(undefined8 *)(lVar9 + -0x18);
  }
  if (plVar13 != plVar8) {
    do {
      lVar12 = plVar13[1];
      if (*(int *)(*(long *)(lVar12 + 0x50) + 0x24) != 3) {
        FUN_0097fc4c(lVar12);
        lVar11 = *(long *)(lVar12 + 0x158);
        lVar10 = lVar12;
        if (((*(char *)(param_1 + 0xedd) == '\0') || (*(ulong **)(lVar12 + 0x28) == (ulong *)0x0))
           || ((**(ulong **)(lVar12 + 0x28) & 0xfffffffffffffff8) == 0)) {
          if (lVar11 != 0) {
            FUN_009678e4(param_1,*(undefined8 *)(lVar11 + 0x50),lVar11);
            goto LAB_009746f0;
          }
        }
        else {
          FUN_009678e4(param_1,*(undefined8 *)(lVar12 + 0x50),lVar12);
          lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 8) + 0x70) + 0x2e0);
          FUN_009813d8(lVar12,lVar12 + 8,0x2130,lVar6,*(undefined8 *)(lVar6 + -0x18));
          lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 8) + 0x70) + 0x2e0);
          FUN_009813d8(lVar11,lVar11 + 8,0x2130,lVar6,*(undefined8 *)(lVar6 + -0x18));
          uVar5 = *(undefined8 *)(param_1 + 8);
          FUN_00ff3f68(&local_b8);
          local_8 = 0;
          local_18 = (void *)0x0;
          local_10 = 0;
          local_c = 0;
          local_20 = uVar5;
          uVar5 = FUN_0099a0ec(&local_b8,lVar9,local_e0,lVar12 + 8);
          operator_delete(local_18);
          if (*(ushort *)(*(long *)(*(long *)(*(long *)(param_1 + 8) + 0x88) + 8) + 0x4c0) < 5) {
            local_b8 = (char *)CONCAT53(local_b8._3_5_,0x10000);
            local_b8 = (char *)CONCAT62(local_b8._2_6_,7);
            FUN_0097e9e0(lVar12,lVar12 + 0x10,0x2131,&local_b8,uVar5);
            local_b8 = (char *)CONCAT53(local_b8._3_5_,0x10000);
            local_b8 = (char *)CONCAT62(local_b8._2_6_,7);
            FUN_0097e9e0(lVar11,lVar11 + 0x10,0x2131,&local_b8,uVar5);
          }
          else {
            *(undefined8 *)(lVar12 + 0x230) = uVar5;
            *(undefined8 *)(lVar11 + 0x230) = uVar5;
          }
          if ((*(ushort *)(*(long *)(*(long *)(*(long *)(param_1 + 8) + 0x88) + 8) + 0x4c0) < 5) &&
             (*(int *)(param_1 + 0xfe8) != 0)) {
            FUN_009810f4(lVar11,lVar11 + 8,0x2132,*(undefined8 *)(*(long *)(lVar3 + 0x98) + 8));
          }
          if (lVar11 != 0) {
LAB_009746f0:
            lVar10 = lVar11;
          }
        }
        if (*(int *)(param_1 + 0x1200) == 0) {
LAB_00974734:
          uVar2 = *(uint *)(lVar12 + 0x1d0);
          if (uVar2 != 0) {
LAB_0097473c:
            if ((uVar2 < 2) || (*(char *)(param_1 + 0xed4) == '\0')) {
              *(undefined8 *)(lVar10 + 0x1f8) = **(undefined8 **)(lVar12 + 0x1c8);
              uVar2 = *(uint *)(lVar12 + 0x1d0);
            }
            else {
              local_b8 = (char *)CONCAT53(local_b8._3_5_,0x10000);
              local_b8 = (char *)CONCAT62(local_b8._2_6_,1);
              FUN_0097e9e0(lVar10,lVar10 + 0x10,0x11,&local_b8,0);
              uVar2 = *(uint *)(lVar12 + 0x1d0);
            }
            local_ac = 2;
            local_b8 = &local_a8;
            local_b0 = 0;
            if (uVar2 != 0) {
              local_ac = 2;
              local_b0 = 0;
              uVar7 = (ulong)uVar2;
              if (&local_b8 != (char **)(lVar12 + 0x1c8)) {
                pcVar4 = *(char **)(lVar12 + 0x1c8);
                if (pcVar4 == (char *)(lVar12 + 0x1d8)) {
                  if (2 < uVar7) {
                    FUN_00ffe354(&local_b8,&local_a8,uVar7,0x10);
                    pcVar4 = *(char **)(lVar12 + 0x1c8);
                    uVar7 = (ulong)*(uint *)(lVar12 + 0x1d0);
                  }
                  if (uVar7 != 0) {
                    memcpy(local_b8,pcVar4,uVar7 << 4);
                  }
                  *(undefined4 *)(lVar12 + 0x1d0) = 0;
                  local_b0 = uVar2;
                }
                else {
                  local_ac = *(undefined4 *)(lVar12 + 0x1d4);
                  *(char **)(lVar12 + 0x1c8) = (char *)(lVar12 + 0x1d8);
                  *(undefined4 *)(lVar12 + 0x1d4) = 0;
                  *(undefined4 *)(lVar12 + 0x1d0) = 0;
                  local_b8 = pcVar4;
                  local_b0 = uVar2;
                }
              }
            }
            FUN_009a1e40(lVar10,lVar10 + 8,&local_b8);
            if (local_b8 != &local_a8) {
              free(local_b8);
            }
          }
          if (4 < *(ushort *)(*(long *)(*(long *)(*(long *)(param_1 + 8) + 0x88) + 8) + 0x4c0)) {
            if (*(char *)(lVar10 + 0x14c) != '\0') {
              FUN_009803a8(lVar10);
            }
            if ((*(int *)(param_1 + 0x4b0) != 0) && (*(char *)(param_1 + 0xedd) == '\0')) {
              FUN_00981ae8(lVar10);
            }
          }
        }
        else {
          if ((4 < *(ushort *)(*(long *)(*(long *)(*(long *)(param_1 + 8) + 0x88) + 8) + 0x4c0)) ||
             (((lVar11 != 0 && (*(ulong **)(lVar12 + 0x28) != (ulong *)0x0)) &&
              ((**(ulong **)(lVar12 + 0x28) & 0xfffffffffffffff8) != 0)))) {
            FUN_0099f790(lVar10);
            goto LAB_00974734;
          }
          uVar2 = *(uint *)(lVar12 + 0x1d0);
          if (uVar2 != 0) goto LAB_0097473c;
        }
        if (*(long *)(*plVar13 + (ulong)*(uint *)(*plVar13 + 8) * -8 + 0x40) != 0) {
          FUN_009810f4(lVar10,lVar10 + 8,0x43,*(undefined8 *)(lVar10 + 0x168),
                       *(undefined8 *)(*(long *)(lVar3 + 0xa0) + 8));
        }
      }
      plVar13 = plVar13 + 2;
    } while (plVar8 != plVar13);
  }
  local_a7 = 1;
  local_b8 = "llvm.dbg.cu";
  local_a8 = '\x03';
  pcVar4 = (char *)FUN_00efdacc(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x688),&local_b8);
  local_b0 = 0;
  local_b8 = pcVar4;
  FUN_00efe4b8(&local_b8);
  local_c0 = 0;
  if (pcVar4 != (char *)0x0) {
    local_c0 = FUN_00ef12d0(pcVar4);
  }
  local_c8 = pcVar4;
  FUN_00efe4b8(&local_c8);
  iVar1 = local_c0;
  while (local_b0 != iVar1) {
    while (lVar3 = FUN_00efe4ac(&local_b8), *(long *)(lVar3 + 0x28) != 0) {
      FUN_00972f24(param_1,lVar3);
      local_b0 = local_b0 + 1;
      FUN_00efe4b8(&local_b8);
      if (local_b0 == iVar1) goto LAB_009748fc;
    }
    local_b0 = local_b0 + 1;
    FUN_00efe4b8(&local_b8);
  }
LAB_009748fc:
  FUN_0097a880(param_1 + 0xca0);
  if (*(char *)(param_1 + 0xedd) != '\0') {
    FUN_0097a880(param_1 + 0xee0);
  }
  return;
}

