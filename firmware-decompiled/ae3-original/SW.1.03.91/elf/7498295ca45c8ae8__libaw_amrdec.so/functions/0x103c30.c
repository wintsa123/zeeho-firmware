// 功能：功能未能确认；可见对 AudioAMRFfshowByte、strncmp 的调用。
// rea decompile_all
// name: AMRframeDec
// address: 0x103c30
// body: available
// range: 0x103c30-0x103ca3 inclusive
// range: 0x103ca8-0x103dfb inclusive
// range: 0x103e00-0x103e9b inclusive
// range: 0x103ea0-0x103ef3 inclusive
// range: 0x103ef8-0x103f23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong AMRframeDec(long param_1,undefined8 param_2,int *param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  char acStack_10 [16];
  
  if (*(int *)(param_1 + 0x18) == 0) {
    lVar9 = **(long **)(param_1 + 0x10);
    iVar4 = AudioAMRFfshowByte(param_1,acStack_10,1,10);
    if (iVar4 == 10) {
      iVar4 = strncmp(acStack_10,"#!AMR\n",6);
      if (iVar4 == 0) {
        *(undefined4 *)(lVar9 + 0x10) = 0;
        AudioAMRFfread(param_1,acStack_10,1,6);
        AudioAMRAMRCopyright();
        uVar7 = AudioAMRDecoder_Interface_init();
        *(undefined8 *)(lVar9 + 0x18) = uVar7;
      }
      else {
        iVar4 = strncmp(acStack_10,"#!AMR-WB\n",9);
        if (iVar4 != 0) {
          printf("(%s),line(%d) : Invalid magic number: %s\n","Amr Decoder",0x89,acStack_10);
          return 0xffffffff;
        }
        *(undefined4 *)(lVar9 + 0x10) = 1;
        AudioAMRFfread(param_1,acStack_10,1,9);
        AudioAMRAMRWBCopyright();
        uVar7 = AudioAMRD_IF_init();
        *(undefined8 *)(lVar9 + 0x20) = uVar7;
      }
      *(undefined4 *)(param_1 + 0x18) = 1;
      goto LAB_00103d08;
    }
LAB_00103c7c:
    if (*(char *)(*(long *)(param_1 + 0x10) + 0x5c) == '\x01') {
      uVar6 = 5;
    }
    else {
      uVar6 = 0xfffffffe;
    }
  }
  else {
LAB_00103d08:
    uVar6 = AudioAMRfuntion(param_1);
    if ((int)uVar6 == 1) {
      lVar9 = *(long *)(param_1 + 8);
      uVar3 = 0;
      if ((long)*(int *)(lVar9 + 8) != 0) {
        uVar3 = (undefined4)
                (((long)*(int *)(lVar9 + 0x1c) * (long)*(int *)(lVar9 + 0x2c) * 1000) /
                (long)*(int *)(lVar9 + 8));
      }
      *(undefined4 *)(lVar9 + 4) = uVar3;
      return uVar6;
    }
    if ((int)uVar6 < 0) {
      return uVar6;
    }
    lVar9 = **(long **)(param_1 + 0x10);
    *param_3 = 0;
    if (*(int *)(lVar9 + 0x10) == 0) {
      uVar5 = AudioAMRAMRDec_main(param_1,*(undefined8 *)(lVar9 + 0x18),param_2,param_3,lVar9 + 0x28
                                 );
joined_r0x00103e20:
      if (uVar5 == 1) goto LAB_00103c7c;
      if (uVar5 != 0xffffffff) {
        lVar8 = *(long *)(param_1 + 8);
        *param_3 = *param_3 << 1;
        if (*(int *)(lVar8 + 0x28) == 0) {
          *(int *)(lVar8 + 0x18) = (int)*(short *)(lVar9 + 0x28);
          *(undefined4 *)(lVar8 + 0x28) = 1;
          iVar4 = *param_3 / 2;
          *(int *)(lVar8 + 0x2c) = iVar4;
        }
        else {
          iVar4 = *(int *)(lVar8 + 0x2c);
        }
        if (*(int *)(lVar9 + 0x10) == 0) {
          sVar1 = *(short *)(lVar9 + 0x28);
          *(undefined4 *)(lVar8 + 8) = 8000;
          lVar9 = 8000;
          *(undefined4 *)(lVar8 + 0x10) = 1;
          iVar2 = 0;
          if (*param_3 != 0) {
            iVar2 = 16000 / *param_3;
          }
          *(int *)(lVar8 + 0xc) = iVar2 * sVar1;
        }
        else if (*(int *)(lVar9 + 0x10) == 1) {
          sVar1 = *(short *)(lVar9 + 0x28);
          *(undefined4 *)(lVar8 + 0x10) = 1;
          *(undefined4 *)(lVar8 + 8) = 16000;
          lVar9 = 16000;
          iVar2 = 0;
          if (*param_3 != 0) {
            iVar2 = 32000 / *param_3;
          }
          *(int *)(lVar8 + 0xc) = iVar2 * sVar1;
        }
        else {
          lVar9 = (long)*(int *)(lVar8 + 8);
        }
        iVar2 = *(int *)(lVar8 + 0x1c);
        *(int *)(lVar8 + 0x1c) = iVar2 + 1;
        uVar3 = 0;
        if (lVar9 != 0) {
          uVar3 = (undefined4)(((long)iVar2 * (long)iVar4 * 1000) / lVar9);
        }
        *(undefined4 *)(lVar8 + 4) = uVar3;
        if ((int)uVar5 < 0) {
          return (ulong)uVar5;
        }
        return uVar6 & 0xffffffff;
      }
    }
    else if (*(int *)(lVar9 + 0x10) == 1) {
      uVar5 = AudioAMRAMRWBDec_main
                        (param_1,*(undefined8 *)(lVar9 + 0x20),param_2,param_3,lVar9 + 0x28);
      goto joined_r0x00103e20;
    }
    uVar6 = 0xffffffff;
  }
  return uVar6;
}

