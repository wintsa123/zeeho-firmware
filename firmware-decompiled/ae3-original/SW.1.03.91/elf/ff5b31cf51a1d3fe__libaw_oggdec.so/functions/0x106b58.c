// 功能：功能未能确认；可见对 AudioOGGaw_v_synthesis_pcmout、AudioOGGov_info 的调用。
// rea decompile_all
// name: ov_read2
// address: 0x106b58
// body: available
// range: 0x106b58-0x106c9b inclusive
// range: 0x106ca0-0x106cdb inclusive
// range: 0x106ce0-0x106e0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong ov_read2(long param_1,undefined2 *param_2,int param_3,undefined4 *param_4)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  long lVar10;
  long lVar11;
  long local_30;
  undefined8 local_28;
  int local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  do {
    iVar4 = *(int *)(param_1 + 0x68);
    if (iVar4 == 8) {
      uVar6 = AudioOGGaw_v_synthesis_pcmout(param_1 + 0x90,&local_30);
      iVar4 = (int)uVar6;
      if (iVar4 != 0) {
        if (0 < iVar4) {
          lVar11 = AudioOGGov_info(param_1,0xffffffff);
          uVar2 = *(uint *)(lVar11 + 4);
          iVar3 = 0;
          if (uVar2 << 1 != 0) {
            iVar3 = param_3 / (int)(uVar2 << 1);
          }
          if (iVar3 < iVar4) {
            iVar4 = iVar3;
          }
          if (0 < (int)uVar2) {
            lVar11 = 0;
            do {
              lVar10 = *(long *)(local_30 + lVar11 * 8);
              lVar7 = 0;
              puVar8 = param_2;
              if (0 < iVar4) {
                do {
                  lVar1 = lVar7 * 4;
                  lVar7 = lVar7 + 1;
                  iVar3 = *(int *)(lVar10 + lVar1) >> 9;
                  uVar9 = 0x7fff;
                  if ((iVar3 < 0x8000) && (uVar9 = (short)iVar3, iVar3 < -0x8000)) {
                    uVar9 = 0x8000;
                  }
                  *puVar8 = uVar9;
                  puVar8 = (undefined2 *)
                           ((long)puVar8 +
                           (-(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar2 << 1));
                } while ((int)lVar7 < iVar4);
              }
              lVar11 = lVar11 + 1;
              param_2 = param_2 + 1;
            } while ((int)lVar11 < (int)uVar2);
          }
          AudioOGGaw_v_synthesis_read(param_1 + 0x90,iVar4);
          *(long *)(param_1 + 0x60) = *(long *)(param_1 + 0x60) + (long)iVar4;
          if (param_4 != (undefined4 *)0x0) {
            *param_4 = *(undefined4 *)(param_1 + 0x70);
          }
          uVar6 = (ulong)(iVar4 * 2 * uVar2);
        }
        return uVar6;
      }
      iVar4 = *(int *)(param_1 + 0x68);
    }
    local_28 = 0;
    local_20 = 0;
    uStack_1c = 0;
    local_18 = 0;
    local_10 = 0;
    uStack_8 = 0;
    while (iVar4 != 8) {
      while (iVar4 == 7) {
        FUN_00104968(param_1);
        iVar4 = *(int *)(param_1 + 0x68);
        if (iVar4 == 8) goto LAB_00106bd0;
      }
    }
LAB_00106bd0:
    do {
      lVar11 = *(long *)(param_1 + 0x2c0);
      if (*(int *)(lVar11 + 0x30) == 0) {
        return 0xfffffffb;
      }
      uVar5 = AudioOGG_sync_bufferin
                        (*(undefined8 *)(param_1 + 0x20),
                         *(undefined4 *)
                          (**(long **)(lVar11 + 0x48) +
                           (ulong)*(uint *)(*(long **)(lVar11 + 0x48) + 1) * 0x20 + 0x18));
      iVar4 = (**(code **)(lVar11 + 0x60))
                        (uVar5,*(undefined4 *)
                                (**(long **)(lVar11 + 0x48) +
                                 (ulong)*(uint *)(*(long **)(lVar11 + 0x48) + 1) * 0x20 + 0x18),
                         lVar11);
      if (0 < iVar4) {
        AudioOGG_sync_wrote(*(undefined8 *)(param_1 + 0x20),iVar4);
      }
      local_28 = ogg_buffer_sub(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x10),0,iVar4);
      lVar11 = *(long *)(param_1 + 0x20);
      local_10 = 0xffffffffffffffff;
      *(undefined4 *)(*(long *)(lVar11 + 8) + 0xc) = 0;
      *(undefined4 *)(lVar11 + 0x18) = 0;
      local_20 = iVar4;
      iVar4 = AudioOGGaw_v_synthesis(param_1 + 0xf0,&local_28,1);
    } while (iVar4 != 0);
    lVar11 = param_1 + 0x90;
    iVar4 = AudioOGGaw_v_synthesis_pcmout(lVar11,0);
    if (iVar4 != 0) {
      AudioOGG_packet_release(&local_28);
      return 0xffffff7f;
    }
    AudioOGGaw_v_synthesis_blockin(lVar11,param_1 + 0xf0);
    iVar4 = AudioOGGaw_v_synthesis_pcmout(lVar11,0);
    *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + (long)(local_20 << 3);
    *(long *)(param_1 + 0x80) = *(long *)(param_1 + 0x80) + (long)iVar4;
    AudioOGG_packet_release(&local_28);
  } while( true );
}

