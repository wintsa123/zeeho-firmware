// 功能：功能未能确认；可见对 memcpy、OpenSSLDie 的调用。
// rea decompile_all
// name: custom_ext_add
// address: 0x1f3480
// body: available
// range: 0x1f3480-0x1f365b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
custom_ext_add(long param_1,int param_2,undefined8 *param_3,long param_4,undefined8 param_5)

{
  long lVar1;
  long *plVar2;
  ushort uVar3;
  int iVar4;
  ulong uVar5;
  code *pcVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  void *local_10;
  ulong local_8;
  
  plVar2 = (long *)(*(long *)(param_1 + 0x100) + 0x2b0);
  if (param_2 != 0) {
    plVar2 = (long *)(*(long *)(param_1 + 0x100) + 0x2c0);
  }
  puVar10 = (undefined1 *)*param_3;
  uVar5 = plVar2[1];
  if (uVar5 != 0) {
    uVar9 = 0;
    puVar11 = puVar10;
    do {
      lVar8 = *plVar2;
      local_10 = (void *)0x0;
      local_8 = 0;
      lVar7 = uVar9 * 0x30;
      lVar1 = lVar8 + lVar7;
      puVar10 = puVar11;
      if (param_2 == 0) {
        pcVar6 = *(code **)(lVar1 + 8);
        if (pcVar6 != (code *)0x0) goto LAB_001f3518;
        if (param_4 - (long)puVar11 < 4) {
          return 0;
        }
LAB_001f3560:
        puVar10 = puVar11 + 4;
        *puVar11 = (char)((ushort)*(undefined2 *)(lVar8 + lVar7) >> 8);
        puVar11[1] = (char)*(undefined2 *)(lVar8 + lVar7);
        puVar11[2] = (char)(local_8 >> 8);
        puVar11[3] = (char)local_8;
        if (local_8 != 0) {
          memcpy(puVar10,local_10,local_8);
          puVar10 = puVar10 + local_8;
        }
        uVar3 = *(ushort *)(lVar1 + 2);
        if ((uVar3 >> 1 & 1) != 0) {
          OpenSSLDie("t1_ext.c",0xa8,"!(meth->ext_flags & SSL_EXT_FLAG_SENT)");
          uVar3 = *(ushort *)(lVar1 + 2);
        }
        *(ushort *)(lVar1 + 2) = uVar3 | 2;
        if (*(code **)(lVar1 + 0x10) != (code *)0x0) {
          (**(code **)(lVar1 + 0x10))
                    (param_1,*(undefined2 *)(lVar8 + lVar7),local_10,*(undefined8 *)(lVar1 + 0x18));
        }
LAB_001f35c0:
        uVar5 = plVar2[1];
      }
      else if (((*(ushort *)(lVar1 + 2) & 1) != 0) &&
              (pcVar6 = *(code **)(lVar1 + 8), pcVar6 != (code *)0x0)) {
LAB_001f3518:
        iVar4 = (*pcVar6)(param_1,*(undefined2 *)(lVar8 + lVar7),&local_10,&local_8,param_5,
                          *(undefined8 *)(lVar1 + 0x18));
        if (iVar4 < 0) {
          return 0;
        }
        if (iVar4 != 0) {
          if (param_4 - (long)puVar11 < 4) {
            return 0;
          }
          if ((param_4 - (long)puVar11) - 4U < local_8) {
            return 0;
          }
          goto LAB_001f3560;
        }
        goto LAB_001f35c0;
      }
      uVar9 = uVar9 + 1;
      puVar11 = puVar10;
    } while (uVar9 < uVar5);
  }
  *param_3 = puVar10;
  return 1;
}

