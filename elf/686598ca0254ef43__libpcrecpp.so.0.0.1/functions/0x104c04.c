// 功能：功能未能确认；可见对 DoMatchImpl、SUB84 的调用。
// rea decompile_all
// name: pcrecpp::RE::FindAndConsume
// address: 0x104c04
// body: available
// range: 0x104c04-0x104dbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ede2af3cbe76816f3a812d516582bd0f3b6a5bd77979a056a24de2cef1a2f449
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* pcrecpp::RE::FindAndConsume(pcrecpp::StringPiece*, pcrecpp::Arg const&, pcrecpp::Arg const&,
   pcrecpp::Arg const&, pcrecpp::Arg const&, pcrecpp::Arg const&, pcrecpp::Arg const&, pcrecpp::Arg
   const&, pcrecpp::Arg const&, pcrecpp::Arg const&, pcrecpp::Arg const&, pcrecpp::Arg const&,
   pcrecpp::Arg const&, pcrecpp::Arg const&, pcrecpp::Arg const&, pcrecpp::Arg const&, pcrecpp::Arg
   const&) const */

void __thiscall
pcrecpp::RE::FindAndConsume
          (RE *this,StringPiece *param_1,Arg *param_2,Arg *param_3,Arg *param_4,Arg *param_5,
          Arg *param_6,Arg *param_7,Arg *param_8,Arg *param_9,Arg *param_10,Arg *param_11,
          Arg *param_12,Arg *param_13,Arg *param_14,Arg *param_15,Arg *param_16,Arg *param_17)

{
  char cVar1;
  undefined8 uVar2;
  int local_154;
  Arg *local_150;
  Arg *local_148;
  Arg *local_140;
  Arg *local_138;
  Arg *local_130;
  Arg *local_128;
  Arg *local_120;
  Arg *local_118;
  Arg *local_110;
  Arg *local_108;
  Arg *local_100;
  Arg *local_f8;
  Arg *local_f0;
  Arg *local_e8;
  Arg *local_e0;
  Arg *local_d8;
  undefined1 auStack_d0 [208];
  
  if (param_2 == (Arg *)&no_arg) {
    uVar2 = 0;
  }
  else {
    local_150 = param_2;
    if (param_3 == (Arg *)&no_arg) {
      uVar2 = 1;
    }
    else {
      local_148 = param_3;
      if (param_4 == (Arg *)&no_arg) {
        uVar2 = 2;
      }
      else {
        local_140 = param_4;
        if (param_5 == (Arg *)&no_arg) {
          uVar2 = 3;
        }
        else {
          local_138 = param_5;
          if (param_6 == (Arg *)&no_arg) {
            uVar2 = 4;
          }
          else {
            local_130 = param_6;
            if (param_7 == (Arg *)&no_arg) {
              uVar2 = 5;
            }
            else {
              local_128 = param_7;
              if (param_8 == (Arg *)&no_arg) {
                uVar2 = 6;
              }
              else {
                local_120 = param_8;
                if (param_9 == (Arg *)&no_arg) {
                  uVar2 = 7;
                }
                else {
                  local_118 = param_9;
                  if (param_10 == (Arg *)&no_arg) {
                    uVar2 = 8;
                  }
                  else {
                    local_110 = param_10;
                    if (param_11 == (Arg *)&no_arg) {
                      uVar2 = 9;
                    }
                    else {
                      local_108 = param_11;
                      if (param_12 == (Arg *)&no_arg) {
                        uVar2 = 10;
                      }
                      else {
                        local_100 = param_12;
                        if (param_13 == (Arg *)&no_arg) {
                          uVar2 = 0xb;
                        }
                        else {
                          local_f8 = param_13;
                          if (param_14 == (Arg *)&no_arg) {
                            uVar2 = 0xc;
                          }
                          else {
                            local_f0 = param_14;
                            if (param_15 == (Arg *)&no_arg) {
                              uVar2 = 0xd;
                            }
                            else {
                              local_e8 = param_15;
                              if (param_16 == (Arg *)&no_arg) {
                                uVar2 = 0xe;
                              }
                              else {
                                local_e0 = param_16;
                                if (param_17 == (Arg *)&no_arg) {
                                  uVar2 = 0xf;
                                }
                                else {
                                  uVar2 = 0x10;
                                  local_d8 = param_17;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  cVar1 = DoMatchImpl(SUB84(this,0),param_1,0,&local_154,&local_150,uVar2,auStack_d0,0x33);
  if (cVar1 != '\0') {
    *(long *)param_1 = *(long *)param_1 + (long)local_154;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) - local_154;
  }
  return;
}

