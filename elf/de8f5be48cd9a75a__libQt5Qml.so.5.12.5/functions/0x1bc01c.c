// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001bc01c
// address: 0x1bc01c
// body: available
// range: 0x1bc01c-0x1bc5bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bc01c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,uint param_4,int param_5
                 ,int param_6,uint param_7,long param_8,long param_9)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  long ****pppplVar6;
  long lVar7;
  undefined8 *puVar8;
  long ***ppplVar9;
  long ****pppplVar10;
  int iVar11;
  long ****local_f0;
  long ****local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  int local_c0;
  int local_bc [11];
  undefined8 *local_90;
  int local_88;
  undefined4 local_78 [12];
  undefined8 local_48;
  int local_40;
  uint local_3c [15];
  
  uVar5 = 1 << (ulong)(param_7 & 0x1f);
  FUN_001baa1c(&local_90);
  if ((uVar5 & *(uint *)(local_90 + 4)) == 0) {
    FUN_001bd304(&local_90,*(int *)((long)local_90 + 0x1c) - local_88);
    local_90 = (undefined8 *)*local_90;
    local_88 = 0;
  }
  else if (0 < local_88) {
    local_90 = (undefined8 *)
               FUN_001ba5d4(local_90,local_90[2],*(undefined4 *)(local_90 + 3),local_88,
                            *(uint *)(local_90 + 4) & 0xdfffffff);
    iVar11 = local_88;
    local_90 = (undefined8 *)*local_90;
    local_88 = 0;
    *(int *)(local_90 + 3) = *(int *)(local_90 + 3) + iVar11;
    *(int *)((long)local_90 + 0x1c) = *(int *)((long)local_90 + 0x1c) - iVar11;
  }
  iVar11 = *(int *)((long)param_1 + 0xc4);
  local_e0 = 0;
  local_d8 = 0;
  local_d0 = 0;
  local_f0 = (long ****)&local_f0;
  local_e8 = (long ****)&local_f0;
  do {
    while( true ) {
      if (param_6 < 1) {
        if (((undefined8 *)*param_1 != local_90) && (param_1 != local_90)) {
          lVar7 = local_90[1];
          if ((*(long *)(lVar7 + 0x10) == local_90[2]) &&
             (((*(long *)(lVar7 + 0x10) == 0 ||
               (*(int *)(local_90 + 3) == *(int *)(lVar7 + 0x18) + *(int *)(lVar7 + 0x1c))) &&
              (uVar5 = *(uint *)(local_90 + 4), *(uint *)(lVar7 + 0x20) == (uVar5 & 0xdfffffff)))))
          {
            local_88 = *(int *)(lVar7 + 0x1c);
            *(int *)(lVar7 + 0x1c) = *(int *)((long)local_90 + 0x1c) + local_88;
            *(uint *)(lVar7 + 0x20) = uVar5;
            lVar7 = FUN_001ba634();
            local_90 = *(undefined8 **)(lVar7 + 8);
          }
        }
        FUN_001bd27c(&local_48,&local_90);
        local_3c[0] = param_4;
        local_3c[1] = 1 << (ulong)(param_4 & 0x1f);
        FUN_001ba8ac(&local_48,param_5 - local_3c[(long)(int)param_4 + 3]);
        if (0 < local_40) {
          local_48 = (undefined8 *)
                     FUN_001ba5d4(local_48,local_48[2],*(undefined4 *)(local_48 + 3),local_40,
                                  *(uint *)(local_48 + 4) & 0xdfffffff);
          local_48 = (undefined8 *)*local_48;
          *(int *)(local_48 + 3) = *(int *)(local_48 + 3) + local_40;
          *(int *)((long)local_48 + 0x1c) = *(int *)((long)local_48 + 0x1c) - local_40;
          local_40 = 0;
        }
        for (pppplVar10 = local_e8; (long *****)pppplVar10 != &local_f0;
            pppplVar10 = (long ****)pppplVar10[1]) {
          iVar11 = *(int *)((long)pppplVar10 + 0x1c);
          ppplVar9 = pppplVar10[2];
          if ((((param_1 == local_48) || (ppplVar9 != (long ***)local_48[2])) ||
              ((ppplVar9 != (long ***)0x0 &&
               (*(int *)(local_48 + 3) != iVar11 + *(int *)(pppplVar10 + 3))))) ||
             (*(uint *)(pppplVar10 + 4) != (*(uint *)(local_48 + 4) & 0xdfffffff))) {
            local_48 = (undefined8 *)
                       FUN_001ba5d4(local_48,ppplVar9,*(undefined4 *)(pppplVar10 + 3),iVar11,
                                    *(undefined4 *)(pppplVar10 + 4));
          }
          else {
            *(int *)(local_48 + 3) = *(int *)(local_48 + 3) - iVar11;
            *(int *)((long)local_48 + 0x1c) = *(int *)((long)local_48 + 0x1c) + iVar11;
          }
        }
        if ((undefined8 *)*param_1 != local_48) {
          lVar7 = local_48[1];
          if ((*(long *)(lVar7 + 0x10) == local_48[2]) &&
             ((iVar11 = *(int *)(lVar7 + 0x1c), *(long *)(lVar7 + 0x10) == 0 ||
              ((*(int *)(local_48 + 3) == iVar11 + *(int *)(lVar7 + 0x18) &&
               (*(uint *)(lVar7 + 0x20) == (*(uint *)(local_48 + 4) & 0xdfffffff))))))) {
            *(int *)(lVar7 + 0x1c) = *(int *)((long)local_48 + 0x1c) + iVar11;
            *(undefined4 *)(lVar7 + 0x20) = *(undefined4 *)(local_48 + 4);
            local_40 = iVar11;
            lVar7 = FUN_001ba634();
            local_48 = *(undefined8 **)(lVar7 + 8);
          }
        }
        local_c8 = 0;
        local_c0 = 0;
        lVar7 = 0;
        do {
          lVar1 = lVar7 + 4;
          *(undefined4 *)((long)local_bc + lVar7) = *(undefined4 *)((long)local_3c + lVar7 + 0xc);
          lVar7 = lVar1;
        } while (lVar1 != 0x2c);
        pppplVar10 = local_f0;
        while ((long *****)pppplVar10 != &local_f0) {
          local_c8 = *(undefined8 *)((long)pppplVar10 + 0x1c);
          if (param_9 != 0) {
            local_c0 = *(int *)((long)param_1 + 0xc4) + 1;
            *(int *)((long)param_1 + 0xc4) = local_c0;
            FUN_001bd594(param_9,&local_c8);
          }
          iVar11 = *(int *)(param_1 + 0x17);
          for (lVar7 = 0; (int)(uint)lVar7 < iVar11; lVar7 = lVar7 + 1) {
            if ((local_c8._4_4_ >> (ulong)((uint)lVar7 & 0x1f) & 1) != 0) {
              local_bc[lVar7] = local_bc[lVar7] + *(int *)((long)pppplVar10 + 0x1c);
            }
          }
          pppplVar6 = (long ****)*pppplVar10;
          operator_delete(pppplVar10);
          pppplVar10 = pppplVar6;
        }
        memcpy(param_1 + 0xe,&local_48,0x44);
        return;
      }
      uVar3 = *(uint *)(local_90 + 4);
      if ((uVar3 & uVar5) == 0) break;
      uVar4 = *(undefined4 *)(local_90 + 3);
      ppplVar9 = (long ***)local_90[2];
      iVar2 = param_6;
      if (*(int *)((long)local_90 + 0x1c) < param_6) {
        iVar2 = *(int *)((long)local_90 + 0x1c);
      }
      pppplVar6 = operator_new(0x28);
      pppplVar10 = local_e8;
      *pppplVar6 = (long ***)&local_f0;
      pppplVar6[1] = (long ***)local_e8;
      pppplVar6[2] = ppplVar9;
      *(undefined4 *)(pppplVar6 + 3) = uVar4;
      *(int *)((long)pppplVar6 + 0x1c) = iVar2;
      *(uint *)(pppplVar6 + 4) = uVar3 & 0xcfffffff;
      local_e8 = pppplVar6;
      *pppplVar10 = (long ***)pppplVar6;
      if (param_8 != 0) {
        iVar11 = iVar11 + 1;
        local_48 = (undefined8 *)CONCAT44(*(undefined4 *)(local_90 + 4),iVar2);
        local_40 = iVar11;
        lVar7 = 0;
        do {
          lVar1 = lVar7 + 4;
          *(undefined4 *)((long)local_3c + lVar7) = *(undefined4 *)((long)local_78 + lVar7);
          lVar7 = lVar1;
        } while (lVar1 != 0x2c);
        FUN_001bd800(param_8,&local_48);
      }
      param_6 = param_6 - iVar2;
      *(int *)((long)local_90 + 0x1c) = *(int *)((long)local_90 + 0x1c) - iVar2;
      if ((*(uint *)(local_90 + 4) >> 0x1c & 1) != 0) {
        puVar8 = (undefined8 *)local_90[1];
        if ((((puVar8 == param_1) || (*(int *)(puVar8 + 4) != 0x10000000)) ||
            (puVar8[2] != local_90[2])) ||
           (*(int *)(local_90 + 3) != *(int *)((long)puVar8 + 0x1c) + *(int *)(puVar8 + 3))) {
          local_90 = (undefined8 *)FUN_001ba5d4();
          local_90 = (undefined8 *)*local_90;
        }
        else {
          *(int *)((long)puVar8 + 0x1c) = iVar2 + *(int *)((long)puVar8 + 0x1c);
        }
      }
      *(int *)(local_90 + 3) = *(int *)(local_90 + 3) + iVar2;
      if (*(int *)((long)local_90 + 0x1c) == 0) {
        if ((*(uint *)(local_90 + 4) >> 0x1d & 1) != 0) {
          *(uint *)(local_90[1] + 0x20) = *(uint *)(local_90[1] + 0x20) | 0x20000000;
        }
        local_90 = (undefined8 *)FUN_001ba634();
        if (((local_90 != (undefined8 *)*param_1) && (*(int *)(local_90 + 4) == 0x10000000)) &&
           (((puVar8 = (undefined8 *)local_90[1], puVar8 != param_1 &&
             ((*(int *)(puVar8 + 4) == 0x10000000 && (puVar8[2] == local_90[2])))) &&
            (*(int *)(local_90 + 3) == *(int *)(puVar8 + 3) + *(int *)((long)puVar8 + 0x1c))))) {
          FUN_001bd304(&local_90,*(undefined4 *)((long)local_90 + 0x1c));
          *(int *)(local_90[1] + 0x1c) =
               *(int *)(local_90[1] + 0x1c) + *(int *)((long)local_90 + 0x1c);
          local_90 = (undefined8 *)FUN_001ba634();
        }
      }
      else if (0 < param_6) goto LAB_001bc0d4;
    }
    FUN_001bd304(&local_90);
LAB_001bc0d4:
    local_90 = (undefined8 *)*local_90;
  } while( true );
}

