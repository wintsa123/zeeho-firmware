// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00426320
// address: 0x426320
// body: available
// range: 0x426320-0x426a83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00426990) */

void FUN_00426320(string *param_1,string *param_2,long param_3,undefined4 param_4)

{
  string *psVar1;
  bool bVar2;
  size_t sVar3;
  long lVar4;
  ulong uVar5;
  string *psVar6;
  string *psVar7;
  string *psVar8;
  string *psVar9;
  string *__src;
  double dVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  double dVar13;
  double dVar14;
  string *local_60;
  ulong local_50;
  undefined8 uStack_48;
  double local_40;
  undefined4 local_38;
  string *local_30;
  size_t local_28;
  ulong local_20;
  undefined8 uStack_18;
  double local_10;
  undefined4 local_8;
  
  if (0x300 < (long)param_2 - (long)param_1) {
    if (param_3 != 0) {
      psVar1 = param_1 + 0x30;
      psVar6 = param_1 + 0x10;
      psVar7 = param_2;
LAB_00426374:
      dVar13 = *(double *)(param_1 + 0x50);
      param_3 = param_3 + -1;
      psVar9 = param_1 + ((((long)psVar7 - (long)param_1 >> 4) * -0x5555555555555555) / 2) * 0x30;
      dVar10 = *(double *)(psVar9 + 0x20);
      if (dVar13 == dVar10) {
        bVar2 = *(int *)(param_1 + 0x58) < *(int *)(psVar9 + 0x28);
      }
      else {
        bVar2 = dVar10 < dVar13;
      }
      psVar8 = psVar7 + -0x30;
      dVar14 = *(double *)(psVar7 + -0x10);
      if (bVar2) {
        if (dVar14 == dVar10) {
          if (*(int *)(psVar9 + 0x28) < *(int *)(psVar7 + -8)) goto LAB_00426704;
        }
        else if (dVar14 < dVar10) {
LAB_00426704:
          FUN_00426268(param_1,psVar9);
          dVar10 = *(double *)(param_1 + 0x50);
          goto LAB_00426470;
        }
        if (dVar14 == dVar13) {
          bVar2 = *(int *)(param_1 + 0x58) < *(int *)(psVar7 + -8);
        }
        else {
          bVar2 = dVar14 < dVar13;
        }
        local_30 = *(string **)param_1;
        if (bVar2) {
          if (psVar6 == local_30) {
            local_20 = *(ulong *)(param_1 + 0x10);
            uStack_18 = *(undefined8 *)(param_1 + 0x18);
            local_30 = (string *)&local_20;
          }
          else {
            local_20 = *(ulong *)(param_1 + 0x10);
          }
          local_28 = *(size_t *)(param_1 + 8);
          local_10 = *(double *)(param_1 + 0x20);
          *(string **)param_1 = psVar6;
          *(undefined8 *)(param_1 + 8) = 0;
          param_1[0x10] = (string)0x0;
          local_8 = *(undefined4 *)(param_1 + 0x28);
          std::__cxx11::string::operator=(param_1,psVar8);
          uVar11 = *(undefined8 *)(psVar7 + -0x10);
          *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(psVar7 + -8);
          *(undefined8 *)(param_1 + 0x20) = uVar11;
          std::__cxx11::string::operator=(psVar8,(string *)&local_30);
          *(undefined4 *)(psVar7 + -8) = local_8;
          *(double *)(psVar7 + -0x10) = local_10;
          if (local_30 != (string *)&local_20) {
            operator_delete(local_30);
          }
        }
        else {
          if (psVar6 == local_30) {
            local_20 = *(ulong *)(param_1 + 0x10);
            uStack_18 = *(undefined8 *)(param_1 + 0x18);
            local_30 = (string *)&local_20;
          }
          else {
            local_20 = *(ulong *)(param_1 + 0x10);
          }
          local_28 = *(size_t *)(param_1 + 8);
          local_10 = *(double *)(param_1 + 0x20);
          *(string **)param_1 = psVar6;
          *(undefined8 *)(param_1 + 8) = 0;
          param_1[0x10] = (string)0x0;
          local_8 = *(undefined4 *)(param_1 + 0x28);
          std::__cxx11::string::operator=(param_1,psVar1);
          *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x58);
          *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_1 + 0x50);
          std::__cxx11::string::operator=(psVar1,(string *)&local_30);
          *(undefined4 *)(param_1 + 0x58) = local_8;
          *(double *)(param_1 + 0x50) = local_10;
          dVar10 = local_10;
          if (local_30 == (string *)&local_20) goto LAB_00426470;
          operator_delete(local_30);
        }
      }
      else {
        if (dVar14 == dVar13) {
          if (*(int *)(param_1 + 0x58) < *(int *)(psVar7 + -8)) goto LAB_004266dc;
        }
        else if (dVar14 < dVar13) {
LAB_004266dc:
          FUN_00426268(param_1,psVar1);
          dVar10 = *(double *)(param_1 + 0x50);
          goto LAB_00426470;
        }
        if (dVar14 == dVar10) {
          if (*(int *)(psVar9 + 0x28) < *(int *)(psVar7 + -8)) goto LAB_0042672c;
        }
        else if (dVar14 < dVar10) {
LAB_0042672c:
          FUN_00426268(param_1,psVar8);
          dVar10 = *(double *)(param_1 + 0x50);
          goto LAB_00426470;
        }
        if (*(string **)param_1 == psVar6) {
          local_20 = *(ulong *)(param_1 + 0x10);
          uStack_18 = *(undefined8 *)(param_1 + 0x18);
          local_30 = (string *)&local_20;
        }
        else {
          local_20 = *(ulong *)(param_1 + 0x10);
          local_30 = *(string **)param_1;
        }
        local_28 = *(size_t *)(param_1 + 8);
        local_10 = *(double *)(param_1 + 0x20);
        *(string **)param_1 = psVar6;
        *(undefined8 *)(param_1 + 8) = 0;
        param_1[0x10] = (string)0x0;
        local_8 = *(undefined4 *)(param_1 + 0x28);
        std::__cxx11::string::operator=(param_1,psVar9);
        uVar11 = *(undefined8 *)(psVar9 + 0x20);
        *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(psVar9 + 0x28);
        *(undefined8 *)(param_1 + 0x20) = uVar11;
        std::__cxx11::string::operator=(psVar9,(string *)&local_30);
        *(undefined4 *)(psVar9 + 0x28) = local_8;
        *(double *)(psVar9 + 0x20) = local_10;
        if (local_30 != (string *)&local_20) {
          operator_delete(local_30);
        }
      }
      dVar10 = *(double *)(param_1 + 0x50);
LAB_00426470:
      dVar13 = *(double *)(param_1 + 0x20);
      psVar9 = psVar7;
      param_2 = psVar1;
      if (dVar10 == dVar13) goto LAB_004265d0;
LAB_00426488:
      bVar2 = dVar13 < dVar10;
      do {
        if (!bVar2) {
          psVar8 = psVar9 + -0x30;
          do {
            while( true ) {
              psVar9 = psVar8;
              if (*(double *)(psVar9 + 0x20) == dVar13) break;
              psVar8 = psVar9 + -0x30;
              if (dVar13 <= *(double *)(psVar9 + 0x20)) goto LAB_004264d4;
            }
            psVar8 = psVar9 + -0x30;
          } while (*(int *)(param_1 + 0x28) < *(int *)(psVar9 + 0x28));
LAB_004264d4:
          if (psVar9 <= param_2) {
            FUN_00426320(param_2,psVar7,param_3,param_4);
            if ((long)param_2 - (long)param_1 < 0x301) {
              return;
            }
            psVar7 = param_2;
            if (param_3 == 0) break;
            goto LAB_00426374;
          }
          psVar8 = param_2 + 0x10;
          if (psVar8 == *(string **)param_2) {
            local_20 = *(ulong *)(param_2 + 0x10);
            uStack_18 = *(undefined8 *)(param_2 + 0x18);
            local_30 = (string *)&local_20;
          }
          else {
            local_20 = *(ulong *)(param_2 + 0x10);
            local_30 = *(string **)param_2;
          }
          local_28 = *(size_t *)(param_2 + 8);
          *(string **)param_2 = psVar8;
          *(undefined8 *)(param_2 + 8) = 0;
          param_2[0x10] = (string)0x0;
          local_8 = *(undefined4 *)(param_2 + 0x28);
          __src = psVar9 + 0x10;
          local_10 = dVar10;
          if (*(string **)psVar9 == __src) {
            sVar3 = *(size_t *)(psVar9 + 8);
            lVar4 = 0;
            if (sVar3 != 0) {
              if (sVar3 == 1) {
                param_2[0x10] = psVar9[0x10];
                lVar4 = *(long *)(psVar9 + 8);
              }
              else {
                psVar8 = memcpy(psVar8,__src,sVar3);
                lVar4 = *(long *)(psVar9 + 8);
              }
            }
            *(long *)(param_2 + 8) = lVar4;
            psVar8[lVar4] = (string)0x0;
            psVar8 = *(string **)psVar9;
          }
          else {
            *(string **)param_2 = *(string **)psVar9;
            *(undefined8 *)(param_2 + 8) = *(undefined8 *)(psVar9 + 8);
            *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(psVar9 + 0x10);
            *(string **)psVar9 = __src;
            psVar8 = __src;
          }
          *(undefined8 *)(psVar9 + 8) = 0;
          *psVar8 = (string)0x0;
          uVar11 = *(undefined8 *)(psVar9 + 0x20);
          *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(psVar9 + 0x28);
          *(undefined8 *)(param_2 + 0x20) = uVar11;
          psVar8 = *(string **)psVar9;
          if (local_30 == (string *)&local_20) {
            if (local_28 != 0) {
              if (local_28 == 1) {
                *psVar8 = local_20._0_1_;
                psVar8 = *(string **)psVar9;
              }
              else {
                memcpy(psVar8,(string *)&local_20,local_28);
                psVar8 = *(string **)psVar9;
              }
            }
            *(size_t *)(psVar9 + 8) = local_28;
            psVar8[local_28] = (string)0x0;
          }
          else {
            if (psVar8 == __src) {
              *(string **)psVar9 = local_30;
              *(size_t *)(psVar9 + 8) = local_28;
              *(ulong *)(psVar9 + 0x10) = local_20;
            }
            else {
              uVar5 = *(ulong *)(psVar9 + 0x10);
              *(string **)psVar9 = local_30;
              *(size_t *)(psVar9 + 8) = local_28;
              *(ulong *)(psVar9 + 0x10) = local_20;
              if (psVar8 != (string *)0x0) {
                local_30 = psVar8;
                local_20 = uVar5;
                goto LAB_00426590;
              }
            }
            local_30 = (string *)&local_20;
          }
LAB_00426590:
          local_28 = 0;
          *local_30 = (string)0x0;
          *(undefined4 *)(psVar9 + 0x28) = local_8;
          *(double *)(psVar9 + 0x20) = local_10;
          if (local_30 != (string *)&local_20) {
            operator_delete(local_30);
          }
          dVar13 = *(double *)(param_1 + 0x20);
        }
        dVar10 = *(double *)(param_2 + 0x50);
        param_2 = param_2 + 0x30;
        if (dVar10 != dVar13) goto LAB_00426488;
LAB_004265d0:
        bVar2 = *(int *)(param_2 + 0x28) < *(int *)(param_1 + 0x28);
      } while( true );
    }
    psVar1 = param_1 + 0x10;
    psVar6 = param_2 + -0x20;
    FUN_00426100(param_1,param_2);
    do {
      local_60 = *(string **)(psVar6 + -0x10);
      if (local_60 == psVar6) {
        local_50 = *(ulong *)psVar6;
        uStack_48 = *(undefined8 *)(psVar6 + 8);
        local_60 = (string *)&local_50;
      }
      else {
        local_50 = *(ulong *)psVar6;
      }
      uVar11 = *(undefined8 *)(psVar6 + -8);
      local_40 = *(double *)(psVar6 + 0x10);
      *(string **)(psVar6 + -0x10) = psVar6;
      *(undefined8 *)(psVar6 + -8) = 0;
      *psVar6 = (string)0x0;
      local_38 = *(undefined4 *)(psVar6 + 0x18);
      if (*(string **)param_1 == psVar1) {
        sVar3 = *(size_t *)(param_1 + 8);
        lVar4 = 0;
        if (sVar3 != 0) {
          if (sVar3 == 1) {
            *psVar6 = param_1[0x10];
            lVar4 = *(long *)(param_1 + 8);
          }
          else {
            memcpy(psVar6,psVar1,sVar3);
            lVar4 = *(long *)(param_1 + 8);
          }
        }
        *(long *)(psVar6 + -8) = lVar4;
        *(undefined1 *)(*(long *)(psVar6 + -0x10) + lVar4) = 0;
        psVar7 = *(string **)param_1;
      }
      else {
        *(string **)(psVar6 + -0x10) = *(string **)param_1;
        *(undefined8 *)(psVar6 + -8) = *(undefined8 *)(param_1 + 8);
        *(undefined8 *)psVar6 = *(undefined8 *)(param_1 + 0x10);
        *(string **)param_1 = psVar1;
        psVar7 = psVar1;
      }
      *(undefined8 *)(param_1 + 8) = 0;
      *psVar7 = (string)0x0;
      psVar7 = psVar6 + (-0x10 - (long)param_1);
      uVar12 = *(undefined8 *)(param_1 + 0x20);
      *(undefined4 *)(psVar6 + 0x18) = *(undefined4 *)(param_1 + 0x28);
      *(undefined8 *)(psVar6 + 0x10) = uVar12;
      if (local_60 == (string *)&local_50) {
        uStack_18 = uStack_48;
        local_30 = (string *)&local_20;
      }
      else {
        local_30 = local_60;
      }
      local_20 = local_50;
      local_50 = local_50 & 0xffffffffffffff00;
      local_10 = local_40;
      local_8 = local_38;
      local_28 = uVar11;
      FUN_00425d08(param_1,0,((long)psVar7 >> 4) * -0x5555555555555555,&local_30,param_4);
      if (local_30 != (string *)&local_20) {
        operator_delete(local_30);
      }
      psVar6 = psVar6 + -0x30;
    } while (0x30 < (long)psVar7);
  }
  return;
}

