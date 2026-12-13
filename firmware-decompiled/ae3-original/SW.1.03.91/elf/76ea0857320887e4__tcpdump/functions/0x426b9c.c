// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00426b9c
// address: 0x426b9c
// body: available
// range: 0x426b9c-0x426eef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_00426b9c(long param_1,byte *param_2,long param_3)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined *puVar6;
  byte *pbVar7;
  ulong uVar8;
  code *pcVar9;
  byte *pbVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  byte *pbVar14;
  
  uVar3 = FUN_00426b0c();
  if (uVar3 != 0xffffffff) {
    uVar11 = (ulong)uVar3;
    if ((*(long *)(param_1 + 0x80) != 0) && (param_2 <= (byte *)(*(long *)(param_1 + 0x80) + -1))) {
      bVar1 = *param_2;
      uVar3 = (uint)bVar1;
      pbVar14 = param_2 + 1;
      pbVar10 = pbVar14 + uVar11;
      if ((bVar1 & 0xc0) == 0xc0) {
        pbVar10 = (byte *)0x0;
      }
      if (bVar1 == 0) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_0048d0bf);
        return pbVar10;
      }
      uVar12 = (int)param_2 - (int)param_3;
      bVar2 = false;
      do {
        pbVar7 = *(byte **)(param_1 + 0x80);
        if (pbVar7 <= pbVar14) {
          return pbVar10;
        }
        if ((uVar3 & 0xc0) == 0xc0) {
          if (!bVar2) {
            pbVar10 = pbVar14 + 1;
          }
          if (pbVar7 == (byte *)0x0) {
            return (byte *)0x0;
          }
          if (pbVar7 + -1 < pbVar14) {
            return (byte *)0x0;
          }
          uVar4 = (uint)*pbVar14 | (uVar3 & 0x3f) << 8;
          if (uVar12 <= uVar4) {
            (**(code **)(param_1 + 0x98))(param_1,"<BAD PTR>");
            return (byte *)0x0;
          }
          uVar8 = param_3 + (ulong)uVar4;
          uVar3 = FUN_00426b0c(param_1,uVar8);
          uVar11 = (ulong)uVar3;
          if (uVar3 == 0xffffffff) {
            return (byte *)0x0;
          }
          if (*(long *)(param_1 + 0x80) == 0) {
            return (byte *)0x0;
          }
          if (*(long *)(param_1 + 0x80) - 1U < uVar8) {
            return (byte *)0x0;
          }
          pbVar14 = (byte *)(uVar8 + 1);
          uVar3 = (uint)*(byte *)(param_3 + (ulong)uVar4);
          bVar2 = true;
          uVar12 = uVar4;
        }
        else {
          if ((uVar3 & 0xc0) == 0x40) {
            if ((uVar3 & 0xffffff3f) != 1) {
              (**(code **)(param_1 + 0x98))(param_1,"<ELT %d>");
              return (byte *)0x0;
            }
            if (pbVar7 == (byte *)0x0) {
              return (byte *)0x0;
            }
            if (pbVar7 + -1 < pbVar14) {
              return (byte *)0x0;
            }
            uVar3 = (uint)*pbVar14;
            if (uVar3 == 0) {
              uVar3 = 0x100;
            }
            uVar13 = (ulong)uVar3;
            (**(code **)(param_1 + 0x98))(param_1,&DAT_0047df9b);
            uVar8 = uVar13;
            pbVar7 = pbVar14;
            while( true ) {
              pbVar7 = pbVar7 + 1;
              pcVar9 = *(code **)(param_1 + 0x98);
              iVar5 = (int)uVar8;
              if (pbVar14 + (uVar13 + 3 >> 2) + 1 <= pbVar7 || iVar5 < 8) break;
              if ((*(long *)(param_1 + 0x80) == 0) ||
                 ((byte *)(*(long *)(param_1 + 0x80) + -1) < pbVar7)) goto LAB_00426e90;
              (*pcVar9)(param_1,&DAT_0048d033,*pbVar7);
              uVar8 = (ulong)(iVar5 - 8);
            }
            if (iVar5 < 5) {
              if (iVar5 != 0) {
                if ((*(long *)(param_1 + 0x80) == 0) ||
                   ((byte *)(*(long *)(param_1 + 0x80) + -1) < pbVar7)) goto LAB_00426e90;
                puVar6 = &DAT_004898bb;
                uVar3 = 0xf << (ulong)(4U - iVar5 & 0x1f) & (uint)(*pbVar7 >> 4);
                goto LAB_00426d9c;
              }
            }
            else {
              if ((*(long *)(param_1 + 0x80) == 0) ||
                 ((byte *)(*(long *)(param_1 + 0x80) + -1) < pbVar7)) {
LAB_00426e90:
                (*pcVar9)(param_1,&DAT_0047df9f,uVar13);
                return (byte *)0x0;
              }
              puVar6 = &DAT_0048d033;
              uVar3 = 0xff << (ulong)(8U - iVar5 & 0x1f) & (uint)*pbVar7;
LAB_00426d9c:
              (*pcVar9)(param_1,puVar6,uVar3);
            }
            (**(code **)(param_1 + 0x98))(param_1,&DAT_0047dfa2,uVar13);
            if (pbVar14 + (uVar13 + 3 >> 2) + 1 == (byte *)0x0) {
              return (byte *)0x0;
            }
          }
          else {
            iVar5 = FUN_0046c14c(param_1,pbVar14,uVar11);
            if (iVar5 != 0) {
              return (byte *)0x0;
            }
          }
          pbVar7 = pbVar14 + uVar11;
          (**(code **)(param_1 + 0x98))(param_1,&DAT_0048d0bf);
          uVar4 = FUN_00426b0c(param_1,pbVar7);
          uVar11 = (ulong)uVar4;
          if (uVar4 == 0xffffffff) {
            return (byte *)0x0;
          }
          if (*(long *)(param_1 + 0x80) == 0) {
            return (byte *)0x0;
          }
          if ((byte *)(*(long *)(param_1 + 0x80) + -1) < pbVar7) {
            return (byte *)0x0;
          }
          pbVar14 = pbVar7 + 1;
          uVar3 = (uint)*pbVar7;
          if (!bVar2) {
            pbVar10 = pbVar10 + (uVar4 + 1);
          }
        }
        if (uVar3 == 0) {
          return pbVar10;
        }
      } while( true );
    }
  }
  return (byte *)0x0;
}

