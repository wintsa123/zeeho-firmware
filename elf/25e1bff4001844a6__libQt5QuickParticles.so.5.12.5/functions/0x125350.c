// 功能：功能未能确认；根据 *(int *)(param_1 + 0x164) 分派处理分支。
// rea decompile_all
// name: FUN_00125350
// address: 0x125350
// body: available
// range: 0x125350-0x125883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00125350(long param_1,int param_2,int param_3)

{
  char cVar1;
  undefined1 uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  float *pfVar7;
  long lVar8;
  float fVar9;
  double dVar10;
  int local_4;
  
  if (*(char *)(param_1 + 0x2c) == '\0') {
    local_4 = param_2;
    plVar3 = (long *)FUN_0012a7a0(param_1 + 0xb8,&local_4);
    lVar8 = *plVar3;
    if (lVar8 != 0) {
      plVar3 = (long *)FUN_0012a2f0(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x48) +
                                             (long)local_4 * 8) + 0x38,param_3);
      lVar6 = *plVar3;
      lVar8 = *(long *)(*(long *)(lVar8 + 0x50) + 0x20);
      if (*(int *)(param_1 + 0x164) - 1U < 5) {
        dVar10 = *(double *)(param_1 + 0x38);
        switch(*(int *)(param_1 + 0x164)) {
        case 1:
          lVar5 = lVar8 + (long)param_3 * 0x28;
          *(float *)(lVar8 + (long)param_3 * 0x28) =
               (float)((double)*(float *)(lVar6 + 8) - *(double *)(param_1 + 0x30));
          *(float *)(lVar5 + 4) = (float)((double)*(float *)(lVar6 + 0xc) - dVar10);
          *(undefined4 *)(lVar5 + 8) = *(undefined4 *)(lVar6 + 0x10);
          *(undefined4 *)(lVar5 + 0xc) = *(undefined4 *)(lVar6 + 0x14);
          *(undefined4 *)(lVar5 + 0x10) = *(undefined4 *)(lVar6 + 0x18);
          *(undefined4 *)(lVar5 + 0x14) = *(undefined4 *)(lVar6 + 0x1c);
          *(undefined4 *)(lVar5 + 0x18) = *(undefined4 *)(lVar6 + 0x20);
          *(undefined4 *)(lVar5 + 0x1c) = *(undefined4 *)(lVar6 + 0x24);
          *(undefined4 *)(lVar5 + 0x20) = *(undefined4 *)(lVar6 + 0x28);
          *(undefined4 *)(lVar5 + 0x24) = *(undefined4 *)(lVar6 + 0x2c);
          break;
        case 2:
          lVar5 = lVar8 + (long)param_3 * 0x2c;
          *(float *)(lVar8 + (long)param_3 * 0x2c) =
               (float)((double)*(float *)(lVar6 + 8) - *(double *)(param_1 + 0x30));
          cVar1 = *(char *)(param_1 + 0x151);
          *(float *)(lVar5 + 4) = (float)((double)*(float *)(lVar6 + 0xc) - dVar10);
          *(undefined4 *)(lVar5 + 8) = *(undefined4 *)(lVar6 + 0x10);
          *(undefined4 *)(lVar5 + 0xc) = *(undefined4 *)(lVar6 + 0x14);
          *(undefined4 *)(lVar5 + 0x10) = *(undefined4 *)(lVar6 + 0x18);
          *(undefined4 *)(lVar5 + 0x14) = *(undefined4 *)(lVar6 + 0x1c);
          *(undefined4 *)(lVar5 + 0x18) = *(undefined4 *)(lVar6 + 0x20);
          *(undefined4 *)(lVar5 + 0x1c) = *(undefined4 *)(lVar6 + 0x24);
          *(undefined4 *)(lVar5 + 0x20) = *(undefined4 *)(lVar6 + 0x28);
          *(undefined4 *)(lVar5 + 0x24) = *(undefined4 *)(lVar6 + 0x2c);
          if ((cVar1 == '\0') || (*(long *)(lVar6 + 0x78) == param_1)) {
            *(undefined1 *)(lVar5 + 0x28) = *(undefined1 *)(lVar6 + 0x30);
            *(undefined1 *)(lVar5 + 0x29) = *(undefined1 *)(lVar6 + 0x31);
            *(undefined1 *)(lVar5 + 0x2a) = *(undefined1 *)(lVar6 + 0x32);
            uVar2 = *(undefined1 *)(lVar6 + 0x33);
          }
          else {
            lVar8 = FUN_00124c34(param_1,lVar6);
            *(undefined1 *)(lVar5 + 0x28) = *(undefined1 *)(lVar8 + 0x30);
            *(undefined1 *)(lVar5 + 0x29) = *(undefined1 *)(lVar8 + 0x31);
            *(undefined1 *)(lVar5 + 0x2a) = *(undefined1 *)(lVar8 + 0x32);
            uVar2 = *(undefined1 *)(lVar8 + 0x33);
          }
          *(undefined1 *)(lVar5 + 0x2b) = uVar2;
          break;
        default:
          lVar5 = (long)(param_3 << 2) * 0x50;
          pfVar7 = (float *)(lVar8 + lVar5);
          do {
            cVar1 = *(char *)(param_1 + 0x153);
            dVar10 = *(double *)(param_1 + 0x38);
            *pfVar7 = (float)((double)*(float *)(lVar6 + 8) - *(double *)(param_1 + 0x30));
            pfVar7[1] = (float)((double)*(float *)(lVar6 + 0xc) - dVar10);
            pfVar7[4] = *(float *)(lVar6 + 0x10);
            pfVar7[5] = *(float *)(lVar6 + 0x14);
            pfVar7[6] = *(float *)(lVar6 + 0x18);
            pfVar7[7] = *(float *)(lVar6 + 0x1c);
            pfVar7[8] = *(float *)(lVar6 + 0x20);
            pfVar7[9] = *(float *)(lVar6 + 0x24);
            pfVar7[10] = *(float *)(lVar6 + 0x28);
            pfVar7[0xb] = *(float *)(lVar6 + 0x2c);
            if ((cVar1 == '\0') || (*(long *)(lVar6 + 0x88) == param_1)) {
              pfVar7[0xd] = *(float *)(lVar6 + 0x34);
              pfVar7[0xe] = *(float *)(lVar6 + 0x38);
              pfVar7[0xf] = *(float *)(lVar6 + 0x3c);
              fVar9 = *(float *)(lVar6 + 0x40);
            }
            else {
              lVar4 = FUN_00124c34(param_1,lVar6);
              pfVar7[0xd] = *(float *)(lVar4 + 0x34);
              pfVar7[0xe] = *(float *)(lVar4 + 0x38);
              pfVar7[0xf] = *(float *)(lVar4 + 0x3c);
              fVar9 = *(float *)(lVar4 + 0x40);
            }
            cVar1 = *(char *)(param_1 + 0x152);
            pfVar7[0x10] = fVar9;
            if ((cVar1 == '\0') || (*(long *)(lVar6 + 0x80) == param_1)) {
              pfVar7[0x11] = *(float *)(lVar6 + 0x44);
              pfVar7[0x12] = *(float *)(lVar6 + 0x48);
              fVar9 = *(float *)(lVar6 + 0x4c);
            }
            else {
              lVar4 = FUN_00124c34(param_1,lVar6);
              pfVar7[0x11] = *(float *)(lVar4 + 0x44);
              pfVar7[0x12] = *(float *)(lVar4 + 0x48);
              fVar9 = *(float *)(lVar4 + 0x4c);
            }
            cVar1 = *(char *)(param_1 + 0x151);
            pfVar7[0x13] = fVar9;
            if ((cVar1 == '\0') || (*(long *)(lVar6 + 0x78) == param_1)) {
              *(undefined1 *)(pfVar7 + 0xc) = *(undefined1 *)(lVar6 + 0x30);
              *(undefined1 *)((long)pfVar7 + 0x31) = *(undefined1 *)(lVar6 + 0x31);
              *(undefined1 *)((long)pfVar7 + 0x32) = *(undefined1 *)(lVar6 + 0x32);
              uVar2 = *(undefined1 *)(lVar6 + 0x33);
            }
            else {
              lVar4 = FUN_00124c34(param_1,lVar6);
              *(undefined1 *)(pfVar7 + 0xc) = *(undefined1 *)(lVar4 + 0x30);
              *(undefined1 *)((long)pfVar7 + 0x31) = *(undefined1 *)(lVar4 + 0x31);
              *(undefined1 *)((long)pfVar7 + 0x32) = *(undefined1 *)(lVar4 + 0x32);
              uVar2 = *(undefined1 *)(lVar4 + 0x33);
            }
            *(undefined1 *)((long)pfVar7 + 0x33) = uVar2;
            pfVar7 = pfVar7 + 0x14;
          } while ((float *)(lVar8 + lVar5 + 0x140) != pfVar7);
          break;
        case 5:
          lVar5 = (long)(param_3 << 2) * 0x6c;
          pfVar7 = (float *)(lVar8 + lVar5);
          do {
            cVar1 = *(char *)(param_1 + 0x153);
            dVar10 = *(double *)(param_1 + 0x38);
            *pfVar7 = (float)((double)*(float *)(lVar6 + 8) - *(double *)(param_1 + 0x30));
            pfVar7[1] = (float)((double)*(float *)(lVar6 + 0xc) - dVar10);
            pfVar7[4] = *(float *)(lVar6 + 0x10);
            pfVar7[5] = *(float *)(lVar6 + 0x14);
            pfVar7[6] = *(float *)(lVar6 + 0x18);
            pfVar7[7] = *(float *)(lVar6 + 0x1c);
            pfVar7[8] = *(float *)(lVar6 + 0x20);
            pfVar7[9] = *(float *)(lVar6 + 0x24);
            pfVar7[10] = *(float *)(lVar6 + 0x28);
            pfVar7[0xb] = *(float *)(lVar6 + 0x2c);
            if ((cVar1 == '\0') || (*(long *)(lVar6 + 0x88) == param_1)) {
              pfVar7[0xd] = *(float *)(lVar6 + 0x34);
              pfVar7[0xe] = *(float *)(lVar6 + 0x38);
              pfVar7[0xf] = *(float *)(lVar6 + 0x3c);
              fVar9 = *(float *)(lVar6 + 0x40);
            }
            else {
              lVar4 = FUN_00124c34(param_1,lVar6);
              pfVar7[0xd] = *(float *)(lVar4 + 0x34);
              pfVar7[0xe] = *(float *)(lVar4 + 0x38);
              pfVar7[0xf] = *(float *)(lVar4 + 0x3c);
              fVar9 = *(float *)(lVar4 + 0x40);
            }
            cVar1 = *(char *)(param_1 + 0x152);
            pfVar7[0x10] = fVar9;
            if ((cVar1 == '\0') || (*(long *)(lVar6 + 0x80) == param_1)) {
              pfVar7[0x11] = *(float *)(lVar6 + 0x44);
              pfVar7[0x12] = *(float *)(lVar6 + 0x48);
              fVar9 = *(float *)(lVar6 + 0x4c);
            }
            else {
              lVar4 = FUN_00124c34(param_1,lVar6);
              pfVar7[0x11] = *(float *)(lVar4 + 0x44);
              pfVar7[0x12] = *(float *)(lVar4 + 0x48);
              fVar9 = *(float *)(lVar4 + 0x4c);
            }
            cVar1 = *(char *)(param_1 + 0x151);
            pfVar7[0x13] = fVar9;
            if ((cVar1 == '\0') || (*(long *)(lVar6 + 0x78) == param_1)) {
              *(undefined1 *)(pfVar7 + 0xc) = *(undefined1 *)(lVar6 + 0x30);
              *(undefined1 *)((long)pfVar7 + 0x31) = *(undefined1 *)(lVar6 + 0x31);
              *(undefined1 *)((long)pfVar7 + 0x32) = *(undefined1 *)(lVar6 + 0x32);
              uVar2 = *(undefined1 *)(lVar6 + 0x33);
            }
            else {
              lVar4 = FUN_00124c34(param_1,lVar6);
              *(undefined1 *)(pfVar7 + 0xc) = *(undefined1 *)(lVar4 + 0x30);
              *(undefined1 *)((long)pfVar7 + 0x31) = *(undefined1 *)(lVar4 + 0x31);
              *(undefined1 *)((long)pfVar7 + 0x32) = *(undefined1 *)(lVar4 + 0x32);
              uVar2 = *(undefined1 *)(lVar4 + 0x33);
            }
            *(undefined1 *)((long)pfVar7 + 0x33) = uVar2;
            pfVar7 = pfVar7 + 0x1b;
          } while (pfVar7 != (float *)(lVar8 + lVar5 + 0x1b0));
        }
      }
    }
  }
  return;
}

