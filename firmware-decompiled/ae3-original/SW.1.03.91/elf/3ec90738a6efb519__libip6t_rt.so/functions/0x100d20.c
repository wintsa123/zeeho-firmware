// 功能：功能未能确认；可见对 xtables_option_parse、strdup 的调用。
// rea decompile_all
// name: FUN_00100d20
// address: 0x100d20
// body: available
// range: 0x100d20-0x100f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f450770c330d8cf8efaca465866a686e748cc0b8a6537a2040543fc5a2f22eb5
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100d20(undefined8 *param_1)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  char *__ptr;
  char *pcVar5;
  char *pcVar6;
  code *pcVar7;
  int *piVar8;
  long lVar9;
  char *pcVar10;
  
  piVar8 = (int *)param_1[3];
  xtables_option_parse();
  switch(*(undefined4 *)(param_1[2] + 0xc)) {
  case 0:
    if (*(char *)((long)param_1 + 0x24) != '\0') {
      *(byte *)((long)piVar8 + 0x11) = *(byte *)((long)piVar8 + 0x11) | 1;
    }
    bVar2 = *(byte *)(piVar8 + 4) | 1;
    break;
  case 1:
    if (*(char *)((long)param_1 + 0x25) == '\x01') {
      piVar8[2] = piVar8[1];
    }
    if (*(char *)((long)param_1 + 0x24) != '\0') {
      *(byte *)((long)piVar8 + 0x11) = *(byte *)((long)piVar8 + 0x11) | 2;
    }
    bVar2 = *(byte *)(piVar8 + 4) | 2;
    break;
  case 2:
    if (*(char *)((long)param_1 + 0x24) != '\0') {
      *(byte *)((long)piVar8 + 0x11) = *(byte *)((long)piVar8 + 0x11) | 4;
    }
    bVar2 = *(byte *)(piVar8 + 4) | 4;
    break;
  case 3:
    if ((((*(uint *)(param_1 + 4) & 1) == 0) || (*piVar8 != 0)) ||
       ((*(byte *)((long)piVar8 + 0x11) & 1) != 0)) {
      pcVar6 = "`--rt-type 0\' required before `--rt-0-res\'";
      pcVar7 = *(code **)(_xt_params + 0x28);
LAB_00100e28:
      uVar4 = 2;
      goto LAB_00100e2c;
    }
    goto LAB_00100e30;
  case 4:
    if ((((*(uint *)(param_1 + 4) & 1) == 0) || (*piVar8 != 0)) ||
       ((*(byte *)((long)piVar8 + 0x11) & 1) != 0)) {
      pcVar6 = "`--rt-type 0\' required before `--rt-0-addrs\'";
      pcVar7 = *(code **)(_xt_params + 0x28);
      goto LAB_00100e28;
    }
    __ptr = strdup((char *)*param_1);
    pcVar6 = __ptr;
    if (__ptr != (char *)0x0) {
      do {
        lVar9 = 0;
        while( true ) {
          if (pcVar6 == (char *)0x0 || 0xf < (uint)lVar9) {
            if (pcVar6 != (char *)0x0) {
              pcVar6 = "too many addresses specified";
              pcVar7 = *(code **)(_xt_params + 0x28);
              goto LAB_00100e28;
            }
            free(__ptr);
            *(char *)(piVar8 + 0x45) = (char)lVar9;
            bVar2 = *(byte *)(piVar8 + 4) | 0x10;
            goto LAB_00100d88;
          }
          pcVar5 = strchr(pcVar6,0x2c);
          pcVar10 = pcVar5;
          if (pcVar5 != (char *)0x0) {
            pcVar10 = pcVar5 + 1;
            *pcVar5 = '\0';
          }
          iVar3 = inet_pton(10,pcVar6,&DAT_0011212c);
          uVar4 = DAT_00112134;
          if (iVar3 != 1) break;
          lVar1 = lVar9 * 4;
          lVar9 = lVar9 + 1;
          *(undefined8 *)(piVar8 + lVar1 + 5) = DAT_0011212c;
          *(undefined8 *)(piVar8 + lVar1 + 5 + 2) = uVar4;
          pcVar6 = pcVar10;
        }
        pcVar6 = (char *)(**(code **)(_xt_params + 0x28))(2,"bad address: %s",pcVar6);
      } while( true );
    }
    pcVar6 = "strdup failed";
    pcVar7 = *(code **)(_xt_params + 0x28);
    uVar4 = 1;
LAB_00100e2c:
    (*pcVar7)(uVar4,pcVar6);
LAB_00100e30:
    bVar2 = *(byte *)(piVar8 + 4) | 8;
    break;
  case 5:
    if ((*(uint *)(param_1 + 4) >> 4 & 1) == 0) {
      pcVar6 = "`--rt-0-addr ...\' required before `--rt-0-not-strict\'";
      pcVar7 = *(code **)(_xt_params + 0x28);
      goto LAB_00100e28;
    }
    bVar2 = *(byte *)(piVar8 + 4) | 0x20;
    break;
  default:
    goto switchD_00100d68_default;
  }
LAB_00100d88:
  *(byte *)(piVar8 + 4) = bVar2;
switchD_00100d68_default:
  return;
}

