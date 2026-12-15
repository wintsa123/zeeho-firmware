// 功能：功能未能确认；可见对 memcmp、strcmp 的调用。
// rea decompile_all
// name: getwin_sp
// address: 0x11d610
// body: available
// range: 0x11d610-0x11da5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 * getwin_sp(undefined8 param_1,long param_2)

{
  char *__s1;
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined2 *puVar5;
  long lVar6;
  char *pcVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  undefined4 *puVar11;
  char *local_60;
  undefined4 local_58;
  short sStack_54;
  short sStack_52;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (param_2 != 0) {
    iVar2 = FUN_0011d3f0(&local_58,4,param_2);
    if (-1 < iVar2) {
      iVar2 = memcmp(&local_58,&LAB_0012d560,4);
      if (iVar2 == 0) {
        _local_58 = 0;
        local_50 = 0;
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        uStack_30 = 0;
        local_28 = 0;
        uStack_20 = 0;
        local_18 = 0;
        local_10 = 0;
        local_8 = 0;
        while (pcVar4 = (char *)FUN_0011d448(param_2), pcVar4 != (char *)0x0) {
          iVar2 = strcmp(pcVar4,"rows:");
          if (iVar2 == 0) {
            bVar1 = false;
            free(pcVar4);
            goto LAB_0011d6c8;
          }
          pcVar7 = strchr(pcVar4,0x3d);
          if (pcVar7 != (char *)0x0) {
            *pcVar7 = '\0';
            pcVar7 = pcVar7 + 1;
            iVar2 = strcmp(pcVar4,"flag");
            __s1 = pcVar4;
            if (iVar2 == 0) {
              __s1 = pcVar7;
            }
            lVar9 = 0;
            do {
              iVar2 = strcmp(__s1,"_cury" + lVar9 * 0x28);
              if (iVar2 == 0) {
                lVar10 = (&DAT_0012d588)[lVar9 * 5];
                lVar6 = (long)&local_58 + lVar10;
                switch((&DAT_0012d57c)[lVar9 * 10]) {
                case 0:
                  iVar2 = atoi(pcVar7);
                  *(int *)((long)&local_58 + lVar10) = iVar2;
                  break;
                case 1:
                case 5:
                  iVar2 = atoi(pcVar7);
                  *(short *)((long)&local_58 + lVar10) = (short)iVar2;
                  break;
                case 2:
                  *(undefined1 *)((long)&local_58 + lVar10) = 1;
                  break;
                case 3:
                  FUN_0011d130(pcVar7,lVar6,&local_60);
                  break;
                case 4:
                  FUN_0011d2a4(pcVar7,0x20,lVar6);
                }
                break;
              }
              lVar9 = lVar9 + 1;
            } while (lVar9 != 0x1c);
          }
          free(pcVar4);
        }
      }
      else {
        iVar2 = FUN_0011d3f0(&sStack_54,0x54,param_2);
        if (-1 < iVar2) {
          bVar1 = true;
LAB_0011d6c8:
          if (((sStack_54 != 0 && sStack_54 < 0x4000) && (sStack_52 != 0)) && (sStack_52 < 0x4000))
          {
            if ((local_50._4_2_ >> 4 & 1) == 0) {
              puVar5 = (undefined2 *)newwin_sp(param_1,sStack_54 + 1,sStack_52 + 1,0,0);
            }
            else {
              puVar5 = (undefined2 *)newpad_sp(param_1);
            }
            if (puVar5 != (undefined2 *)0x0) {
              puVar5[1] = local_58._2_2_;
              *puVar5 = (undefined2)local_58;
              puVar5[2] = sStack_54;
              puVar5[4] = (undefined2)local_50;
              puVar5[5] = local_50._2_2_;
              puVar5[0x2a] = local_8._4_2_;
              iVar2 = (int)sStack_52;
              puVar5[3] = sStack_52;
              puVar5[6] = local_50._4_2_ & 0xfffe;
              *(undefined4 *)(puVar5 + 8) = (undefined4)local_48;
              *(undefined4 *)(puVar5 + 10) = local_48._4_4_;
              *(undefined1 *)(puVar5 + 0xc) = (undefined1)local_40;
              *(undefined1 *)((long)puVar5 + 0x19) = local_40._1_1_;
              *(undefined1 *)(puVar5 + 0xd) = local_40._2_1_;
              *(undefined1 *)(puVar5 + 0xe) = local_40._4_1_;
              *(undefined1 *)((long)puVar5 + 0x1d) = local_40._5_1_;
              *(undefined1 *)(puVar5 + 0xf) = local_40._6_1_;
              *(undefined1 *)((long)puVar5 + 0x1b) = local_40._3_1_;
              *(undefined1 *)((long)puVar5 + 0x1f) = local_40._7_1_;
              *(undefined1 *)(puVar5 + 0x10) = (undefined1)local_38;
              *(undefined4 *)(puVar5 + 0x12) = local_38._4_4_;
              puVar5[0x18] = (undefined2)local_28;
              puVar5[0x19] = local_28._2_2_;
              if ((local_50._4_2_ >> 4 & 1) != 0) {
                *(undefined8 *)(puVar5 + 0x24) = local_10;
                *(undefined4 *)(puVar5 + 0x28) = (undefined4)local_8;
              }
              if (!bVar1) {
                uVar8 = 0x20;
                lVar9 = 0;
                while ((int)lVar9 <= (int)(short)puVar5[2]) {
                  pcVar4 = (char *)FUN_0011d448(param_2);
                  if (pcVar4 == (char *)0x0) {
LAB_0011da3c:
                    free(pcVar4);
                    goto LAB_0011d978;
                  }
                  lVar6 = strtol(pcVar4,&local_60,10);
                  if ((lVar9 + 1 != lVar6) || (*local_60 != ':')) goto LAB_0011da3c;
                  pcVar7 = local_60 + 1;
                  iVar2 = sStack_52 + 1;
                  puVar11 = *(undefined4 **)(*(long *)(puVar5 + 0x14) + lVar9 * 0x10);
                  local_60 = pcVar7;
                  while (*pcVar7 != '\0') {
                    if (iVar2 < 1) goto LAB_0011d9e8;
                    iVar2 = iVar2 + -1;
                    pcVar7 = (char *)FUN_0011d2a4(pcVar7,uVar8,puVar11);
                    uVar8 = *puVar11;
                    puVar11 = puVar11 + 1;
                  }
                  for (lVar6 = 0; 0 < iVar2 - (int)lVar6; lVar6 = lVar6 + 1) {
                    puVar11[lVar6] = 0x20;
                  }
LAB_0011d9e8:
                  free(pcVar4);
                  lVar9 = lVar9 + 1;
                }
LAB_0011d7f4:
                wtouchln(puVar5,0,(short)puVar5[2] + 1);
                return puVar5;
              }
              lVar9 = 0;
              do {
                if ((int)(short)puVar5[2] < (int)lVar9) goto LAB_0011d7f4;
                lVar6 = lVar9 * 0x10;
                lVar9 = lVar9 + 1;
                iVar3 = FUN_0011d3f0(*(undefined8 *)(*(long *)(puVar5 + 0x14) + lVar6),
                                     -(ulong)(iVar2 + 1U >> 0x1f) & 0xfffffffc00000000 |
                                     (ulong)(iVar2 + 1U) << 2,param_2);
              } while (-1 < iVar3);
LAB_0011d978:
              delwin(puVar5);
            }
          }
        }
      }
    }
  }
  return (undefined2 *)0x0;
}

