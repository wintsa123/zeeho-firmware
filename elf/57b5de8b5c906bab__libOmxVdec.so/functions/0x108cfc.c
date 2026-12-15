// 功能：功能未能确认；可见对 getPort、getPortDef 的调用。
// rea decompile_all
// name: e843419@0004_00000038_5ab4
// address: 0x108cfc
// body: available
// range: 0x108cfc-0x108d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_ERRORTYPE e843419_0004_00000038_5ab4(uint *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  OMX_ERRORTYPE OVar4;
  AwOmxVdecPort *pAVar5;
  OMX_PARAM_PORTDEFINITIONTYPE *pOVar6;
  ulong uVar7;
  char *pcVar8;
  long unaff_x29;
  
  if (*param_1 < 3) {
    printf("%s: %s <%s:%u>: PortIndex[%d], nSizeBytes[%d], pBuffer[%p]\n",_strdup,"omx_vdec",
           "__AwOmxVdecUseBuffer",0x6bc,*(ulong *)(unaff_x29 + 0x48) & 0xffffffff,
           *(ulong *)(unaff_x29 + 0x38) & 0xffffffff,*(undefined8 *)(unaff_x29 + 0x30));
  }
  if (((*(long *)(unaff_x29 + 0x58) == 0) || (*(long *)(unaff_x29 + 0x50) == 0)) ||
     (*(long *)(unaff_x29 + 0x30) == 0)) {
    OVar4 = OMX_ErrorBadParameter;
  }
  else {
    pAVar5 = getPort(*(AwOmxVdec **)(unaff_x29 + 0x78),*(OMX_U32 *)(unaff_x29 + 0x48));
    *(AwOmxVdecPort **)(unaff_x29 + 0x70) = pAVar5;
    if (*(long *)(unaff_x29 + 0x70) == 0) {
      OVar4 = OMX_ErrorBadParameter;
    }
    else {
      pOVar6 = getPortDef(*(AwOmxVdecPort **)(unaff_x29 + 0x70));
      *(OMX_PARAM_PORTDEFINITIONTYPE **)(unaff_x29 + 0x68) = pOVar6;
      uVar3 = ___gmon_start__;
      uVar2 = _strdup;
      if (((*(int *)(*(long *)(unaff_x29 + 0x78) + 0x238) == 1) ||
          (*(int *)(*(long *)(unaff_x29 + 0x78) + 0x238) == 5)) ||
         (*(int *)(*(long *)(unaff_x29 + 0x68) + 0x38) == 0)) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          uVar7 = *(ulong *)(unaff_x29 + 0x48);
          uVar1 = *(uint *)(*(long *)(unaff_x29 + 0x68) + 0x38);
          pcVar8 = OmxState2String(*(OMX_STATETYPE *)(*(long *)(unaff_x29 + 0x78) + 0x238));
          printf("%s: %s <%s:%u>: pPortDef[%d]->bEnabled=%d, m_state=%s, can allocate_buffer.\n",
                 uVar2,"omx_vdec","__AwOmxVdecUseBuffer",0x6d1,uVar7 & 0xffffffff,(ulong)uVar1,
                 pcVar8);
        }
        OVar4 = AwOmxVdecPortAddBuffer
                          (*(AwOmxVdecPort **)(unaff_x29 + 0x70),
                           *(OMX_BUFFERHEADERTYPE ***)(unaff_x29 + 0x50),
                           *(OMX_PTR *)(unaff_x29 + 0x40),*(OMX_U32 *)(unaff_x29 + 0x38),
                           *(OMX_U8 **)(unaff_x29 + 0x30),OMX_FALSE);
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 6) {
          uVar7 = *(ulong *)(unaff_x29 + 0x48);
          uVar1 = *(uint *)(*(long *)(unaff_x29 + 0x68) + 0x38);
          pcVar8 = OmxState2String(*(OMX_STATETYPE *)(*(long *)(unaff_x29 + 0x78) + 0x238));
          printf("%s: %s <%s:%u>: pPortDef[%d]->bEnabled=%d, m_state=%s, Can\'t allocate_buffer!\n",
                 uVar3,"omx_vdec","__AwOmxVdecUseBuffer",0x6cd,uVar7 & 0xffffffff,(ulong)uVar1,
                 pcVar8);
        }
        OVar4 = OMX_ErrorIncorrectStateOperation;
      }
    }
  }
  return OVar4;
}

