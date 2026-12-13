// 功能：功能未能确认；可见对 imux_log、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_001ab35c
// address: 0x1ab35c
// body: available
// range: 0x1ab35c-0x1ab35f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001ab35c(ushort param_1,ushort param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  ushort *puVar4;
  ushort *puVar6;
  ushort *puVar5;
  _List_node_base *p_Var7;
  undefined8 uVar8;
  long lStack_18;
  pthread_mutex_t *ppStack_10;
  char cStack_8;
  
  imux_log(3,"[UsbMux]forward: local=%d, remote=%d\n",param_1,param_2);
  if (DAT_00355b40 == '\0') {
    ppStack_10 = (pthread_mutex_t *)&DAT_0035e560;
    cStack_8 = 0;
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0035e560);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar1);
    }
    cStack_8 = '\x01';
    puVar3 = DAT_0035e590;
    if ((undefined8 **)DAT_0035e590 != &DAT_0035e590) {
      do {
        if (*(ushort *)puVar3[2] == param_1) {
          imux_log(4,"[UsbMux]forward port[%d] is exsit",param_1);
          if ((cStack_8 != '\0') && (ppStack_10 != (pthread_mutex_t *)0x0)) {
            pthread_mutex_unlock(ppStack_10);
          }
          return 0;
        }
        puVar3 = (undefined8 *)*puVar3;
      } while ((undefined8 **)puVar3 != &DAT_0035e590);
    }
    if (ppStack_10 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(ppStack_10);
    }
    uVar2 = create_socket(param_1);
    if ((int)uVar2 < 0) {
      imux_log(6,"[UsbMux]forward: createSocket failed\n");
      uVar8 = 0xffffffff;
    }
    else {
      puVar4 = operator_new(0xa8);
      *puVar4 = param_1;
      puVar4[1] = param_2;
      *(uint *)(puVar4 + 2) = uVar2;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      puVar4[8] = 0;
      puVar4[9] = 0;
      puVar4[10] = 0;
      puVar4[0xb] = 0;
      puVar4[0xc] = 0;
      puVar4[0xd] = 0;
      puVar4[0xe] = 0;
      puVar4[0xf] = 0;
      puVar4[0x10] = 0;
      puVar4[0x11] = 0;
      puVar4[0x12] = 0;
      puVar4[0x13] = 0;
      puVar4[0x14] = 0;
      puVar4[0x15] = 0;
      puVar4[0x16] = 0;
      puVar4[0x17] = 0;
      puVar4[0x18] = 0;
      puVar4[0x19] = 0;
      puVar4[0x1a] = 0;
      puVar4[0x1b] = 0;
      puVar4[0x1c] = 0;
      puVar4[0x1d] = 0;
      puVar4[0x1e] = 0;
      puVar4[0x1f] = 0;
      puVar4[0x20] = 0;
      puVar4[0x21] = 0;
      puVar4[0x22] = 0;
      puVar4[0x23] = 0;
      puVar4[0x24] = 0;
      puVar4[0x25] = 0;
      puVar4[0x26] = 0;
      puVar4[0x27] = 0;
      puVar4[0x28] = 0;
      puVar4[0x29] = 0;
      puVar4[0x2a] = 0;
      puVar4[0x2b] = 0;
      puVar4[0x2c] = 0;
      puVar4[0x2d] = 0;
      puVar4[0x2e] = 0;
      puVar4[0x2f] = 0;
      puVar4[0x30] = 0;
      puVar4[0x31] = 0;
      puVar4[0x32] = 0;
      puVar4[0x33] = 0;
      puVar4[0x34] = 0;
      puVar4[0x35] = 0;
      puVar4[0x36] = 0;
      puVar4[0x37] = 0;
      puVar4[0x38] = 0;
      puVar4[0x39] = 0;
      puVar4[0x3a] = 0;
      puVar4[0x3b] = 0;
      puVar4[0x3c] = 0;
      puVar4[0x3d] = 0;
      puVar4[0x3e] = 0;
      puVar4[0x3f] = 0;
      puVar4[0x40] = 0;
      puVar4[0x41] = 0;
      puVar4[0x42] = 0;
      puVar4[0x43] = 0;
      puVar4[0x44] = 0;
      puVar4[0x45] = 0;
      puVar4[0x46] = 0;
      puVar4[0x47] = 0;
      puVar4[0x48] = 0;
      puVar4[0x49] = 0;
      puVar4[0x4a] = 0;
      puVar4[0x4b] = 0;
      puVar4[0x4c] = 0;
      puVar4[0x4d] = 0;
      puVar4[0x4e] = 0;
      puVar4[0x4f] = 0;
      puVar4[0x50] = 0;
      puVar4[0x51] = 0;
      puVar4[0x52] = 0;
      puVar4[0x53] = 0;
      puVar5 = puVar4 + 0x10;
      do {
        puVar6 = puVar5 + 4;
        puVar5[0] = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5[3] = 0;
        puVar5 = puVar6;
      } while (puVar6 != puVar4 + 0x50);
      cStack_8 = 0;
      ppStack_10 = (pthread_mutex_t *)&DAT_0035e560;
      *(ulong *)(puVar4 + (long)((int)uVar2 >> 6) * 4 + 0x10) =
           *(ulong *)(puVar4 + (long)((int)uVar2 >> 6) * 4 + 0x10) | 1L << (uVar2 & 0x3f);
      *(uint *)(puVar4 + 0x50) = uVar2;
      iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0035e560);
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar1);
      }
      cStack_8 = '\x01';
      p_Var7 = operator_new(0x18);
      *(ushort **)(p_Var7 + 0x10) = puVar4;
      std::__detail::_List_node_base::_M_hook(p_Var7);
      DAT_0035e5a0 = DAT_0035e5a0 + 1;
      if ((cStack_8 != '\0') && (ppStack_10 != (pthread_mutex_t *)0x0)) {
        pthread_mutex_unlock(ppStack_10);
      }
      lStack_18 = 0;
      ppStack_10 = operator_new(0x18);
      ppStack_10->__align = (long)&PTR___State_impl_00346950;
      (&ppStack_10->__align)[1] = (long)puVar4;
      (&ppStack_10->__align)[2] = 0x1ab6b0;
      std::thread::_M_start_thread(&lStack_18,&ppStack_10,pthread_create);
      if (ppStack_10 != (pthread_mutex_t *)0x0) {
        (**(code **)(ppStack_10->__align + 8))();
      }
      std::thread::detach();
      uVar8 = 0;
      if (lStack_18 != 0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
    }
  }
  else {
    imux_log(6,"[UsbMux]forward: no connected phone\n");
    uVar8 = 0xffffffff;
  }
  return uVar8;
}

