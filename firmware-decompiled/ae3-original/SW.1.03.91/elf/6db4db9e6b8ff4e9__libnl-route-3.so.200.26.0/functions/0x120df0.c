// 功能：功能未能确认；可见对 nla_nest_start、nlmsg_append 的调用。
// rea decompile_all
// name: FUN_00120df0
// address: 0x120df0
// body: available
// range: 0x120df0-0x120fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00120df0(void *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  long lVar5;
  undefined8 *puVar6;
  ushort *puVar8;
  undefined8 *puVar7;
  ushort local_8;
  ushort local_6;
  ushort local_4;
  undefined2 local_2;
  
  puVar6 = (undefined8 *)*param_2;
  do {
    puVar8 = (ushort *)(puVar6 + -4);
    if (puVar6 == param_2) {
      do {
        puVar7 = *(undefined8 **)(puVar8 + 0x10);
        puVar8 = (ushort *)(puVar7 + -4);
        if (puVar6 == puVar7) {
          return 0;
        }
      } while ((*(short *)((long)puVar7 + -0x1e) != 0) ||
              (iVar2 = FUN_00120df0(param_1,puVar7 + -2), -1 < iVar2));
      return 0xfffffffb;
    }
    local_8 = *puVar8;
    local_6 = *(ushort *)((long)puVar6 + -0x1e);
    local_4 = *(ushort *)((long)puVar6 + -0x1c);
    local_2 = 0;
    lVar3 = nla_nest_start(param_1,*(ushort *)((long)puVar6 + -0x1a) + 1);
    if (lVar3 == 0) {
      return 0xfffffffb;
    }
    iVar2 = nlmsg_append(param_1,&local_8,8,0);
    if (iVar2 < 0) {
      return 0xfffffffb;
    }
    if (*(code **)(puVar6[2] + 0x30) == (code *)0x0) {
      if ((*(ushort *)((long)puVar6 + -0x1c) >> 3 & 1) == 0) {
        lVar5 = puVar6[-3];
        if (lVar5 == 0) {
          iVar2 = 0;
          goto LAB_00120ee0;
        }
      }
      else {
        lVar5 = 4;
      }
      iVar2 = nlmsg_append(param_1,puVar6[3],lVar5,0);
    }
    else {
      iVar2 = (**(code **)(puVar6[2] + 0x30))(puVar8,param_1);
    }
LAB_00120ee0:
    if (2 < _nl_debug) {
      piVar4 = __errno_location();
      iVar1 = *piVar4;
      fprintf(_stderr,"DBG<3>%20s:%-4u %s: msg %p: added ematch [%d] id=%d kind=%d flags=%d\n",
              "lib/route/cls/ematch.c",0x23e,"fill_ematch_sequence",param_1,
              (uint)*(ushort *)((long)puVar6 + -0x1a),(uint)local_8,(uint)local_6,(uint)local_4);
      *piVar4 = iVar1;
    }
    if (iVar2 < 0) {
      return 0xfffffffb;
    }
    nla_nest_end(param_1,lVar3);
    puVar6 = (undefined8 *)*puVar6;
  } while( true );
}

