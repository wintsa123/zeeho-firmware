// 功能：功能未能确认；可见对 nl_af2str、nl_dump_line 的调用。
// rea decompile_all
// name: FUN_0014424c
// address: 0x14424c
// body: available
// range: 0x14424c-0x144677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014424c(long param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined1 auStack_40 [64];
  
  uVar1 = *(uint *)(param_1 + 0x44) & 0x200;
  uVar5 = nl_af2str(*(undefined1 *)(param_1 + 0x38),auStack_40,0x40);
  nl_dump_line(param_2,"%s ",uVar5);
  if (uVar1 != 0) {
    nl_dump(param_2,"cache ");
  }
  if ((((uint)*(undefined8 *)(param_1 + 0x30) >> 7 & 1) == 0) ||
     (iVar4 = nl_addr_get_len(*(undefined8 *)(param_1 + 0x48)), iVar4 == 0)) {
    nl_dump(param_2,"default ");
  }
  else {
    uVar5 = nl_addr2str(*(undefined8 *)(param_1 + 0x48),auStack_40,0x40);
    nl_dump(param_2,"%s ",uVar5);
  }
  if ((((uint)*(undefined8 *)(param_1 + 0x30) >> 2 & 1) != 0) && (uVar1 == 0)) {
    uVar5 = rtnl_route_table2str(*(undefined4 *)(param_1 + 0x58),auStack_40,0x40);
    nl_dump(param_2,"table %s ",uVar5);
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 5 & 1) != 0) {
    uVar5 = nl_rtntype2str(*(undefined1 *)(param_1 + 0x3e),auStack_40,0x40);
    nl_dump(param_2,"type %s ",uVar5);
  }
  if ((((uint)*(undefined8 *)(param_1 + 0x30) >> 1 & 1) != 0) && (*(char *)(param_1 + 0x3b) != '\0')
     ) {
    nl_dump(param_2,"tos %#x ");
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0xf & 1) != 0) {
    for (puVar6 = *(undefined8 **)(param_1 + 0xb8); puVar6 != (undefined8 *)(param_1 + 0xb8);
        puVar6 = (undefined8 *)*puVar6) {
      *(undefined4 *)(param_2 + 0x44) = 0xfffffffe;
      rtnl_route_nh_dump(puVar6 + -3,param_2);
    }
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 6 & 1) != 0) {
    uVar3 = *(uint *)(param_1 + 0x44);
    uVar1 = uVar3 & 0xfffffdff;
    if (uVar1 != 0) {
      nl_dump(param_2,&DAT_0014cf6c);
      if ((uVar3 & 1) != 0) {
        uVar1 = uVar3 & 0xfffffdfe;
        puVar2 = &DAT_00151267;
        if (uVar1 == 0) {
          puVar2 = &DAT_0014c8ca;
        }
        nl_dump(param_2,"DEAD%s",puVar2);
      }
      if ((uVar1 >> 2 & 1) != 0) {
        uVar3 = uVar1 & 0xfffffffb;
        uVar1 = uVar1 & 0xfffffffb;
        puVar2 = &DAT_00151267;
        if (uVar3 == 0) {
          puVar2 = &DAT_0014c8ca;
        }
        nl_dump(param_2,"ONLINK%s",puVar2);
      }
      if ((uVar1 >> 1 & 1) != 0) {
        uVar3 = uVar1 & 0xfffffffd;
        uVar1 = uVar1 & 0xfffffffd;
        puVar2 = &DAT_00151267;
        if (uVar3 == 0) {
          puVar2 = &DAT_0014c8ca;
        }
        nl_dump(param_2,"PERVASIVE%s",puVar2);
      }
      if ((uVar1 >> 8 & 1) != 0) {
        uVar3 = uVar1 & 0xfffffeff;
        uVar1 = uVar1 & 0xfffffeff;
        puVar2 = &DAT_00151267;
        if (uVar3 == 0) {
          puVar2 = &DAT_0014c8ca;
        }
        nl_dump(param_2,"NOTIFY%s",puVar2);
      }
      if ((uVar1 >> 10 & 1) != 0) {
        uVar3 = uVar1 & 0xfffffbff;
        uVar1 = uVar1 & 0xfffffbff;
        puVar2 = &DAT_00151267;
        if (uVar3 == 0) {
          puVar2 = &DAT_0014c8ca;
        }
        nl_dump(param_2,"EQUALIZE%s",puVar2);
      }
      if ((uVar1 >> 0xb & 1) != 0) {
        uVar3 = uVar1 & 0xfffff7ff;
        uVar1 = uVar1 & 0xfffff7ff;
        puVar2 = &DAT_00151267;
        if (uVar3 == 0) {
          puVar2 = &DAT_0014c8ca;
        }
        nl_dump(param_2,"PREFIX%s",puVar2);
      }
      if ((uVar1 >> 0x10 & 1) != 0) {
        uVar3 = uVar1 & 0xfffeffff;
        uVar1 = uVar1 & 0xfffeffff;
        puVar2 = &DAT_00151267;
        if (uVar3 == 0) {
          puVar2 = &DAT_0014c8ca;
        }
        nl_dump(param_2,"NOTIFY%s",puVar2);
      }
      if ((uVar1 >> 0x12 & 1) != 0) {
        uVar3 = uVar1 & 0xfffbffff;
        uVar1 = uVar1 & 0xfffbffff;
        puVar2 = &DAT_00151267;
        if (uVar3 == 0) {
          puVar2 = &DAT_0014c8ca;
        }
        nl_dump(param_2,"REDIRECTED%s",puVar2);
      }
      if ((uVar1 >> 0x18 & 1) != 0) {
        uVar3 = uVar1 & 0xfeffffff;
        uVar1 = uVar1 & 0xfeffffff;
        puVar2 = &DAT_00151267;
        if (uVar3 == 0) {
          puVar2 = &DAT_0014c8ca;
        }
        nl_dump(param_2,"DOREDIRECT%s",puVar2);
      }
      if ((uVar1 >> 0x1a & 1) != 0) {
        uVar3 = uVar1 & 0xfbffffff;
        uVar1 = uVar1 & 0xfbffffff;
        puVar2 = &DAT_00151267;
        if (uVar3 == 0) {
          puVar2 = &DAT_0014c8ca;
        }
        nl_dump(param_2,"DIRECTSRC%s",puVar2);
      }
      if ((uVar1 >> 0x1b & 1) != 0) {
        uVar3 = uVar1 & 0xf7ffffff;
        uVar1 = uVar1 & 0xf7ffffff;
        puVar2 = &DAT_00151267;
        if (uVar3 == 0) {
          puVar2 = &DAT_0014c8ca;
        }
        nl_dump(param_2,"DNAT%s",puVar2);
      }
      if ((uVar1 >> 0x1c & 1) != 0) {
        uVar3 = uVar1 & 0xefffffff;
        uVar1 = uVar1 & 0xefffffff;
        puVar2 = &DAT_00151267;
        if (uVar3 == 0) {
          puVar2 = &DAT_0014c8ca;
        }
        nl_dump(param_2,"BROADCAST%s",puVar2);
      }
      if ((uVar1 >> 0x1d & 1) != 0) {
        uVar3 = uVar1 & 0xdfffffff;
        uVar1 = uVar1 & 0xdfffffff;
        puVar2 = &DAT_00151267;
        if (uVar3 == 0) {
          puVar2 = &DAT_0014c8ca;
        }
        nl_dump(param_2,"MULTICAST%s",puVar2);
      }
      if ((int)uVar1 < 0) {
        puVar2 = &DAT_00151267;
        if ((uVar1 & 0x7fffffff) == 0) {
          puVar2 = &DAT_0014c8ca;
        }
        nl_dump(param_2,"LOCAL%s",puVar2);
      }
      nl_dump(param_2,">");
    }
  }
  nl_dump(param_2,"\n");
  return;
}

