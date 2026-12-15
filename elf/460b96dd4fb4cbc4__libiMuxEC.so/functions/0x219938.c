// 功能：功能未能确认；可见对 pqueue_size、CRYPTO_malloc 的调用。
// rea decompile_all
// name: FUN_00219938
// address: 0x219938
// body: available
// range: 0x219938-0x219b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00219938(long param_1,undefined8 *param_2,uchar *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 *data;
  pitem *item;
  pitem *ppVar3;
  undefined8 uVar4;
  long lVar5;
  
  iVar2 = pqueue_size((pqueue)*param_2);
  uVar4 = 0;
  if (iVar2 < 100) {
    data = CRYPTO_malloc(0x60,"d1_pkt.c",0xfd);
    item = pitem_new(param_3,data);
    if (data == (undefined8 *)0x0 || item == (pitem *)0x0) {
      if (data != (undefined8 *)0x0) {
        CRYPTO_free(data);
      }
      if (item != (pitem *)0x0) {
        pitem_free(item);
      }
      ERR_put_error(0x14,0xf7,0x44,"d1_pkt.c",0x105);
      uVar4 = 0xffffffff;
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0x70);
      lVar5 = *(long *)(param_1 + 0x80);
      *data = *(undefined8 *)(param_1 + 0x68);
      *(undefined4 *)(data + 1) = uVar1;
      uVar4 = *(undefined8 *)(lVar5 + 0xf8);
      data[2] = *(undefined8 *)(lVar5 + 0xf0);
      data[3] = uVar4;
      data[4] = *(undefined8 *)(lVar5 + 0x100);
      lVar5 = *(long *)(param_1 + 0x80);
      uVar4 = *(undefined8 *)(lVar5 + 0x128);
      data[5] = *(undefined8 *)(lVar5 + 0x120);
      data[6] = uVar4;
      uVar4 = *(undefined8 *)(lVar5 + 0x138);
      data[7] = *(undefined8 *)(lVar5 + 0x130);
      data[8] = uVar4;
      uVar4 = *(undefined8 *)(lVar5 + 0x148);
      data[9] = *(undefined8 *)(lVar5 + 0x140);
      data[10] = uVar4;
      data[0xb] = *(undefined8 *)(lVar5 + 0x150);
      lVar5 = *(long *)(param_1 + 0x80);
      item->data = data;
      *(undefined8 *)(param_1 + 0x68) = 0;
      *(undefined4 *)(param_1 + 0x70) = 0;
      *(undefined8 *)(lVar5 + 0xf0) = 0;
      *(undefined8 *)(lVar5 + 0xf8) = 0;
      *(undefined8 *)(lVar5 + 0x100) = 0;
      lVar5 = *(long *)(param_1 + 0x80);
      *(undefined8 *)(lVar5 + 0x120) = 0;
      *(undefined8 *)(lVar5 + 0x128) = 0;
      *(undefined8 *)(lVar5 + 0x130) = 0;
      *(undefined8 *)(lVar5 + 0x138) = 0;
      *(undefined8 *)(lVar5 + 0x140) = 0;
      *(undefined8 *)(lVar5 + 0x148) = 0;
      *(undefined8 *)(lVar5 + 0x150) = 0;
      iVar2 = ssl3_setup_buffers(param_1);
      if (iVar2 != 0) {
        ppVar3 = pqueue_insert((pqueue)*param_2,item);
        if (ppVar3 != (pitem *)0x0) {
          return 1;
        }
        if ((void *)data[2] != (void *)0x0) {
          CRYPTO_free((void *)data[2]);
        }
        CRYPTO_free(data);
        pitem_free(item);
        return 1;
      }
      ERR_put_error(0x14,0xf7,0x44,"d1_pkt.c",0x120);
      if ((void *)data[2] != (void *)0x0) {
        CRYPTO_free((void *)data[2]);
      }
      CRYPTO_free(data);
      pitem_free(item);
      uVar4 = 0xffffffff;
    }
  }
  return uVar4;
}

