// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: FUN_0014a458
// address: 0x14a458
// body: available
// range: 0x14a458-0x14a5b3 inclusive
// range: 0x14a5b8-0x14a5e3 inclusive
// range: 0x14a5e8-0x14a6ab inclusive
// range: 0x14a6b0-0x14a723 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_0014a458(long param_1)

{
  long ******pppppplVar1;
  long *plVar2;
  long ******pppppplVar3;
  code *pcVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  int iVar9;
  long ******pppppplVar10;
  long *******ppppppplVar11;
  undefined8 *puVar12;
  long *plVar13;
  long lVar14;
  long *******local_18;
  long *******local_10;
  int local_8;
  
  _mcount();
  if ((*(ulong *)(param_1 + -0x690) & 1) == 0) {
    return;
  }
  lVar14 = param_1 + -4;
  local_8 = 0;
  pppppplVar1 = (long ******)(param_1 + -0x18);
  local_18 = (long *******)&local_18;
  local_10 = (long *******)&local_18;
  uVar5 = _raw_spin_lock_irqsave(lVar14);
  *(undefined1 *)(param_1 + 0x24) = 1;
  plVar13 = (long *)(param_1 + -0x18);
  pppppplVar10 = (long ******)*plVar13;
  do {
    if (pppppplVar1 != pppppplVar10) {
      ppppppplVar11 = *(long ********)(param_1 + -0x10);
      pppppplVar10[1] = (long *****)local_10;
      *local_10 = pppppplVar10;
      *ppppppplVar11 = (long ******)&local_18;
      *plVar13 = (long)pppppplVar1;
      *(long *******)(param_1 + -0x10) = pppppplVar1;
      iVar9 = *(int *)(param_1 + -8);
      *(undefined4 *)(param_1 + -8) = 0;
      local_8 = local_8 + iVar9;
      local_10 = ppppppplVar11;
    }
    plVar2 = (long *)(param_1 + -0x28);
    _raw_spin_unlock_irqrestore(lVar14,uVar5);
LAB_0014a528:
    if (local_18 != (long *******)0x0 && &local_18 != (long ********)local_18) {
      do {
        ppppppplVar11 = local_18;
        iVar9 = local_8 + -1;
        pppppplVar10 = *local_18;
        pppppplVar3 = local_18[1];
        *local_18 = (long ******)0x0;
        local_18[1] = (long ******)0x0;
        pppppplVar10[1] = (long *****)pppppplVar3;
        *pppppplVar3 = (long *****)pppppplVar10;
        local_8 = iVar9;
        switch(*(byte *)(local_18 + 0x11) & 7) {
        case 1:
          goto switchD_0014a5c4_caseD_1;
        case 2:
          *(byte *)(local_18 + 0x11) = *(byte *)(local_18 + 0x11) & 0xf8;
          plVar6 = (long *)atbm_mem_zalloc(0x18,0x24000c0);
          if (plVar6 != (long *)0x0) {
            plVar6[2] = (long)*ppppppplVar11[0x19];
            puVar12 = *(undefined8 **)(param_1 + -0x20);
            *(long **)(param_1 + -0x20) = plVar6;
            *plVar6 = (long)plVar2;
            plVar6[1] = (long)puVar12;
            *puVar12 = plVar6;
            plVar6 = (long *)atbm_mem_zalloc(0x80,0x24000c0);
            if (plVar6 != (long *)0x0) {
              plVar7 = *(long **)(param_1 + -0x28);
              iVar9 = 0;
              plVar8 = plVar6;
              if (plVar2 != plVar7) {
                do {
                  iVar9 = iVar9 + 1;
                  *plVar8 = plVar7[2];
                  plVar7 = (long *)*plVar7;
                  if (plVar2 == plVar7) break;
                  plVar8 = plVar8 + 1;
                } while (iVar9 != 0x10);
                pcVar4 = *(code **)(*(long *)(*(long *)(param_1 + -0x6a0) + 0x100) + 0x1d0);
                if (pcVar4 != (code *)0x0) {
                  (*pcVar4)(*(long *)(param_1 + -0x6a0),param_1 + 0x470,iVar9,plVar6,1);
                }
              }
              atbm_mem_free(plVar6);
            }
          }
          consume_skb(ppppppplVar11);
          if (local_18 == (long *******)0x0 || &local_18 == (long ********)local_18)
          goto LAB_0014a58c;
          break;
        case 3:
          *(byte *)(local_18 + 0x11) = *(byte *)(local_18 + 0x11) & 0xf8;
          FUN_0014a200(param_1 + -0x800,local_18);
          goto LAB_0014a528;
        case 4:
          pppppplVar10 = local_18[5];
          *(byte *)(local_18 + 0x11) = *(byte *)(local_18 + 0x11) & 0xf8;
          if (pppppplVar10 == (long ******)0x0) goto LAB_0014a528;
          plVar8 = *(long **)(param_1 + -0x28);
          plVar6 = (long *)((long)pppppplVar10 + 4);
          iVar9 = 0;
          if (plVar2 == plVar8) goto LAB_0014a714;
          goto LAB_0014a6f0;
        default:
          printk("unknown type %d\n");
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0x14a574);
          (*pcVar4)();
        }
      } while( true );
    }
LAB_0014a58c:
    uVar5 = _raw_spin_lock_irqsave(lVar14);
    pppppplVar10 = (long ******)*plVar13;
    if (pppppplVar10 == pppppplVar1) {
      *(undefined1 *)(param_1 + 0x24) = 0;
      _raw_spin_unlock_irqrestore(lVar14,uVar5);
      return;
    }
  } while( true );
  while (plVar6 = plVar6 + 1, iVar9 != 0x10) {
LAB_0014a6f0:
    iVar9 = iVar9 + 1;
    *plVar6 = plVar8[2];
    plVar8 = (long *)*plVar8;
    if (plVar2 == plVar8) break;
  }
LAB_0014a714:
  *(int *)pppppplVar10 = iVar9;
  consume_skb(local_18);
  goto LAB_0014a528;
switchD_0014a5c4_caseD_1:
  *(byte *)(local_18 + 0x11) = *(byte *)(local_18 + 0x11) & 0xf8;
  FUN_0014a2b0(local_18);
  goto LAB_0014a528;
}

