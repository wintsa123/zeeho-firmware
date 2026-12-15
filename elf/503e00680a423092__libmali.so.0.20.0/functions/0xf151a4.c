// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00f151a4
// address: 0xf151a4
// body: available
// range: 0xf151a4-0xf15703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f151a4(long *param_1,undefined8 *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined8 *local_30;
  uint local_28;
  undefined4 local_24;
  undefined8 uStack_20;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  cVar1 = FUN_00ec8d54(param_2);
  if (cVar1 == '\0') {
    if (*(long *)param_2[-3] == param_2[3]) {
      if ((*(byte *)(param_2 + 4) & 0xf) != 10) goto LAB_00f1522c;
      cVar1 = FUN_00e8e9b0();
      if (cVar1 == '\0') {
        local_18[0] = "\'common\' global must have a zero initializer!";
      }
      else if ((*(byte *)(param_2 + 10) & 1) == 0) {
        if (param_2[6] == 0) goto LAB_00f1522c;
        local_18[0] = "\'common\' global may not be in a Comdat!";
      }
      else {
        local_18[0] = "\'common\' global may not be marked constant!";
      }
    }
    else {
      local_18[0] = "Global variable initializer type does not match global variable type!";
    }
LAB_00f151f4:
    local_7 = 1;
    local_8 = 3;
    local_30 = param_2;
    FUN_00f14dbc(param_1,local_18);
  }
  else {
LAB_00f1522c:
    if ((*(byte *)((long)param_2 + 0x17) >> 5 & 1) != 0) {
      auVar11 = FUN_00f0c9c8(param_2);
      if ((auVar11._8_8_ == 0x11) &&
         (iVar2 = memcmp(auVar11._0_8_,"llvm.global_ctors",0x11), iVar2 == 0)) {
LAB_00f153ec:
        cVar1 = FUN_00ec8d54(param_2);
        if ((cVar1 == '\0') && ((*(byte *)(param_2 + 4) & 0xf) != 6)) {
LAB_00f1536c:
          local_18[0] = "invalid linkage for intrinsic global variable";
        }
        else {
          if (*(char *)(param_2[3] + 8) != '\x0e') goto LAB_00f15310;
          lVar8 = *(long *)(param_2[3] + 0x18);
          if (*(char *)(lVar8 + 8) == '\r') {
            uVar6 = FUN_00f04e94(param_1[8]);
            uVar6 = FUN_00f07954(uVar6,0);
            lVar10 = thunk_FUN_00f09308(uVar6,*(undefined4 *)(param_1[7] + 0xc));
            if (*(int *)(lVar8 + 0xc) - 2U < 2) {
              uVar6 = FUN_00f05728(lVar8,0);
              cVar1 = FUN_00f04408(uVar6,0x20);
              if (((cVar1 != '\0') && (lVar5 = FUN_00f05728(lVar8,1), lVar10 == lVar5)) &&
                 ((*(int *)(lVar8 + 0xc) != 3 ||
                  ((lVar8 = FUN_00f05728(lVar8,2), *(char *)(lVar8 + 8) == '\x0f' &&
                   (cVar1 = FUN_00f04408(*(undefined8 *)(lVar8 + 0x18),8), cVar1 != '\0'))))))
              goto LAB_00f15310;
            }
          }
          else {
            uVar6 = FUN_00f04e94(param_1[8]);
            uVar6 = FUN_00f07954(uVar6,0);
            thunk_FUN_00f09308(uVar6,*(undefined4 *)(param_1[7] + 0xc));
          }
LAB_00f15448:
          local_18[0] = "wrong type for intrinsic global variable";
        }
        goto LAB_00f151f4;
      }
      auVar11 = FUN_00f0c9c8(param_2);
      if ((auVar11._8_8_ == 0x11) &&
         (iVar2 = memcmp(auVar11._0_8_,"llvm.global_dtors",0x11), iVar2 == 0)) goto LAB_00f153ec;
LAB_00f15310:
      if ((*(byte *)((long)param_2 + 0x17) >> 5 & 1) != 0) {
        auVar11 = FUN_00f0c9c8(param_2);
        if ((auVar11._8_8_ != 9) || (iVar2 = memcmp(auVar11._0_8_,"llvm.used",9), iVar2 != 0)) {
          auVar11 = FUN_00f0c9c8(param_2);
          if ((auVar11._8_8_ != 0x12) ||
             (iVar2 = memcmp(auVar11._0_8_,"llvm.compiler.used",0x12), iVar2 != 0))
          goto LAB_00f15234;
        }
        cVar1 = FUN_00ec8d54(param_2);
        if ((cVar1 == '\0') && ((*(byte *)(param_2 + 4) & 0xf) != 6)) goto LAB_00f1536c;
        if (*(char *)(param_2[3] + 8) == '\x0e') {
          if (*(char *)(*(long *)(param_2[3] + 0x18) + 8) != '\x0f') goto LAB_00f15448;
          cVar1 = FUN_00ec8d54(param_2);
          if (cVar1 == '\0') {
            lVar8 = param_2[-3];
            if (*(char *)(lVar8 + 0x10) != '\x06') {
              lVar10 = *param_1;
              local_7 = 1;
              local_18[0] = "wrong initalizer for intrinsic global variable";
              local_8 = 3;
              if (lVar10 == 0) {
                *(undefined1 *)(param_1 + 9) = 1;
                return;
              }
              FUN_01011af4(local_18,lVar10);
              puVar4 = *(undefined1 **)(lVar10 + 0x18);
              if (puVar4 < *(undefined1 **)(lVar10 + 0x10)) {
                *(undefined1 **)(lVar10 + 0x18) = puVar4 + 1;
                *puVar4 = 10;
                lVar10 = *param_1;
              }
              else {
                FUN_0101f140(lVar10,10);
                lVar10 = *param_1;
              }
              *(undefined1 *)(param_1 + 9) = 1;
              if (lVar10 == 0) {
                return;
              }
              FUN_00f1304c(param_1,lVar8);
              return;
            }
            auVar11 = FUN_0094f5a4(lVar8);
            puVar9 = auVar11._0_8_;
            if (puVar9 != auVar11._8_8_) {
              do {
                uVar6 = *puVar9;
                puVar9 = puVar9 + 3;
                local_30 = (undefined8 *)FUN_00f0cf04(uVar6);
                if ((*(byte *)(local_30 + 2) != 3) && (1 < *(byte *)(local_30 + 2))) {
                  local_18[0] = "invalid llvm.used member";
LAB_00f15664:
                  local_7 = 1;
                  local_8 = 3;
                  FUN_00f15110(param_1,local_18,&local_30);
                  return;
                }
                if ((*(byte *)((long)local_30 + 0x17) >> 5 & 1) == 0) {
                  local_18[0] = "members of llvm.used must be named";
                  goto LAB_00f15664;
                }
              } while (auVar11._8_8_ != puVar9);
            }
          }
        }
      }
    }
LAB_00f15234:
    local_30 = &uStack_20;
    local_28 = 0;
    local_24 = 1;
    FUN_00efd234(param_2,0,&local_30);
    puVar9 = local_30 + local_28;
    if (local_30 == puVar9) {
LAB_00f15388:
      cVar1 = FUN_00ec8d54(param_2);
      if (cVar1 == '\0') {
        FUN_00f13640(param_1,param_2[-3]);
        FUN_00f14e50(param_1,param_2);
        if (local_30 == &uStack_20) {
          return;
        }
        free(local_30);
        return;
      }
      FUN_00f14e50(param_1,param_2);
    }
    else {
      pcVar3 = (char *)*local_30;
      cVar1 = *pcVar3;
      puVar7 = local_30;
      while (cVar1 == '\a') {
        puVar7 = puVar7 + 1;
        FUN_00f14628(param_1,pcVar3);
        if (puVar7 == puVar9) goto LAB_00f15388;
        pcVar3 = (char *)*puVar7;
        cVar1 = *pcVar3;
      }
      local_7 = 1;
      local_18[0] = "!dbg attachment of global variable must be a DIGlobalVariableExpression";
      local_8 = 3;
      FUN_00f13e54(param_1,local_18);
    }
    if (local_30 != &uStack_20) {
      free(local_30);
      return;
    }
  }
  return;
}

