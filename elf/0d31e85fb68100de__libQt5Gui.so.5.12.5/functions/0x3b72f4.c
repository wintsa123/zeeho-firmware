// 功能：功能未能确认；可见对 QMessageLogger::warning 的调用。
// rea decompile_all
// name: FUN_003b72f4
// address: 0x3b72f4
// body: available
// range: 0x3b72f4-0x3b78ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b72f4(long param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  long lVar8;
  code *pcVar9;
  ulong extraout_x12;
  int iVar10;
  long lVar11;
  undefined8 in_stack_ffffffffffffff60;
  undefined4 uVar12;
  undefined8 in_stack_ffffffffffffff68;
  char local_20 [24];
  char *local_8;
  
  cVar2 = FUN_003b66a4(*(undefined4 *)(param_1 + 0x1c));
  if (cVar2 == '\0') {
    uVar1 = *(uint *)(param_1 + 0x10);
    if (uVar1 == 0x8c18) {
      iVar10 = 0;
      if (((*(uint *)(param_1 + 0xb0) ^ 0xffffffff) & 0x2008) != 0) {
        pcVar7 = "1D array textures are not supported";
        goto LAB_003b74b8;
      }
      for (; uVar12 = (undefined4)((ulong)in_stack_ffffffffffffff60 >> 0x20),
          iVar10 < *(int *)(param_1 + 0x34); iVar10 = iVar10 + 1) {
        uVar3 = FUN_003bc0b8(iVar10,*(undefined4 *)(param_1 + 0x24));
        in_stack_ffffffffffffff60 = CONCAT44(uVar12,param_3);
        FUN_003bc198(*(undefined8 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0x18),
                     *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),iVar10,
                     *(undefined4 *)(param_1 + 0x1c),uVar3,*(undefined4 *)(param_1 + 0x38),0,param_2
                     ,in_stack_ffffffffffffff60,0);
      }
    }
    else if (uVar1 < 0x8c19) {
      if (uVar1 == 0x806f) {
        iVar10 = 0;
        if ((*(uint *)(param_1 + 0xb0) >> 4 & 1) == 0) {
          pcVar7 = "3D textures are not supported";
          goto LAB_003b74b8;
        }
        while( true ) {
          uVar3 = (undefined4)((ulong)in_stack_ffffffffffffff68 >> 0x20);
          uVar12 = (undefined4)((ulong)in_stack_ffffffffffffff60 >> 0x20);
          if (*(int *)(param_1 + 0x34) <= iVar10) break;
          uVar4 = FUN_003bc0b8(iVar10,*(undefined4 *)(param_1 + 0x24));
          uVar6 = FUN_003bc0b8(iVar10,*(undefined4 *)(param_1 + 0x28));
          uVar5 = FUN_003bc0b8(iVar10,*(undefined4 *)(param_1 + 0x2c));
          in_stack_ffffffffffffff60 = CONCAT44(uVar12,param_2);
          in_stack_ffffffffffffff68 = CONCAT44(uVar3,param_3);
          FUN_003bc150(*(undefined8 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0x18),
                       *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),iVar10,
                       *(undefined4 *)(param_1 + 0x1c),uVar4,uVar6,uVar5,0,in_stack_ffffffffffffff60
                       ,in_stack_ffffffffffffff68,0);
          iVar10 = iVar10 + 1;
        }
      }
      else {
        if (uVar1 < 0x8070) {
          if (uVar1 == 0xde0) {
            iVar10 = 0;
            if ((*(uint *)(param_1 + 0xb0) >> 0xd & 1) == 0) {
              pcVar7 = "1D textures are not supported";
              goto LAB_003b74b8;
            }
            for (; iVar10 < *(int *)(param_1 + 0x34); iVar10 = iVar10 + 1) {
              uVar12 = *(undefined4 *)(param_1 + 0x10);
              uVar4 = *(undefined4 *)(param_1 + 0x14);
              uVar3 = *(undefined4 *)(param_1 + 0x18);
              uVar6 = *(undefined4 *)(param_1 + 0x1c);
              uVar5 = FUN_003bc0b8(iVar10,*(undefined4 *)(param_1 + 0x24));
              lVar11 = *(long *)(param_1 + 0xa0);
              pcVar9 = *(code **)(lVar11 + 200);
              lVar8 = (long)*(ulong *)(lVar11 + 0xd0) >> 1;
              if ((*(ulong *)(lVar11 + 0xd0) & 1) != 0) {
                pcVar9 = *(code **)(pcVar9 + *(long *)(lVar11 + lVar8));
              }
              (*pcVar9)(lVar11 + lVar8,uVar3,uVar12,uVar4,iVar10,uVar6,uVar5,0,param_2,param_3,0);
            }
            goto LAB_003b7334;
          }
          if (uVar1 != 0xde1) goto LAB_003b7334;
        }
        else if (uVar1 != 0x84f5) {
          if (uVar1 == 0x8513) {
            lVar8 = 0;
            local_20[0] = '\x15';
            local_20[1] = -0x7b;
            local_20[2] = '\0';
            local_20[3] = '\0';
            local_20[4] = '\x16';
            local_20[5] = -0x7b;
            local_20[6] = '\0';
            local_20[7] = '\0';
            local_20[8] = '\x17';
            local_20[9] = -0x7b;
            local_20[10] = '\0';
            local_20[0xb] = '\0';
            local_20[0xc] = '\x18';
            local_20[0xd] = -0x7b;
            local_20[0xe] = '\0';
            local_20[0xf] = '\0';
            local_20[0x10] = '\x19';
            local_20[0x11] = -0x7b;
            local_20[0x12] = '\0';
            local_20[0x13] = '\0';
            local_20[0x14] = '\x1a';
            local_20[0x15] = -0x7b;
            local_20[0x16] = '\0';
            local_20[0x17] = '\0';
            do {
              for (iVar10 = 0; uVar12 = (undefined4)((ulong)in_stack_ffffffffffffff60 >> 0x20),
                  iVar10 < *(int *)(param_1 + 0x34); iVar10 = iVar10 + 1) {
                uVar3 = FUN_003bc0b8(iVar10,*(undefined4 *)(param_1 + 0x24));
                uVar4 = FUN_003bc0b8(iVar10,*(undefined4 *)(param_1 + 0x28));
                in_stack_ffffffffffffff60 = CONCAT44(uVar12,param_3);
                FUN_003bc198(*(undefined8 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0x18),
                             *(undefined4 *)(local_20 + lVar8 * 4),*(undefined4 *)(param_1 + 0x14),
                             iVar10,*(undefined4 *)(param_1 + 0x1c),uVar3,uVar4,0,param_2,
                             in_stack_ffffffffffffff60,0);
              }
              lVar8 = lVar8 + 1;
            } while (lVar8 != 6);
          }
          goto LAB_003b7334;
        }
        for (iVar10 = 0; uVar12 = (undefined4)((ulong)in_stack_ffffffffffffff60 >> 0x20),
            iVar10 < *(int *)(param_1 + 0x34); iVar10 = iVar10 + 1) {
          uVar3 = FUN_003bc0b8(iVar10,*(undefined4 *)(param_1 + 0x24));
          uVar4 = FUN_003bc0b8(iVar10,*(undefined4 *)(param_1 + 0x28));
          in_stack_ffffffffffffff60 = CONCAT44(uVar12,param_3);
          FUN_003bc198(*(undefined8 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0x18),
                       *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),iVar10,
                       *(undefined4 *)(param_1 + 0x1c),uVar3,uVar4,0,param_2,
                       in_stack_ffffffffffffff60,0);
        }
      }
    }
    else if (uVar1 == 0x9009) {
      iVar10 = 0;
      if ((*(uint *)(param_1 + 0xb0) >> 7 & 1) == 0) {
        pcVar7 = "Cubemap Array textures are not supported";
        goto LAB_003b74b8;
      }
      while( true ) {
        uVar3 = (undefined4)((ulong)in_stack_ffffffffffffff68 >> 0x20);
        uVar12 = (undefined4)((ulong)in_stack_ffffffffffffff60 >> 0x20);
        if (*(int *)(param_1 + 0x34) <= iVar10) break;
        uVar4 = FUN_003bc0b8(iVar10,*(undefined4 *)(param_1 + 0x24));
        uVar6 = FUN_003bc0b8(iVar10,*(undefined4 *)(param_1 + 0x28));
        in_stack_ffffffffffffff60 = CONCAT44(uVar12,param_2);
        in_stack_ffffffffffffff68 = CONCAT44(uVar3,param_3);
        FUN_003bc150(*(undefined8 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0x18),
                     *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),iVar10,
                     *(undefined4 *)(param_1 + 0x1c),uVar4,uVar6,*(int *)(param_1 + 0x38) * 6,0,
                     in_stack_ffffffffffffff60,in_stack_ffffffffffffff68,0);
        iVar10 = iVar10 + 1;
      }
    }
    else if (uVar1 < 0x900a) {
      if (uVar1 == 0x8c1a) {
        iVar10 = 0;
        if ((*(uint *)(param_1 + 0xb0) >> 3 & 1) == 0) {
          pcVar7 = "Array textures are not supported";
          goto LAB_003b74b8;
        }
        while( true ) {
          uVar3 = (undefined4)((ulong)in_stack_ffffffffffffff68 >> 0x20);
          uVar12 = (undefined4)((ulong)in_stack_ffffffffffffff60 >> 0x20);
          if (*(int *)(param_1 + 0x34) <= iVar10) break;
          uVar4 = FUN_003bc0b8(iVar10,*(undefined4 *)(param_1 + 0x24));
          uVar6 = FUN_003bc0b8(iVar10,*(undefined4 *)(param_1 + 0x28));
          in_stack_ffffffffffffff60 = CONCAT44(uVar12,param_2);
          in_stack_ffffffffffffff68 = CONCAT44(uVar3,param_3);
          FUN_003bc150(*(undefined8 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0x18),
                       *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),iVar10,
                       *(undefined4 *)(param_1 + 0x1c),uVar4,uVar6,*(undefined4 *)(param_1 + 0x38),0
                       ,in_stack_ffffffffffffff60,in_stack_ffffffffffffff68,0);
          iVar10 = iVar10 + 1;
        }
      }
      else if (uVar1 == 0x8c2a) {
        pcVar7 = "Buffer textures do not allocate storage";
LAB_003b74b8:
        local_8 = "default";
        local_20[0x10] = '\0';
        local_20[0x11] = '\0';
        local_20[0x12] = '\0';
        local_20[0x13] = '\0';
        local_20[0x14] = '\0';
        local_20[0x15] = '\0';
        local_20[0x16] = '\0';
        local_20[0x17] = '\0';
        local_20[8] = '\0';
        local_20[9] = '\0';
        local_20[10] = '\0';
        local_20[0xb] = '\0';
        local_20[0xc] = '\0';
        local_20[0xd] = '\0';
        local_20[0xe] = '\0';
        local_20[0xf] = '\0';
        local_20[0] = '\x02';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        local_20[4] = '\0';
        local_20[5] = '\0';
        local_20[6] = '\0';
        local_20[7] = '\0';
        QMessageLogger::warning(local_20,pcVar7);
        return;
      }
    }
    else if (uVar1 == 0x9100) {
      if ((*(uint *)(param_1 + 0xb0) >> 5 & 1) == 0) {
        pcVar7 = "Multisample textures are not supported";
        goto LAB_003b74b8;
      }
      lVar8 = *(long *)(param_1 + 0xa0);
      pcVar9 = *(code **)(lVar8 + 0x118);
      lVar11 = (long)*(ulong *)(lVar8 + 0x120) >> 1;
      if ((*(ulong *)(lVar8 + 0x120) & 1) != 0) {
        pcVar9 = *(code **)(pcVar9 + *(long *)(lVar8 + lVar11));
      }
      (*pcVar9)(lVar8 + lVar11,*(undefined4 *)(param_1 + 0x18),0x9100,
                *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x40),
                extraout_x12 & 0xffffffff,*(undefined4 *)(param_1 + 0x24),
                *(undefined4 *)(param_1 + 0x28),*(undefined1 *)(param_1 + 0x44));
    }
    else if (uVar1 == 0x9102) {
      if ((*(uint *)(param_1 + 0xb0) & 0x28) != 0x28) {
        pcVar7 = "Multisample array textures are not supported";
        goto LAB_003b74b8;
      }
      lVar8 = *(long *)(param_1 + 0xa0);
      pcVar9 = *(code **)(lVar8 + 0x108);
      lVar11 = (long)*(ulong *)(lVar8 + 0x110) >> 1;
      if ((*(ulong *)(lVar8 + 0x110) & 1) != 0) {
        pcVar9 = *(code **)(pcVar9 + *(long *)(lVar8 + lVar11));
      }
      (*pcVar9)(lVar8 + lVar11,*(undefined4 *)(param_1 + 0x18),0x9102,
                *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x40),
                extraout_x12 & 0xffffffff,*(undefined4 *)(param_1 + 0x24),
                *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x38),
                *(undefined1 *)(param_1 + 0x44));
    }
  }
LAB_003b7334:
  *(undefined1 *)(param_1 + 0x9e) = 1;
  return;
}

