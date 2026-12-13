// 功能：功能未能确认；可见对 CRYPTO_malloc、memcpy 的调用。
// rea decompile_all
// name: dtls1_process_heartbeat
// address: 0x21d330
// body: available
// range: 0x21d330-0x21d54b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int dtls1_process_heartbeat(undefined4 *param_1)

{
  uint num;
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *ptr;
  void *pvVar4;
  uint uVar5;
  char *pcVar6;
  
  pcVar6 = *(char **)(*(long *)(param_1 + 0x20) + 0x130);
  uVar5 = *(uint *)(*(long *)(param_1 + 0x20) + 0x124);
  if (*(code **)(param_1 + 0x26) != (code *)0x0) {
    (**(code **)(param_1 + 0x26))
              (0,*param_1,0x18,pcVar6,uVar5,param_1,*(undefined8 *)(param_1 + 0x28));
    uVar5 = *(uint *)(*(long *)(param_1 + 0x20) + 0x124);
  }
  iVar3 = 0;
  if (uVar5 - 0x13 < 0x3fee) {
    uVar1 = *(ushort *)(pcVar6 + 1);
    uVar2 = (uint)(uVar1 >> 8) | (uVar1 & 0xff00ff) << 8;
    num = uVar2 + 0x13;
    if (uVar5 < num) {
      return 0;
    }
    if (*pcVar6 == '\x01') {
      ptr = CRYPTO_malloc(num,"d1_both.c",0x5c6);
      if (ptr == (undefined1 *)0x0) {
        iVar3 = -1;
      }
      else {
        *ptr = 2;
        ptr[1] = (char)(uVar1 & 0xff00ff);
        ptr[2] = (char)(uVar1 >> 8);
        pvVar4 = memcpy(ptr + 3,pcVar6 + 3,(ulong)uVar2);
        iVar3 = RAND_bytes((uchar *)((long)pvVar4 + (ulong)uVar2),0x10);
        if (iVar3 < 1) {
          iVar3 = -1;
          CRYPTO_free(ptr);
        }
        else {
          iVar3 = dtls1_write_bytes(param_1,0x18,ptr,num);
          if (-1 < iVar3) {
            if (*(code **)(param_1 + 0x26) != (code *)0x0) {
              (**(code **)(param_1 + 0x26))
                        (1,*param_1,0x18,ptr,num,param_1,*(undefined8 *)(param_1 + 0x28));
            }
            iVar3 = 0;
          }
          CRYPTO_free(ptr);
        }
      }
    }
    else {
      if (((*pcVar6 != '\x02') || (uVar2 != 0x12)) ||
         (param_1[0xa8] !=
          ((uint)(*(ushort *)(pcVar6 + 3) >> 8) | (*(ushort *)(pcVar6 + 3) & 0xff00ff) << 8))) {
        return 0;
      }
      dtls1_stop_timer(param_1);
      param_1[0xa7] = 0;
      param_1[0xa8] = param_1[0xa8] + 1;
    }
  }
  return iVar3;
}

