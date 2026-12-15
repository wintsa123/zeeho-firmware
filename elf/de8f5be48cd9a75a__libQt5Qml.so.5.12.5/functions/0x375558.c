// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: QQmlJS::Parser::reparseAsQualifiedId
// address: 0x375558
// body: available
// range: 0x375558-0x3758eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlJS::Parser::reparseAsQualifiedId(QQmlJS::AST::ExpressionNode*) */

undefined8 __thiscall QQmlJS::Parser::reparseAsQualifiedId(Parser *this,ExpressionNode *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined8 uVar15;
  uint local_a0;
  uint local_9c;
  undefined1 *local_98;
  undefined1 auStack_90 [64];
  uint local_50 [2];
  undefined8 local_48;
  undefined4 auStack_40 [16];
  
  local_a0 = 4;
  local_9c = 0;
  local_98 = auStack_90;
  local_48 = auStack_40;
  local_50[0] = 4;
  local_50[1] = 0;
  puVar7 = local_48;
  while (puVar9 = puVar7, local_48 != puVar9) {
    puVar7 = puVar9 + -4;
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = 0;
      puVar9[-3] = 0;
      puVar9[-2] = 0;
      puVar9[-1] = 0;
    }
  }
  do {
    puVar10 = local_98;
    if (param_1 == (ExpressionNode *)0x0) {
LAB_003758e4:
      uVar15 = 0;
LAB_00375894:
      if (local_48 != auStack_40) {
        free(local_48);
      }
      if (local_98 != auStack_90) {
        free(local_98);
      }
      return uVar15;
    }
    if (*(int *)(param_1 + 8) != 0x19) {
      if (*(int *)(param_1 + 8) == 0x23) {
        puVar12 = (undefined8 *)FUN_001cc040(*(undefined8 *)(this + 8),0x38);
        FUN_003804ac(puVar12,param_1 + 0x10);
        uVar15 = *(undefined8 *)(param_1 + 0x28);
        puVar12[5] = *(undefined8 *)(param_1 + 0x20);
        puVar12[6] = uVar15;
        for (lVar14 = (long)(int)(local_9c - 1) << 4;
            ((long)(int)(local_9c - 1) - (ulong)local_9c) * 0x10 != lVar14; lVar14 = lVar14 + -0x10)
        {
          puVar13 = (undefined8 *)FUN_001cc040(*(undefined8 *)(this + 8),0x38);
          uVar15 = *(undefined8 *)(local_98 + lVar14);
          *puVar13 = &PTR_LAB_003ec6d8;
          puVar13[3] = uVar15;
          *(undefined4 *)(puVar13 + 4) = *(undefined4 *)(local_98 + lVar14 + 8);
          *(undefined4 *)((long)puVar13 + 0x24) = *(undefined4 *)(local_98 + lVar14 + 0xc);
          uVar15 = puVar12[2];
          *(undefined4 *)(puVar13 + 1) = 0x6c;
          puVar13[2] = uVar15;
          puVar13[5] = 0;
          puVar13[6] = 0;
          uVar15 = *(undefined8 *)((long)local_48 + lVar14);
          uVar5 = ((undefined8 *)((long)local_48 + lVar14))[1];
          puVar12[2] = puVar13;
          puVar13[5] = uVar15;
          puVar13[6] = uVar5;
          puVar12 = puVar13;
        }
        uVar15 = puVar12[2];
        puVar12[2] = 0;
        goto LAB_00375894;
      }
      goto LAB_003758e4;
    }
    uVar1 = *(undefined4 *)(param_1 + 0x20);
    uVar2 = *(undefined4 *)(param_1 + 0x24);
    lVar14 = (long)(int)local_9c;
    uVar15 = *(undefined8 *)(param_1 + 0x18);
    if (local_9c == local_a0) {
      uVar6 = local_9c * 2;
      if (local_9c != uVar6) {
        if ((int)uVar6 < 5) {
          uVar6 = 4;
          local_98 = auStack_90;
        }
        else {
          local_98 = malloc(-(ulong)((local_9c & 0x7fffffff) >> 0x1e) & 0xfffffff000000000 |
                            (ulong)uVar6 << 4);
        }
        memcpy(local_98,puVar10,lVar14 << 4);
        local_a0 = uVar6;
      }
      if ((puVar10 != auStack_90) && (puVar10 != local_98)) {
        free(puVar10);
      }
      puVar10 = local_98 + lVar14 * 0x10;
      *(undefined8 *)(local_98 + lVar14 * 0x10) = uVar15;
    }
    else {
      puVar10 = local_98 + lVar14 * 0x10;
      *(undefined8 *)(local_98 + lVar14 * 0x10) = uVar15;
    }
    puVar7 = local_48;
    uVar6 = local_50[1];
    *(undefined4 *)(puVar10 + 8) = uVar1;
    *(undefined4 *)(puVar10 + 0xc) = uVar2;
    if (local_50[1] == local_50[0]) {
      uVar8 = local_50[1] * 2;
      uVar1 = *(undefined4 *)(param_1 + 0x38);
      uVar3 = *(undefined4 *)(param_1 + 0x3c);
      uVar2 = *(undefined4 *)(param_1 + 0x40);
      uVar4 = *(undefined4 *)(param_1 + 0x44);
      if (local_50[1] != uVar8) {
        if ((int)uVar8 < 5) {
          uVar8 = 4;
          local_48 = auStack_40;
        }
        else {
          local_48 = malloc(-(ulong)((local_50[1] & 0x7fffffff) >> 0x1e) & 0xfffffff000000000 |
                            (ulong)uVar8 << 4);
        }
        local_50[1] = 0;
        while( true ) {
          local_50[0] = uVar8;
          if ((int)uVar6 <= (int)local_50[1]) break;
          uVar11 = -(ulong)(local_50[1] >> 0x1f) & 0xfffffff000000000 | (ulong)local_50[1] << 4;
          puVar12 = (undefined8 *)((long)local_48 + uVar11);
          if (puVar12 != (undefined8 *)0x0) {
            puVar13 = (undefined8 *)((long)puVar7 + uVar11);
            uVar15 = puVar13[1];
            *puVar12 = *puVar13;
            puVar12[1] = uVar15;
          }
          local_50[1] = local_50[1] + 1;
        }
      }
      local_50[1] = uVar6;
      if ((puVar7 != auStack_40) && (local_48 != puVar7)) {
        free(puVar7);
      }
      do {
        puVar12 = (undefined8 *)(local_48 + (long)(int)local_50[1] * 4);
        uVar8 = local_50[1];
        while( true ) {
          local_50[1] = uVar8 + 1;
          if ((int)uVar6 <= (int)uVar8) {
            if (puVar12 != (undefined8 *)0x0) {
              *(undefined4 *)puVar12 = uVar1;
              *(undefined4 *)((long)puVar12 + 4) = uVar3;
              *(undefined4 *)(puVar12 + 1) = uVar2;
              *(undefined4 *)((long)puVar12 + 0xc) = uVar4;
            }
            goto LAB_003757ac;
          }
          if (puVar12 != (undefined8 *)0x0) break;
          puVar12 = (undefined8 *)&DAT_00000010;
          uVar8 = local_50[1];
        }
        *puVar12 = 0;
        puVar12[1] = 0;
      } while( true );
    }
    uVar6 = local_50[1] + 1;
    puVar12 = (undefined8 *)(local_48 + (long)(int)local_50[1] * 4);
    local_50[1] = uVar6;
    if (puVar12 != (undefined8 *)0x0) {
      uVar15 = *(undefined8 *)(param_1 + 0x40);
      *puVar12 = *(undefined8 *)(param_1 + 0x38);
      puVar12[1] = uVar15;
    }
LAB_003757ac:
    param_1 = *(ExpressionNode **)(param_1 + 0x10);
    local_9c = local_9c + 1;
  } while( true );
}

