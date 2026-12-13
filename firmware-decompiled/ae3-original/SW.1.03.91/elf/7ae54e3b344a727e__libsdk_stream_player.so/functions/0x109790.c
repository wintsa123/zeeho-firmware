// 功能：AWStreamPlayerImpl：隐藏 Display。
// rea decompile_all
// name: awstreamplayer::AWStreamPlayerImpl::hideDisplay
// address: 0x109790
// body: available
// range: 0x109790-0x10a04f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5706c2e89c5bd5fd6f471e2715d67c8b91a5ee26744023651f05bb4d93deed45
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* awstreamplayer::AWStreamPlayerImpl::hideDisplay(bool) */

ulong __thiscall
awstreamplayer::AWStreamPlayerImpl::hideDisplay(AWStreamPlayerImpl *this,bool param_1)

{
  int param3;
  int param4;
  undefined4 uVar1;
  uint uVar2;
  ulong uVar3;
  int local_60;
  int local_5c;
  uint local_58;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint local_28;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  undefined4 local_4;
  
  uVar3 = (ulong)(byte)this[0x24c];
  if ((AWStreamPlayerImpl)param_1 != this[0x24c]) {
    this[0x24c] = (AWStreamPlayerImpl)param_1;
    local_8 = *(int *)(*(long *)(this + 0x230) + 8) * *(int *)(*(long *)(this + 0x230) + 0xc);
    local_c = (local_8 * 3) / 2;
    if (*(uint *)(this + 0x138) < local_c) {
      reallocDMA(this,local_c);
    }
    memset(*(void **)(this + 0x130),0,(long)local_8);
    memset((void *)((long)local_8 + *(long *)(this + 0x130)),0x80,(long)(local_8 >> 1));
    flushCache(1,this + 0x118,0);
    local_20 = **(int **)(this + 0x230);
    local_1c = *(int *)(*(long *)(this + 0x230) + 4);
    local_18 = *(int *)(*(long *)(this + 0x230) + 8);
    local_14 = *(int *)(*(long *)(this + 0x230) + 0xc);
    uVar1 = android::HwDisplay::aut_hwd_layer_request
                      (*(view_info **)(this + 0x108),(int)&local_20,0,
                       *(uint *)(*(long *)(this + 0x230) + 0x20));
    *(undefined4 *)(this + 0x110) = uVar1;
    if (*(int *)(this + 0x110) < 0) {
      uVar2 = printf("\x1b[1;31m[E][%s]%s fail! line:%d \x1b[0m","hideDisplay",
                     "aut_hwd_layer_request",0x471);
      uVar3 = (ulong)uVar2;
    }
    else {
      local_30 = *(int *)(*(long *)(this + 0x230) + 8);
      local_2c = *(int *)(*(long *)(this + 0x230) + 0xc);
      local_28 = 0x4d;
      local_10 = android::HwDisplay::aut_hwd_layer_set_src
                           ((uint)*(undefined8 *)(this + 0x108),
                            (src_info *)(ulong)*(uint *)(this + 0x110),(ulong)&local_30,
                            (int)this + 0x130);
      if (local_10 < 0) {
        uVar2 = printf("\x1b[1;31m[E][%s]%s fail! line:%d \x1b[0m","hideDisplay",
                       "aut_hwd_layer_set_src",0x478);
        uVar3 = (ulong)uVar2;
      }
      else {
        local_38 = *(int *)(*(long *)(this + 0x230) + 8);
        local_34 = *(int *)(*(long *)(this + 0x230) + 0xc);
        local_40 = 0;
        local_3c = 0;
        local_10 = android::HwDisplay::aut_hwd_layer_set_rect
                             ((uint)*(undefined8 *)(this + 0x108),
                              (view_info *)(ulong)*(uint *)(this + 0x110));
        if (local_10 < 0) {
          uVar2 = printf("\x1b[1;31m[E][%s]%s fail! line:%d \x1b[0m","hideDisplay",
                         "aut_hwd_layer_set_rect",0x47d);
          uVar3 = (ulong)uVar2;
        }
        else {
          if (4 < DAT_0011f580) {
            printf("[D]src: [%d:%d]fmt:%x\n",local_30,local_2c,local_28);
          }
          if (4 < DAT_0011f580) {
            printf("[D]crop:(%d,%d)[%d:%d]\n",local_40,local_3c,local_38,local_34);
          }
          if (4 < DAT_0011f580) {
            printf("[D]screen:(%d,%d)[%d:%d]\n",local_20,local_1c,local_18,local_14);
          }
          local_10 = android::HwDisplay::aut_hwd_layer_sufaceview
                               ((uint)*(undefined8 *)(this + 0x108),
                                (view_info *)(ulong)*(uint *)(this + 0x110));
          if (local_10 < 0) {
            uVar2 = printf("\x1b[1;31m[E][%s]%s fail! line:%d \x1b[0m","hideDisplay",
                           "aut_hwd_layer_sufaceview",0x485);
            uVar3 = (ulong)uVar2;
          }
          else {
            local_10 = android::HwDisplay::aut_hwd_layer_set_zorder
                                 ((uint)*(undefined8 *)(this + 0x108),*(int *)(this + 0x110));
            if (local_10 < 0) {
              uVar2 = printf("\x1b[1;31m[E][%s]%s fail! line:%d \x1b[0m","hideDisplay",
                             "aut_hwd_layer_set_zorder",0x488);
              uVar3 = (ulong)uVar2;
            }
            else {
              local_10 = android::HwDisplay::aut_hwd_layer_open((uint)*(undefined8 *)(this + 0x108))
              ;
              if (local_10 < 0) {
                uVar2 = printf("\x1b[1;31m[E][%s]%s fail! line:%d \x1b[0m","hideDisplay",
                               "aut_hwd_layer_open",0x48b);
                uVar3 = (ulong)uVar2;
              }
              else {
                local_10 = android::HwDisplay::aut_hwd_layer_render
                                     ((uint)*(undefined8 *)(this + 0x108),
                                      (void *)(ulong)*(uint *)(this + 0x110),this + 0x130,0);
                uVar3 = (ulong)*(uint *)(*(long *)(this + 0x230) + 0x40);
                if (*(uint *)(*(long *)(this + 0x230) + 0x40) != 0) {
                  local_4 = 0xe;
                  if (*(int *)(*(long *)(this + 0x230) + 0x40) == 2) {
                    local_4 = 0xb;
                  }
                  local_50 = *(int *)(*(long *)(this + 0x230) + 0x44);
                  local_4c = *(int *)(*(long *)(this + 0x230) + 0x48);
                  local_48 = *(int *)(*(long *)(this + 0x230) + 0x4c);
                  local_44 = *(int *)(*(long *)(this + 0x230) + 0x50);
                  uVar1 = android::HwDisplay::aut_hwd_layer_request
                                    (*(view_info **)(this + 0x108),(int)&local_50,1,
                                     *(uint *)(*(long *)(this + 0x230) + 0x20));
                  *(undefined4 *)(this + 0x114) = uVar1;
                  if (*(int *)(this + 0x114) < 0) {
                    uVar2 = printf("\x1b[1;31m[E][%s]%s fail! line:%d \x1b[0m","hideDisplay",
                                   "aut_hwd_layer_request",0x498);
                    uVar3 = (ulong)uVar2;
                  }
                  else {
                    local_60 = *(int *)(*(long *)(this + 0x230) + 0x4c);
                    local_5c = *(int *)(*(long *)(this + 0x230) + 0x50);
                    local_58 = 0x4d;
                    local_10 = android::HwDisplay::aut_hwd_layer_set_src
                                         ((uint)*(undefined8 *)(this + 0x108),
                                          (src_info *)(ulong)*(uint *)(this + 0x114),
                                          (ulong)&local_60,(int)this + 0x130);
                    if (local_10 < 0) {
                      uVar2 = printf("\x1b[1;31m[E][%s]%s fail! line:%d \x1b[0m","hideDisplay",
                                     "aut_hwd_layer_set_src #########################",0x49f);
                      uVar3 = (ulong)uVar2;
                    }
                    else {
                      param3 = *(int *)(*(long *)(this + 0x230) + 8);
                      param4 = *(int *)(*(long *)(this + 0x230) + 0xc);
                      local_10 = android::HwDisplay::aut_hwd_layer_set_rect
                                           ((uint)*(undefined8 *)(this + 0x108),
                                            (view_info *)(ulong)*(uint *)(this + 0x114));
                      if (local_10 < 0) {
                        uVar2 = printf("\x1b[1;31m[E][%s]%s fail! line:%d \x1b[0m","hideDisplay",
                                       "aut_hwd_layer_set_rect",0x4a3);
                        uVar3 = (ulong)uVar2;
                      }
                      else {
                        if (4 < DAT_0011f580) {
                          printf("[D]src: [%d:%d]fmt:%x\n",local_60,local_5c,local_58);
                        }
                        if (4 < DAT_0011f580) {
                          printf("[D]crop:(%d,%d)[%d:%d]\n",0,0,param3,param4);
                        }
                        if (4 < DAT_0011f580) {
                          printf("[D]screen:(%d,%d)[%d:%d]\n",local_50,local_4c,local_48,local_44);
                        }
                        local_10 = android::HwDisplay::aut_hwd_layer_sufaceview
                                             ((uint)*(undefined8 *)(this + 0x108),
                                              (view_info *)(ulong)*(uint *)(this + 0x114));
                        if (local_10 < 0) {
                          uVar2 = printf("\x1b[1;31m[E][%s]%s fail! line:%d \x1b[0m","hideDisplay",
                                         "aut_hwd_layer_sufaceview",0x4a9);
                          uVar3 = (ulong)uVar2;
                        }
                        else {
                          local_10 = android::HwDisplay::aut_hwd_layer_set_zorder
                                               ((uint)*(undefined8 *)(this + 0x108),
                                                *(int *)(this + 0x114));
                          if (local_10 < 0) {
                            uVar2 = printf("\x1b[1;31m[E][%s]%s fail! line:%d \x1b[0m","hideDisplay"
                                           ,"aut_hwd_layer_set_zorder",0x4ac);
                            uVar3 = (ulong)uVar2;
                          }
                          else {
                            local_10 = android::HwDisplay::hwd_other_screen
                                                 ((int)*(undefined8 *)(this + 0x108),1,2);
                            if (local_10 < 0) {
                              uVar2 = printf("\x1b[1;31m[E][%s]%s fail! line:%d \x1b[0m",
                                             "hideDisplay","hwd_other_screen",0x4af);
                              uVar3 = (ulong)uVar2;
                            }
                            else {
                              local_10 = android::HwDisplay::aut_hwd_layer_open
                                                   ((uint)*(undefined8 *)(this + 0x108));
                              if (local_10 < 0) {
                                uVar2 = printf("\x1b[1;31m[E][%s]%s fail! line:%d \x1b[0m",
                                               "hideDisplay","aut_hwd_layer_open",0x4b1);
                                uVar3 = (ulong)uVar2;
                              }
                              else {
                                uVar3 = android::HwDisplay::aut_hwd_layer_render
                                                  ((uint)*(undefined8 *)(this + 0x108),
                                                   (void *)(ulong)*(uint *)(this + 0x114),
                                                   this + 0x130,0);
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
  return uVar3;
}

