// 功能：功能未能确认；可见对 ERR_put_error、BUF_memdup 的调用。
// rea decompile_all
// name: ssl3_get_cert_status
// address: 0x209760
// body: available
// range: 0x209760-0x2098ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong ssl3_get_cert_status(long param_1)

{
  int iVar1;
  ulong uVar2;
  void *pvVar3;
  code *pcVar4;
  char *pcVar5;
  undefined8 uVar6;
  ulong siz;
  int local_4;
  
  uVar2 = (**(code **)(*(long *)(param_1 + 8) + 0x60))
                    (param_1,0x11f0,0x11f1,0xffffffff,0x4000,&local_4);
  if (local_4 == 0) {
    return uVar2;
  }
  if (*(int *)(*(long *)(param_1 + 0x80) + 0x3a0) == 0x16) {
    if (uVar2 < 4) {
      iVar1 = 0x96d;
    }
    else {
      pcVar5 = *(char **)(param_1 + 0x58);
      if (*pcVar5 != '\x01') {
        ERR_put_error(0x14,0x121,0x149,"s3_clnt.c",0x973);
        uVar6 = 0x32;
        goto LAB_00209860;
      }
      siz = (ulong)(byte)pcVar5[2] << 8 | (ulong)(byte)pcVar5[1] << 0x10 | (ulong)(byte)pcVar5[3];
      if (siz + 4 == uVar2) {
        pvVar3 = BUF_memdup(pcVar5 + 4,siz);
        *(void **)(param_1 + 0x208) = pvVar3;
        if (pvVar3 != (void *)0x0) {
          *(int *)(param_1 + 0x210) = (int)siz;
          goto LAB_002097ac;
        }
        iVar1 = 0x97f;
        goto LAB_00209844;
      }
      iVar1 = 0x979;
    }
    ERR_put_error(0x14,0x121,0x9f,"s3_clnt.c",iVar1);
    uVar6 = 0x32;
  }
  else {
    *(undefined4 *)(*(long *)(param_1 + 0x80) + 0x3c4) = 1;
LAB_002097ac:
    pcVar4 = *(code **)(*(long *)(param_1 + 0x170) + 0x1e8);
    if (pcVar4 == (code *)0x0) {
      return 1;
    }
    iVar1 = (*pcVar4)(param_1,*(undefined8 *)(*(long *)(param_1 + 0x170) + 0x1f0));
    if (iVar1 == 0) {
      ERR_put_error(0x14,0x121,0x148,"s3_clnt.c",0x989);
      uVar6 = 0x71;
      goto LAB_00209860;
    }
    if (-1 < iVar1) {
      return 1;
    }
    iVar1 = 0x98e;
LAB_00209844:
    ERR_put_error(0x14,0x121,0x41,"s3_clnt.c",iVar1);
    uVar6 = 0x50;
  }
LAB_00209860:
  ssl3_send_alert(param_1,2,uVar6);
  *(undefined4 *)(param_1 + 0x48) = 0x3005;
  return 0xffffffff;
}

