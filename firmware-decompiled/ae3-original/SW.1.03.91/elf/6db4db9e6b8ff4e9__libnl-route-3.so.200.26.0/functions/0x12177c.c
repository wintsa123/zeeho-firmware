// 功能：功能未能确认；可见对 __errno_location、nla_parse_nested 的调用。
// rea decompile_all
// name: rtnl_ematch_parse_attr
// address: 0x12177c
// body: available
// range: 0x12177c-0x121c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int rtnl_ematch_parse_attr(void *param_1,long *param_2)

{
  ushort uVar1;
  FILE *param0;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  ushort *puVar7;
  void *__ptr;
  long lVar8;
  undefined8 uVar9;
  ushort *puVar10;
  long lVar11;
  ushort *param6;
  long lVar12;
  uint param5;
  long lVar13;
  undefined4 local_1c;
  undefined1 auStack_18 [8];
  long local_10;
  long local_8;
  
  if (1 < _nl_debug) {
    piVar6 = __errno_location();
    iVar2 = *piVar6;
    fprintf(_stderr,"DBG<2>%20s:%-4u %s: Parsing attribute %p as ematch tree\n",
            "lib/route/cls/ematch.c",0x15d,"rtnl_ematch_parse_attr",param_1);
    *piVar6 = iVar2;
  }
  iVar2 = nla_parse_nested(auStack_18,2,param_1,&DAT_00169790);
  if (iVar2 < 0) {
    return iVar2;
  }
  if (local_10 != 0) {
    puVar7 = (ushort *)nla_data();
    uVar1 = *puVar7;
    if (uVar1 == 0) {
      if (1 < _nl_debug) {
        piVar6 = __errno_location();
        iVar2 = *piVar6;
        fprintf(_stderr,"DBG<2>%20s:%-4u %s: Ignoring empty ematch configuration\n",
                "lib/route/cls/ematch.c",0x16a,"rtnl_ematch_parse_attr");
        *piVar6 = iVar2;
      }
      return 0;
    }
    if (local_8 != 0) {
      if (1 < _nl_debug) {
        piVar6 = __errno_location();
        iVar2 = *piVar6;
        fprintf(_stderr,"DBG<2>%20s:%-4u %s: ematch tree found with nmatches=%u, progid=%u\n",
                "lib/route/cls/ematch.c",0x172,"rtnl_ematch_parse_attr",(uint)uVar1,(uint)puVar7[1])
        ;
        *piVar6 = iVar2;
      }
      uVar1 = *puVar7;
      iVar3 = nla_len(local_8);
      iVar4 = nla_total_size(8);
      iVar2 = 0;
      if (iVar4 != 0) {
        iVar2 = iVar3 / iVar4;
      }
      if (iVar2 < (int)(uint)uVar1) {
        return -7;
      }
      __ptr = calloc((ulong)*puVar7,8);
      if (__ptr == (void *)0x0) {
        return -5;
      }
      lVar8 = rtnl_ematch_tree_alloc(puVar7[1]);
      if (lVar8 == 0) {
LAB_00121c24:
        iVar2 = -5;
      }
      else {
        lVar13 = 0;
        uVar9 = nla_data(local_8);
        local_1c = nla_len(local_8);
        while( true ) {
          param5 = (uint)lVar13;
          iVar2 = nla_ok(uVar9,local_1c);
          if (iVar2 == 0) break;
          if (2 < _nl_debug) {
            piVar6 = __errno_location();
            param0 = _stderr;
            iVar2 = *piVar6;
            uVar5 = nla_len(uVar9);
            fprintf(param0,"DBG<3>%20s:%-4u %s: parsing ematch attribute %d, len=%u\n",
                    "lib/route/cls/ematch.c",0x18d,"rtnl_ematch_parse_attr",param5 + 1,uVar5);
            *piVar6 = iVar2;
          }
          uVar5 = nla_len(uVar9);
          if (uVar5 < 8) goto LAB_00121a44;
          if ((int)(uint)*puVar7 <= (int)param5) {
            iVar2 = -8;
            goto LAB_00121a48;
          }
          puVar10 = (ushort *)nla_data(uVar9);
          lVar11 = nla_data(uVar9);
          iVar2 = nla_len(uVar9);
          if (2 < _nl_debug) {
            piVar6 = __errno_location();
            iVar3 = *piVar6;
            fprintf(_stderr,"DBG<3>%20s:%-4u %s: ematch attribute matchid=%u, kind=%u, flags=%u\n",
                    "lib/route/cls/ematch.c",0x19f,"rtnl_ematch_parse_attr",(uint)*puVar10,
                    (uint)puVar10[1],(uint)puVar10[2]);
            *piVar6 = iVar3;
          }
          if ((puVar10[1] == 0) && ((uint)*puVar7 <= *(uint *)(lVar11 + 8))) goto LAB_00121a44;
          param6 = (ushort *)rtnl_ematch_alloc();
          if (param6 == (ushort *)0x0) goto LAB_00121c24;
          *param6 = *puVar10;
          uVar1 = puVar10[2];
          param6[1] = puVar10[1];
          param6[2] = uVar1;
          lVar12 = rtnl_ematch_lookup_ops();
          if (lVar12 != 0) {
            if ((*(ulong *)(lVar12 + 0x10) != 0) && ((long)iVar2 - 8U < *(ulong *)(lVar12 + 0x10)))
            {
              rtnl_ematch_free(param6);
              goto LAB_00121a44;
            }
            rtnl_ematch_set_ops(param6,lVar12);
            if ((*(code **)(lVar12 + 0x20) != (code *)0x0) &&
               (iVar2 = (**(code **)(lVar12 + 0x20))(param6,lVar11 + 8,(long)iVar2 - 8U), iVar2 < 0)
               ) {
              rtnl_ematch_free(param6);
              goto LAB_00121a48;
            }
          }
          if (2 < _nl_debug) {
            piVar6 = __errno_location();
            iVar2 = *piVar6;
            fprintf(_stderr,"DBG<3>%20s:%-4u %s: index[%d] = %p\n","lib/route/cls/ematch.c",0x1c4,
                    "rtnl_ematch_parse_attr",param5,param6);
            *piVar6 = iVar2;
          }
          *(ushort **)((long)__ptr + lVar13 * 8) = param6;
          lVar13 = lVar13 + 1;
          uVar9 = nla_next(uVar9,&local_1c);
        }
        if (*puVar7 == param5) {
          iVar2 = FUN_0012158c(__ptr,*puVar7,0,lVar8 + 8);
          if (-1 < iVar2) {
            free(__ptr);
            *param_2 = lVar8;
            return 0;
          }
        }
        else {
LAB_00121a44:
          iVar2 = -7;
        }
      }
LAB_00121a48:
      rtnl_ematch_tree_free(lVar8);
      free(__ptr);
      return iVar2;
    }
  }
  return -0xe;
}

