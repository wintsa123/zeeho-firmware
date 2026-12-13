// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: rl_generic_bind
// address: 0x1230b0
// body: available
// range: 0x1230b0-0x123343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
rl_generic_bind(int param_1,char *param_2,code *param_3,long param_4,undefined8 param_5,uint param_6
               )

{
  undefined1 *puVar1;
  code *pcVar2;
  code cVar3;
  byte bVar4;
  int iVar5;
  size_t sVar6;
  code *pcVar7;
  undefined8 uVar8;
  long lVar9;
  code *pcVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  ulong unaff_x21;
  ulong uVar14;
  int local_4;
  
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    if (param_1 != 2) {
      return 0xffffffff;
    }
    pcVar7 = param_3;
  }
  else {
    sVar6 = strlen(param_2);
    pcVar7 = (code *)xmalloc(sVar6 * 2 + 1);
    iVar5 = rl_translate_keyseq(param_2,pcVar7,&local_4);
    if (iVar5 == 0) {
      uVar14 = (ulong)(byte)*pcVar7;
      lVar9 = 0;
      pcVar10 = (code *)0x0;
      lVar12 = param_4;
      do {
        iVar5 = (int)lVar9;
        if (local_4 <= iVar5) {
          if (param_1 == 0 && param_3 == (code *)0x0) {
            uVar14 = -(uVar14 >> 0x1f) & 0xfffffff000000000 | uVar14 << 4;
            puVar1 = (undefined1 *)(lVar12 + uVar14);
            if (*(char *)(lVar12 + uVar14) == '\x01') {
              if ((*(long *)(puVar1 + 8) == rl_binding_keymap) &&
                 (*(char *)(*(long *)(puVar1 + 8) + 0x1000) == '\0')) {
                iVar5 = rl_empty_keymap();
                lVar9 = rl_binding_keymap;
                if (iVar5 != 0) {
                  *puVar1 = *(undefined1 *)(rl_binding_keymap + 0x1000);
                  *(undefined8 *)(puVar1 + 8) = *(undefined8 *)(lVar9 + 0x1008);
                  rl_discard_keymap();
                  rl_binding_keymap = lVar12;
                }
              }
            }
          }
          xfree(pcVar7);
          return 0;
        }
        uVar13 = (uint)uVar14;
        if (iVar5 != 0) {
          uVar13 = (uint)unaff_x21;
        }
        uVar14 = (ulong)uVar13;
        cVar3 = pcVar7[lVar9];
        unaff_x21 = (ulong)(byte)cVar3;
        lVar11 = param_4;
        if (((byte)cVar3 - 0x80 < 0x80) && (_rl_convert_meta_chars_to_ascii != 0)) {
          unaff_x21 = (ulong)((byte)cVar3 & 0xffffff7f);
          if (*(char *)(param_4 + 0x1b0) == '\x01') {
            lVar11 = *(long *)(param_4 + 0x1b8);
            lVar12 = param_4;
          }
        }
        puVar1 = (undefined1 *)(lVar11 + unaff_x21 * 0x10);
        bVar4 = *(byte *)(lVar11 + unaff_x21 * 0x10);
        if (iVar5 + 1 < local_4) {
          if (bVar4 != 1) {
            pcVar10 = *(code **)(puVar1 + 8);
            *puVar1 = 1;
            uVar8 = rl_make_bare_keymap();
            *(undefined8 *)(puVar1 + 8) = uVar8;
            param_6 = (uint)bVar4;
          }
          param_4 = *(long *)(puVar1 + 8);
          if (pcVar10 != (code *)0x0) {
            if (param_6 == 0) {
              if (pcVar10 != rl_do_lowercase_version) goto LAB_001232c8;
            }
            else if (param_6 == 2) {
LAB_001232c8:
              *(char *)(param_4 + 0x1000) = (char)param_6;
              *(code **)(param_4 + 0x1008) = pcVar10;
              pcVar10 = (code *)0x0;
            }
          }
        }
        else {
          param_4 = lVar11;
          if (bVar4 == 2) {
            xfree(*(undefined8 *)(puVar1 + 8));
            lVar11 = lVar12;
          }
          else if (bVar4 == 1) {
            unaff_x21 = 0x100;
            pcVar2 = _rl_null_function;
            if (param_1 != 0 || param_3 != (code *)0x0) {
              pcVar2 = param_3;
            }
            param_4 = *(long *)(puVar1 + 8);
            param_3 = pcVar2;
          }
          else {
            lVar11 = lVar12;
          }
          *(code **)(param_4 + unaff_x21 * 0x10 + 8) = param_3;
          *(char *)(param_4 + unaff_x21 * 0x10) = (char)param_1;
        }
        lVar9 = lVar9 + 1;
        lVar12 = lVar11;
        rl_binding_keymap = param_4;
      } while( true );
    }
  }
  xfree(pcVar7);
  return 0xffffffff;
}

