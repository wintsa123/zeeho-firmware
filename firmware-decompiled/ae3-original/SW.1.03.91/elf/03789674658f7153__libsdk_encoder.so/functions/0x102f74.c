// 功能：功能未能确认；可见对 pthread_mutex_init、allocOpen 的调用。
// rea decompile_all
// name: awvideoencoder::AWVideoEncoderImpl::init
// address: 0x102f74
// body: available
// range: 0x102f74-0x1033e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5e7f6f4830d5f0d868beebc1363ce03c0ccfa25c14f69098301620c0686ce94b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* awvideoencoder::AWVideoEncoderImpl::init(awvideoencoder::encode_param_t_*,
   awvideoencoder::AWVideoEncoderDataCallback*) */

undefined8 __thiscall
awvideoencoder::AWVideoEncoderImpl::init
          (AWVideoEncoderImpl *this,encode_param_t_ *param_1,AWVideoEncoderDataCallback *param_2)

{
  undefined8 uVar1;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_28;
  undefined4 local_18;
  undefined1 local_a;
  undefined1 local_9;
  undefined4 local_8;
  int local_4;
  
  if ((*(long *)(this + 0x4f30) == 0) && (*(long *)(this + 0x4f58) == 0)) {
    *(encode_param_t_ **)(this + 0x4f30) = param_1;
    *(AWVideoEncoderDataCallback **)(this + 0x4f58) = param_2;
    pthread_mutex_init((pthread_mutex_t *)(this + 0x4f60),(pthread_mutexattr_t *)0x0);
    memset(this + 8,0,0x40);
    memset(this + 0x48,0,0xc);
    memset(this + 0x58,0,0x60);
    local_4 = allocOpen(2,this + 0x58,0);
    if (local_4 < 0) {
      printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d setparm:allocOpen failed","AWVidoeEncoder.cpp",
             &DAT_00106150,0x153);
    }
    *(undefined8 *)(this + 0x28) = *(undefined8 *)(this + 0x58);
    if (*(long *)(this + 0x28) == 0) {
      puts("MemAdapterGetOpsS failed");
      uVar1 = 0xffffffff;
    }
    else {
      *(undefined4 *)(this + 0x20) = **(undefined4 **)(this + 0x4f30);
      *(undefined4 *)(this + 0xc) = *(undefined4 *)(*(long *)(this + 0x4f30) + 0xc);
      *(undefined4 *)(this + 0x10) = *(undefined4 *)(*(long *)(this + 0x4f30) + 0x10);
      *(undefined4 *)(this + 0x1c) = *(undefined4 *)(*(long *)(this + 0x4f30) + 0xc);
      *(undefined4 *)(this + 0x14) = *(undefined4 *)(*(long *)(this + 0x4f30) + 0x14);
      *(undefined4 *)(this + 0x18) = *(undefined4 *)(*(long *)(this + 0x4f30) + 0x18);
      *(int *)(this + 0x4c) = *(int *)(this + 0xc) * *(int *)(this + 0x10);
      *(uint *)(this + 0x50) = (uint)(*(int *)(this + 0xc) * *(int *)(this + 0x10)) >> 1;
      *(undefined4 *)(this + 0x48) = 1;
      uVar1 = VideoEncCreate(*(undefined4 *)(*(long *)(this + 0x4f30) + 8));
      *(undefined8 *)(this + 0xb8) = uVar1;
      if (*(long *)(this + 0xb8) == 0) {
        printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d VideoEncCreate error, return",
               "AWVidoeEncoder.cpp",&DAT_00106150,0x17e);
        uVar1 = 0xffffffff;
      }
      else {
        local_4 = setEncParam(this,*(void ***)(this + 0xb8),*(encode_param_t_ **)(this + 0x4f30));
        if (local_4 == 0) {
          local_4 = VideoEncInit(*(undefined8 *)(this + 0xb8),this + 8);
          if (local_4 == 0) {
            local_4 = AllocInputBuffer(*(undefined8 *)(this + 0xb8),this + 0x48);
            if (local_4 == 0) {
              if (((*(int *)(*(long *)(this + 0x4f30) + 8) == 0) ||
                  (*(int *)(*(long *)(this + 0x4f30) + 8) == 3)) && (*(long *)(this + 0x4f58) != 0))
              {
                local_8 = 0;
                if (*(int *)(*(long *)(this + 0x4f30) + 8) == 0) {
                  VideoEncGetParameter(*(undefined8 *)(this + 0xb8),0x101,this + 0x280);
                  local_a = 1;
                }
                else if (*(int *)(*(long *)(this + 0x4f30) + 8) == 3) {
                  VideoEncGetParameter(*(undefined8 *)(this + 0xb8),0x304,this + 0x280);
                  local_9 = 1;
                }
                memset(&local_50,0,0x40);
                local_50 = 0xffffffffffffffff;
                local_48 = 0xffffffffffffffff;
                local_28 = *(undefined8 *)(this + 0x280);
                local_18 = *(undefined4 *)(this + 0x288);
                (**(code **)**(undefined8 **)(this + 0x4f58))
                          (*(undefined8 *)(this + 0x4f58),&local_50);
              }
              uVar1 = 0;
            }
            else {
              printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d setEncParam error, return",
                     "AWVidoeEncoder.cpp",&DAT_00106150,0x194);
              uVar1 = 0xffffffff;
            }
          }
          else {
            printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d setEncParam error, return",
                   "AWVidoeEncoder.cpp",&DAT_00106150,0x18d);
            uVar1 = 0xffffffff;
          }
        }
        else {
          printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d setEncParam error, return",
                 "AWVidoeEncoder.cpp",&DAT_00106150,0x186);
          uVar1 = 0xffffffff;
        }
      }
    }
  }
  else {
    printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d The decoder has been initialized before.",
           "AWVidoeEncoder.cpp",&DAT_00106150,0x143);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

