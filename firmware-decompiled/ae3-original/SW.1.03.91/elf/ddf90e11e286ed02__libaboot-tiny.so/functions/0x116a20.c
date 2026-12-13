// 功能：功能未能确认；检查函数指针 DAT_00151928 是否为空。
// rea decompile_all
// name: FUN_00116a20
// address: 0x116a20
// body: available
// range: 0x116a20-0x11726b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00116a20(short *param_1,char param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auStack_48 [16];
  size_t local_38;
  ulong local_30;
  undefined4 *local_28;
  ulong local_20;
  ushort local_14;
  short local_12;
  undefined *local_10;
  char local_1;
  
  local_10 = &DAT_00151128;
  local_1 = '\x01';
  if (*param_1 == 0) {
    FUN_001195c4(&DAT_00151930,0x15b1,0,0x15b2,FUN_0011c7b8);
    FUN_001089ec(&DAT_0014b3c0,500);
    goto LAB_00116aa0;
  }
  if (*param_1 == 0xa8) {
    while (local_1 != '\0') {
      iVar3 = FUN_00108958(&DAT_0014b3c0);
      if ((iVar3 == 0) && (param_2 != '\0')) {
        if (param_2 == '\x01') {
          FUN_00108a1c(&DAT_0014b3c0);
          cVar1 = FUN_0010baa0(local_10);
          if (cVar1 == '\0') {
            FUN_00104d88(0xffffffff,"FAILED");
          }
          else {
            cVar1 = FUN_0010baa0(local_10);
            if (cVar1 == '\x01') {
              if ((int)(DAT_00151970 - 4) < 2) {
                FUN_00105fdc("[%-4s: %-10s] ",&DAT_00129720,&DAT_00129718);
                FUN_00105fdc("invalid query response from target\n");
                FUN_00104d20(0xffffffff,0);
              }
              else {
                sVar2 = FUN_00109054(&DAT_0015112c);
                DAT_00151038 = sVar2 + 1;
                FUN_0010bb38(local_10,2,sVar2,0);
                DAT_0015112c = 0x80100;
                DAT_00151970 = 8;
                FUN_00114c48(DAT_0014b4a0,0,0);
              }
            }
            else {
              cVar1 = FUN_0010baa0(local_10);
              if (cVar1 == '\x02') {
                if ((int)(DAT_00151970 - 4) < 4) {
                  FUN_00105fdc("[%-4s: %-10s] ",&DAT_00129720,&DAT_00129718);
                  FUN_00105fdc("invalid initialization response from target\n");
                  FUN_00104d20(0xffffffff,0);
                }
                else {
                  local_12 = FUN_00109054(&DAT_0015112c);
                  if (local_12 == 0) {
                    FUN_00105fdc("[%-4s: %-10s] ",&DAT_00129720,&DAT_00129718);
                    FUN_00105fdc("target reported invalid protocol version %d\n",local_12);
                    FUN_00104d20(0xffffffff,0);
                  }
                  else {
                    local_14 = FUN_00109054(0x15112e);
                    if (local_14 < 0x200) {
                      FUN_00105fdc("[%-4s: %-10s] ",&DAT_00129720,&DAT_00129718);
                      FUN_00105fdc("target reported invalid packet size %d\n",local_14);
                      FUN_00104d20(0xffffffff,0);
                    }
                    else {
                      if (0x800 < local_14) {
                        local_14 = 0x800;
                      }
                      DAT_00147ef0 = local_14 - 4;
                      FUN_00104d20(0,0);
                    }
                  }
                }
              }
              else {
                cVar1 = FUN_0010baa0(local_10);
                sVar2 = DAT_00151038;
                if (cVar1 == '\x03') {
                  if (DAT_00147d21 == '\x01') {
                    if (DAT_00151970 == 4) {
                      local_30 = DAT_00151030 - DAT_00151020;
                      if (local_30 == 0) {
                        DAT_00147d21 = '\0';
                      }
                      local_38 = (ulong)DAT_00147ef0;
                      if (local_30 < DAT_00147ef0) {
                        local_38 = local_30;
                      }
                      memcpy(&DAT_0015112c,(void *)((long)DAT_00150818 + DAT_00151020),local_38);
                      sVar2 = DAT_00151038;
                      DAT_00151020 = DAT_00151020 + local_38;
                      if (DAT_00151020 < DAT_00151030) {
                        DAT_00151038 = DAT_00151038 + 1;
                        FUN_0010bb38(local_10,3,sVar2,1);
                      }
                      else {
                        DAT_00151038 = DAT_00151038 + 1;
                        FUN_0010bb38(local_10,3,sVar2,0);
                      }
                      DAT_00151970 = (short)local_38 + 4;
                      FUN_00114c48(DAT_0014b4a0,0,0);
                    }
                    else {
                      FUN_00105fdc("[%-4s: %-10s] ",&DAT_00129720,&DAT_00129718);
                      FUN_00105fdc("unexpected response recieved when in data mode\n");
                      FUN_00104d88(0xffffffff,"FAILED");
                    }
                  }
                  else if (DAT_00151970 == 4) {
                    DAT_00151038 = DAT_00151038 + 1;
                    FUN_0010bb38(local_10,3,sVar2,0);
                    DAT_00151970 = 4;
                    FUN_00114c48(DAT_0014b4a0,0,0);
                  }
                  else if (DAT_00151970 < 4) {
                    FUN_00105fdc("[%-4s: %-10s] ",&DAT_00129720,&DAT_00129718);
                    FUN_00105fdc("received packe too small (%d)\n",DAT_00151970);
                    FUN_00104d88(0xffffffff,"FAILED");
                  }
                  else {
                    local_20 = (ulong)(int)(DAT_00151970 - 4);
                    local_28 = &DAT_0015112c;
                    if (local_20 < 4) {
                      FUN_00105fdc("[%-4s: %-10s] ",&DAT_00129720,&DAT_00129718);
                      FUN_00105fdc("received packe too small (%d)\n",DAT_00151970);
                      FUN_00104d88(0xffffffff,"FAILED");
                    }
                    else {
                      if (DAT_00151928 != (code *)0x0) {
                        (*DAT_00151928)(&DAT_0015112c,local_20);
                      }
                      iVar3 = memcmp(local_28,&DAT_00129838,4);
                      if ((iVar3 == 0) || (iVar3 = memcmp(local_28,&DAT_00129840,4), iVar3 == 0)) {
                        sVar2 = DAT_00151038;
                        DAT_00151038 = DAT_00151038 + 1;
                        FUN_0010bb38(local_10,3,sVar2,0);
                        DAT_00151970 = 4;
                        FUN_00114c48(DAT_0014b4a0,0,0);
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else if (param_2 == -0x7d) {
          if (DAT_00150818 != (void *)0x0) {
            free(DAT_00150818);
          }
          DAT_00150818 = (void *)0x0;
          FUN_00108a1c(&DAT_0014b3c0);
        }
      }
      else {
        iVar3 = (*(code *)PTR_FUN_0013b188)();
        if ((iVar3 != 0) && (iVar3 = (*(code *)PTR_FUN_0013b168)(auStack_48), iVar3 != 0)) {
          FUN_00119714(&DAT_00151930,&DAT_00151128,DAT_00151970,auStack_48);
        }
        FUN_001089c4(&DAT_0014b3c0);
      }
LAB_00116aa0:
      local_1 = '\0';
      *param_1 = 0xa8;
    }
    uVar4 = 1;
  }
  else {
    *param_1 = 0;
    uVar4 = 3;
  }
  return uVar4;
}

