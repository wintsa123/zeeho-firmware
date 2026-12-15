// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x58 处的操作。
// rea decompile_all
// name: thunk_FUN_00ec2210
// address: 0xec27f4
// body: available
// range: 0xec27f4-0xec27f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_00ec2210(long param_1,undefined8 *param_2,long param_3)

{
  uint uVar1;
  char cVar2;
  ulong *puVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong *puVar10;
  long lVar11;
  ulong uVar12;
  ulong *puStack_a8;
  ulong uStack_a0;
  ulong *puStack_98;
  ulong *puStack_90;
  ulong *puStack_88;
  uint uStack_80;
  undefined4 uStack_7c;
  ulong auStack_78 [8];
  undefined1 auStack_38 [24];
  undefined1 auStack_20 [24];
  char cStack_8;
  
  if (param_3 != 0) {
    if (param_3 != 1) {
      puStack_88 = auStack_78;
      uStack_7c = 4;
      uStack_80 = 0;
      FUN_00eb5b8c(auStack_38);
      FUN_00eb5b8c(auStack_20);
      cStack_8 = '\0';
      FUN_00ec1f08(param_2,param_3,&puStack_88);
      uVar1 = uStack_80;
      uVar8 = (ulong)uStack_80;
      FUN_00eb82f4(auStack_38,uStack_80);
      FUN_00eb82f4(auStack_20,uVar1);
      puVar10 = puStack_88 + (ulong)uStack_80 * 2;
      puVar9 = puStack_88;
      while (puVar3 = puVar9, puVar9 != puVar10) {
        while( true ) {
          puStack_98 = (ulong *)*puVar3;
          lVar11 = FUN_00eb8cbc(auStack_38,&puStack_98);
          puStack_90 = (ulong *)(puVar3[1] & 0xfffffffffffffffc);
          uVar1 = *(uint *)(lVar11 + 0x10);
          if (*(uint *)(lVar11 + 0x14) <= uVar1) {
            FUN_00ffe354(lVar11 + 8,lVar11 + 0x18,0);
            uVar1 = *(uint *)(lVar11 + 0x10);
          }
          puVar9 = puVar3 + 2;
          *(ulong **)(*(long *)(lVar11 + 8) + (ulong)uVar1 * 8) = puStack_90;
          *(int *)(lVar11 + 0x10) = *(int *)(lVar11 + 0x10) + 1;
          puStack_98 = (ulong *)(puVar3[1] & 0xfffffffffffffff8);
          lVar11 = FUN_00eb8cbc(auStack_20,&puStack_98);
          puStack_90 = (ulong *)(puVar3[1] & 4 | *puVar3 & 0xfffffffffffffffb);
          if (*(uint *)(lVar11 + 0x14) <= *(uint *)(lVar11 + 0x10)) break;
          *(ulong **)(*(long *)(lVar11 + 8) + (ulong)*(uint *)(lVar11 + 0x10) * 8) = puStack_90;
          *(int *)(lVar11 + 0x10) = *(int *)(lVar11 + 0x10) + 1;
          puVar3 = puVar9;
          if (puVar10 == puVar9) goto LAB_00ec2430;
        }
        FUN_00ffe354(lVar11 + 8,lVar11 + 0x18,0);
        *(ulong **)(*(long *)(lVar11 + 8) + (ulong)*(uint *)(lVar11 + 0x10) * 8) = puStack_90;
        *(int *)(lVar11 + 0x10) = *(int *)(lVar11 + 0x10) + 1;
      }
LAB_00ec2430:
      uVar1 = *(uint *)(param_1 + 0x38);
      if (uVar1 < 0x65) {
        uVar12 = (ulong)uVar1;
      }
      else {
        uVar12 = (ulong)uVar1 / 0x28;
      }
      if (uVar12 < uVar8) {
        FUN_00ebee8c(param_1,&puStack_88);
      }
      if ((uVar8 != 0) && (cStack_8 == '\0')) {
        lVar11 = 0;
        do {
          puVar9 = (ulong *)puStack_88[(ulong)uStack_80 * 2 + -2];
          uVar12 = puStack_88[(ulong)uStack_80 * 2 + -1];
          puStack_90 = puVar9;
          uStack_80 = uStack_80 - 1;
          lVar5 = FUN_00eb8cbc(auStack_38,&puStack_90);
          iVar7 = *(int *)(lVar5 + 0x10) + -1;
          *(int *)(lVar5 + 0x10) = iVar7;
          if (iVar7 == 0) {
            puStack_90 = puVar9;
            FUN_00eb833c(auStack_38,&puStack_90);
          }
          puVar10 = (ulong *)(uVar12 & 0xfffffffffffffff8);
          puStack_90 = puVar10;
          lVar5 = FUN_00eb8cbc(auStack_20,&puStack_90);
          iVar7 = *(int *)(lVar5 + 0x10) + -1;
          *(int *)(lVar5 + 0x10) = iVar7;
          if (iVar7 == 0) {
            puStack_90 = puVar10;
            FUN_00eb833c(auStack_20,&puStack_90);
          }
          if (((uint)uVar12 >> 2 & 1) == 0) {
            puStack_a8 = puVar9;
            puVar9 = (ulong *)FUN_00eb61c8(param_1,puVar9);
            if (puVar9 == (ulong *)0x0) {
              uStack_a0 = FUN_00eb61c8(param_1,0);
              lVar5 = FUN_00eb97b0(param_1 + 0x30,&puStack_a8);
              uVar12 = uStack_a0;
              FUN_00eb7dd0(&puStack_90,&puStack_a8,&uStack_a0);
              puStack_98 = puStack_90;
              FUN_00eb7f3c(uVar12 + 0x18,&puStack_98);
              puVar9 = puStack_90;
              puStack_90 = (ulong *)0x0;
              lVar6 = *(long *)(lVar5 + 8);
              *(ulong **)(lVar5 + 8) = puVar9;
              if (lVar6 != 0) {
                FUN_00eb5a60();
                puVar9 = *(ulong **)(lVar5 + 8);
                if (puStack_90 != (ulong *)0x0) {
                  FUN_00eb5a60();
                }
              }
              FUN_00bbdcf8(param_1,&puStack_a8);
            }
            *(undefined1 *)(param_1 + 0x58) = 0;
            lVar5 = FUN_00eb61c8(param_1,puVar10);
            if (lVar5 == 0) {
              FUN_00ec0834(param_1,&puStack_88,puVar9,puVar10);
            }
            else {
              FUN_00ec052c(param_1,&puStack_88,puVar9,lVar5);
            }
          }
          else {
            uVar12 = FUN_00eb61c8(param_1,puVar9);
            if ((uVar12 != 0) &&
               (puVar3 = (ulong *)FUN_00eb61c8(param_1,puVar10), puVar3 != (ulong *)0x0)) {
              uVar4 = FUN_00eb6254(param_1,puVar9,puVar10);
              puVar9 = (ulong *)FUN_00eb61c8(param_1,uVar4);
              if (puVar3 != puVar9) {
                *(undefined1 *)(param_1 + 0x58) = 0;
                if ((uVar12 == puVar3[1]) &&
                   (cVar2 = FUN_00eb95fc(param_1,&puStack_88,puVar3), cVar2 == '\0')) {
                  puStack_90 = (ulong *)*puVar3;
                  FUN_00bbdcf8(param_1,&puStack_90);
                  uVar4 = FUN_00eb61c8(param_1,0);
                  FUN_00ec052c(param_1,&puStack_88,uVar4,puVar3);
                }
                else {
                  FUN_00ebf0dc(param_1,&puStack_88,uVar12,puVar3);
                }
              }
              FUN_00ebf018(param_1,&puStack_88);
            }
          }
        } while ((lVar11 + 1U != uVar8) && (lVar11 = lVar11 + 1, cStack_8 == '\0'));
      }
      FUN_00eb796c(&puStack_88);
      return;
    }
    uStack_a0 = param_2[1];
    if (((uint)uStack_a0 >> 2 & 1) != 0) {
      FUN_00ec092c(param_1,uStack_a0 & 0xfffffffffffffff8,*param_2);
      return;
    }
    uStack_a0 = uStack_a0 & 0xfffffffffffffff8;
    uVar4 = *param_2;
    puVar9 = (ulong *)FUN_00eb61c8();
    if (puVar9 == (ulong *)0x0) {
      puStack_98 = (ulong *)FUN_00eb61c8(param_1,0);
      lVar11 = FUN_00eb97b0(param_1 + 0x30,&uStack_a0);
      puVar9 = puStack_98;
      FUN_00eb7dd0(&puStack_90,&uStack_a0);
      puStack_88 = puStack_90;
      FUN_00eb7f3c(puVar9 + 3);
      puVar9 = puStack_90;
      puStack_90 = (ulong *)0x0;
      lVar5 = *(long *)(lVar11 + 8);
      *(ulong **)(lVar11 + 8) = puVar9;
      if (lVar5 != 0) {
        FUN_00eb5a60();
        puVar9 = *(ulong **)(lVar11 + 8);
        if (puStack_90 != (ulong *)0x0) {
          FUN_00eb5a60();
        }
      }
      FUN_00bbdcf8(param_1,&uStack_a0);
    }
    *(undefined1 *)(param_1 + 0x58) = 0;
    lVar11 = FUN_00eb61c8(param_1,uVar4);
    if (lVar11 == 0) {
      FUN_00ec0834(param_1,0,puVar9,uVar4);
    }
    else {
      FUN_00ec11b4(param_1,puVar9,lVar11);
    }
  }
  return;
}

