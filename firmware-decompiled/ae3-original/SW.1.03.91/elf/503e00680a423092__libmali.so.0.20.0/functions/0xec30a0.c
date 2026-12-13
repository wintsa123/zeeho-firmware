// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x40 处的操作。
// rea decompile_all
// name: thunk_FUN_00ec2afc
// address: 0xec30a0
// body: available
// range: 0xec30a0-0xec30a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_00ec2afc(long param_1,undefined8 *param_2,long param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  uint uVar3;
  char cVar4;
  long *plVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  ulong *puVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uStack_98;
  ulong uStack_90;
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
      FUN_00ec27f8(param_2,param_3,&puStack_88);
      uVar3 = uStack_80;
      uVar12 = (ulong)uStack_80;
      FUN_00eb82f4(auStack_38,uStack_80);
      FUN_00eb82f4(auStack_20,uVar3);
      puVar2 = puStack_88 + (ulong)uStack_80 * 2;
      puVar1 = puStack_88;
      while (puVar14 = puVar1, puVar1 != puVar2) {
        while( true ) {
          uStack_98 = *puVar14;
          lVar15 = FUN_00eb8cbc(auStack_38,&uStack_98);
          uStack_90 = puVar14[1] & 0xfffffffffffffffc;
          uVar3 = *(uint *)(lVar15 + 0x10);
          if (*(uint *)(lVar15 + 0x14) <= uVar3) {
            FUN_00ffe354(lVar15 + 8,lVar15 + 0x18,0);
            uVar3 = *(uint *)(lVar15 + 0x10);
          }
          puVar1 = puVar14 + 2;
          *(ulong *)(*(long *)(lVar15 + 8) + (ulong)uVar3 * 8) = uStack_90;
          *(int *)(lVar15 + 0x10) = *(int *)(lVar15 + 0x10) + 1;
          uStack_98 = puVar14[1] & 0xfffffffffffffff8;
          lVar15 = FUN_00eb8cbc(auStack_20,&uStack_98);
          uStack_90 = puVar14[1] & 4 | *puVar14 & 0xfffffffffffffffb;
          if (*(uint *)(lVar15 + 0x14) <= *(uint *)(lVar15 + 0x10)) break;
          *(ulong *)(*(long *)(lVar15 + 8) + (ulong)*(uint *)(lVar15 + 0x10) * 8) = uStack_90;
          *(int *)(lVar15 + 0x10) = *(int *)(lVar15 + 0x10) + 1;
          puVar14 = puVar1;
          if (puVar2 == puVar1) goto LAB_00ec2d54;
        }
        FUN_00ffe354(lVar15 + 8,lVar15 + 0x18,0);
        *(ulong *)(*(long *)(lVar15 + 8) + (ulong)*(uint *)(lVar15 + 0x10) * 8) = uStack_90;
        *(int *)(lVar15 + 0x10) = *(int *)(lVar15 + 0x10) + 1;
      }
LAB_00ec2d54:
      uVar3 = *(uint *)(param_1 + 0x20);
      if (uVar3 < 0x65) {
        uVar13 = (ulong)uVar3;
      }
      else {
        uVar13 = (ulong)uVar3 / 0x28;
      }
      if (uVar13 < uVar12) {
        FUN_00ebc628(param_1,&puStack_88);
      }
      if ((uVar12 != 0) && (cStack_8 == '\0')) {
        lVar15 = 0;
        do {
          uVar13 = puStack_88[(ulong)uStack_80 * 2 + -2];
          uVar17 = puStack_88[(ulong)uStack_80 * 2 + -1];
          uStack_90 = uVar13;
          uStack_80 = uStack_80 - 1;
          lVar9 = FUN_00eb8cbc(auStack_38,&uStack_90);
          iVar11 = *(int *)(lVar9 + 0x10) + -1;
          *(int *)(lVar9 + 0x10) = iVar11;
          if (iVar11 == 0) {
            uStack_90 = uVar13;
            FUN_00eb833c(auStack_38,&uStack_90);
          }
          uVar16 = uVar17 & 0xfffffffffffffff8;
          uStack_90 = uVar16;
          lVar9 = FUN_00eb8cbc(auStack_20,&uStack_90);
          iVar11 = *(int *)(lVar9 + 0x10) + -1;
          *(int *)(lVar9 + 0x10) = iVar11;
          if (iVar11 == 0) {
            uStack_90 = uVar16;
            FUN_00eb833c(auStack_20,&uStack_90);
          }
          if (((uint)uVar17 >> 2 & 1) == 0) {
            lVar9 = FUN_00eb6090(param_1,uVar13);
            if (lVar9 != 0) {
              *(undefined1 *)(param_1 + 0x40) = 0;
              lVar10 = FUN_00eb6090(param_1,uVar16);
              if (lVar10 == 0) {
                FUN_00ec1080(param_1,&puStack_88,lVar9,uVar16);
              }
              else {
                FUN_00ec0de8(param_1,&puStack_88,lVar9,lVar10);
              }
            }
          }
          else {
            lVar9 = FUN_00eb6090(param_1,uVar13);
            if ((lVar9 != 0) && (lVar10 = FUN_00eb6090(param_1,uVar16), lVar10 != 0)) {
              uVar7 = FUN_00eb611c(param_1,uVar13,uVar16);
              lVar8 = FUN_00eb6090(param_1,uVar7);
              if (lVar10 != lVar8) {
                *(undefined1 *)(param_1 + 0x40) = 0;
                if ((lVar9 == *(long *)(lVar10 + 8)) &&
                   (cVar4 = FUN_00eba0b0(param_1,&puStack_88,lVar10), cVar4 == '\0')) {
                  FUN_00ebc98c(param_1,&puStack_88,lVar10);
                }
                else {
                  FUN_00ebc81c(param_1,&puStack_88,lVar9,lVar10);
                }
              }
            }
          }
        } while ((lVar15 + 1U != uVar12) && (lVar15 = lVar15 + 1, cStack_8 == '\0'));
      }
      FUN_00eb635c(&puStack_88);
      return;
    }
    uVar12 = param_2[1];
    if (((uint)uVar12 >> 2 & 1) == 0) {
      lVar15 = FUN_00eb6090(param_1,*param_2);
      if (lVar15 != 0) {
        *(undefined1 *)(param_1 + 0x40) = 0;
        lVar9 = FUN_00eb6090(param_1,uVar12 & 0xfffffffffffffff8);
        if (lVar9 == 0) {
          FUN_00ec1080(param_1,0,lVar15,uVar12 & 0xfffffffffffffff8);
        }
        else {
          FUN_00ec1860(param_1,lVar15,lVar9);
        }
      }
    }
    else {
      uVar7 = *param_2;
      lVar15 = FUN_00eb6090(param_1,uVar7);
      if ((lVar15 != 0) &&
         (plVar5 = (long *)FUN_00eb6090(param_1,uVar12 & 0xfffffffffffffff8), plVar5 != (long *)0x0)
         ) {
        uVar7 = FUN_00eb611c(param_1,uVar7,uVar12 & 0xfffffffffffffff8);
        plVar6 = (long *)FUN_00eb6090(param_1,uVar7);
        if (plVar5 != plVar6) {
          *(undefined1 *)(param_1 + 0x40) = 0;
          if (lVar15 == plVar5[1]) {
            puStack_88 = *(ulong **)(*plVar5 + 8);
            FUN_009bb0e4(&puStack_88);
            puVar1 = puStack_88;
            uStack_80 = 0;
            puStack_88 = auStack_78;
            uStack_7c = 8;
            FUN_00cdc280(&puStack_88,puVar1,0);
            puVar2 = puStack_88;
            puVar1 = puStack_88 + uStack_80;
            if (puStack_88 != puVar1) {
              puVar14 = puStack_88;
              do {
                uVar12 = *puVar14;
                puVar14 = puVar14 + 1;
                lVar9 = FUN_00eb6090(param_1,uVar12);
                if ((lVar9 != 0) &&
                   (lVar10 = *plVar5, lVar9 = FUN_00eb611c(param_1,lVar10,uVar12), lVar10 != lVar9))
                {
                  if (puVar2 != auStack_78) {
                    free(puVar2);
                  }
                  goto LAB_00ec2cec;
                }
              } while (puVar1 != puVar14);
            }
            if (puVar2 != auStack_78) {
              free(puVar2);
            }
            FUN_00ebc98c(param_1,0,plVar5);
          }
          else {
LAB_00ec2cec:
            FUN_00ebc81c(param_1,0,lVar15,plVar5);
          }
        }
      }
    }
  }
  return;
}

