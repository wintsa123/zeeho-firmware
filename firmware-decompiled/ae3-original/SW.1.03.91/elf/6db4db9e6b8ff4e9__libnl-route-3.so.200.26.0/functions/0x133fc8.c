// 功能：功能未能确认；可见对 rtnl_link_has_vf_list、nla_nest_start 的调用。
// rea decompile_all
// name: FUN_00133fc8
// address: 0x133fc8
// body: available
// range: 0x133fc8-0x1343a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00133fc8(undefined8 param_1,long param_2)

{
  undefined6 *puVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  void *__src;
  ulong uVar9;
  long lVar10;
  short sVar11;
  undefined4 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined8 local_54;
  undefined4 local_48 [2];
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_24;
  undefined8 uStack_1c;
  undefined8 local_14;
  undefined8 uStack_c;
  
  iVar5 = rtnl_link_has_vf_list(param_2);
  if (iVar5 != 0) {
    lVar7 = nla_nest_start(param_1,0x16);
    if (lVar7 == 0) {
      iVar5 = -9;
    }
    else {
      puVar14 = *(undefined8 **)(param_2 + 0x4a0);
      puVar15 = (undefined8 *)*puVar14;
      puVar4 = (undefined8 *)*puVar15;
      while (puVar13 = puVar4, puVar15 != puVar14) {
        if ((*(uint *)((long)puVar15 + 0x14) & 1) != 0) {
          lVar8 = nla_nest_start(param_1,1);
          if (lVar8 == 0) {
            iVar5 = -9;
            break;
          }
          if ((*(uint *)((long)puVar15 + 0x14) >> 1 & 1) == 0) {
LAB_00134098:
            if ((*(uint *)((long)puVar15 + 0x14) >> 2 & 1) == 0) {
LAB_001340a0:
              iVar5 = 0;
            }
            else {
              lVar16 = puVar15[0x12];
              uVar3 = *(undefined4 *)(puVar15 + 3);
              puVar12 = *(undefined4 **)(lVar16 + 8);
              sVar11 = *(short *)(puVar12 + 2);
              if (sVar11 == 0) {
                sVar11 = -0x7f00;
              }
              if ((*(int *)(lVar16 + 4) == 1) && (sVar11 == -0x7f00)) {
                local_34 = *puVar12;
                local_30 = CONCAT44(local_30._4_4_,puVar12[1]);
                local_38 = uVar3;
                nla_put(param_1,2,0xc,&local_38);
                goto LAB_001340a0;
              }
              lVar10 = nla_nest_start(param_1,0xc);
              if (lVar10 != 0) {
                local_38 = uVar3;
                for (iVar5 = 0; iVar5 < *(int *)(lVar16 + 4); iVar5 = iVar5 + 1) {
                  local_34 = *puVar12;
                  puVar1 = (undefined6 *)(puVar12 + 1);
                  puVar12 = puVar12 + 3;
                  local_30 = CONCAT26(local_30._6_2_,*puVar1);
                  iVar6 = nla_put(param_1,1,0x10,&local_38);
                  if (iVar6 < 0) break;
                }
                nla_nest_end(param_1,lVar10);
                goto LAB_001340a0;
              }
              iVar5 = -9;
            }
            if ((*(uint *)((long)puVar15 + 0x14) >> 3 & 1) != 0) {
              local_60 = *(undefined4 *)(puVar15 + 3);
              local_5c = *(undefined4 *)(puVar15 + 9);
              iVar6 = nla_put(param_1,3,8,&local_60);
              if (iVar6 < 0) goto LAB_00134250;
            }
            local_58 = *(undefined4 *)(puVar15 + 3);
            local_54 = 0;
            bVar2 = (*(uint *)((long)puVar15 + 0x14) >> 6 & 1) != 0;
            if (bVar2) {
              local_54 = (ulong)*(uint *)((long)puVar15 + 0x44);
            }
            if ((*(uint *)((long)puVar15 + 0x14) >> 5 & 1) == 0) {
              if (bVar2) goto LAB_001340cc;
            }
            else {
              local_54 = CONCAT44(*(undefined4 *)(puVar15 + 8),(undefined4)local_54);
LAB_001340cc:
              iVar6 = nla_put(param_1,6,0xc,&local_58);
              if (iVar6 < 0) goto LAB_00134250;
            }
            if ((*(uint *)((long)puVar15 + 0x14) >> 4 & 1) != 0) {
              local_70 = *(undefined4 *)(puVar15 + 3);
              local_6c = *(undefined4 *)(puVar15 + 10);
              iVar6 = nla_put(param_1,4,8,&local_70);
              if (iVar6 < 0) goto LAB_00134250;
            }
            if ((*(uint *)((long)puVar15 + 0x14) >> 7 & 1) != 0) {
              local_80 = *(undefined4 *)(puVar15 + 3);
              local_7c = *(undefined4 *)(puVar15 + 6);
              iVar6 = nla_put(param_1,5,8,&local_80);
              if (iVar6 < 0) goto LAB_00134250;
            }
            if ((*(uint *)((long)puVar15 + 0x14) >> 8 & 1) != 0) {
              local_78 = *(undefined4 *)(puVar15 + 3);
              local_74 = *(undefined4 *)((long)puVar15 + 0x4c);
              iVar6 = nla_put(param_1,7,8,&local_78);
              if (iVar6 < 0) goto LAB_00134250;
            }
            if ((*(uint *)((long)puVar15 + 0x14) >> 10 & 1) != 0) {
              local_68 = *(undefined4 *)(puVar15 + 3);
              local_64 = *(undefined4 *)(puVar15 + 0x11);
              iVar6 = nla_put(param_1,9,8,&local_68);
              if (iVar6 < 0) goto LAB_00134250;
            }
            if ((*(uint *)((long)puVar15 + 0x14) >> 0xb & 1) != 0) {
              local_48[0] = *(undefined4 *)(puVar15 + 3);
              local_40 = puVar15[4];
              iVar6 = nla_put(param_1,10,0x10,local_48);
              if (iVar6 < 0) goto LAB_00134250;
            }
            if ((*(uint *)((long)puVar15 + 0x14) >> 0xc & 1) != 0) {
              local_38 = *(undefined4 *)(puVar15 + 3);
              local_30 = puVar15[5];
              nla_put(param_1,0xb,0x10,&local_38);
            }
          }
          else {
            local_28 = *(undefined4 *)(puVar15 + 3);
            local_24 = 0;
            uStack_1c = 0;
            local_14 = 0;
            uStack_c = 0;
            __src = (void *)nl_addr_get_binary_addr(puVar15[7]);
            uVar9 = nl_addr_get_len(puVar15[7]);
            memcpy(&local_24,__src,uVar9 & 0xffffffff);
            iVar5 = nla_put(param_1,1,0x24,&local_28);
            if (-1 < iVar5) goto LAB_00134098;
            iVar5 = 0;
          }
LAB_00134250:
          nla_nest_end(param_1,lVar8);
          if (iVar5 != 0) break;
        }
        puVar4 = (undefined8 *)*puVar13;
        puVar15 = puVar13;
      }
      nla_nest_end(param_1,lVar7);
    }
  }
  return iVar5;
}

