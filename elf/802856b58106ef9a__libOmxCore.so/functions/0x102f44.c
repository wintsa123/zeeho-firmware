// 功能：功能未能确认；可见对 getComponentIndex、loadComponentLib 的调用。
// rea decompile_all
// name: OMX_GetHandle
// address: 0x102f44
// body: available
// range: 0x102f44-0x103203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 54caeb6d03f5f815a946cf901ca7129b686d44bb494db4d8ec97bd0016146814
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_ERRORTYPE
OMX_GetHandle(OMX_HANDLETYPE *handle,OMX_STRING componentName,OMX_PTR appData,
             OMX_CALLBACKTYPE *callBacks)

{
  int idx;
  OMX_ERRORTYPE OVar1;
  int iVar2;
  CreateOmxComponent p_Var3;
  void *pHComp;
  OMX_CALLBACKTYPE *callBacks_local;
  OMX_PTR appData_local;
  OMX_STRING componentName_local;
  OMX_HANDLETYPE *handle_local;
  int hnd_index;
  void *pThis;
  CreateOmxComponent fn_create_ptr;
  int comp_index;
  OMX_ERRORTYPE eRet;
  
  if (handle == (OMX_HANDLETYPE *)0x0) {
    eRet = OMX_ErrorBadParameter;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: \n OMX_GetHandle: NULL handle \n\n",
             (char *)CONCAT44(uRam0000000000116044,_GLOBAL_LOG_LEVEL),"cedarc","OMX_GetHandle",0x1b5
            );
    }
  }
  else {
    idx = getComponentIndex(componentName);
    if (idx < 0) {
      eRet = OMX_ErrorNotImplemented;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ERROR: Already another instance active  ;rejecting \n\n",
               (char *)CONCAT44(uRam0000000000116044,_GLOBAL_LOG_LEVEL),"cedarc","OMX_GetHandle",
               0x1ae);
      }
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: getting fn pointer\n\n",
               (char *)CONCAT44(uRam0000000000116044,_GLOBAL_LOG_LEVEL),"cedarc","OMX_GetHandle",
               0x17f);
      }
      p_Var3 = loadComponentLib(idx);
      if (p_Var3 == (CreateOmxComponent)0x0) {
        eRet = OMX_ErrorNotImplemented;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: library couldnt return create instance fn\n\n",
                 (char *)CONCAT44(uRam0000000000116044,_GLOBAL_LOG_LEVEL),"cedarc","OMX_GetHandle",
                 0x1a8);
        }
      }
      else {
        pHComp = (*p_Var3)();
        if (pHComp == (void *)0x0) {
          eRet = OMX_ErrorInsufficientResources;
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: Component Creation failed\n\n",_puts,"cedarc","OMX_GetHandle",
                   0x1a1);
          }
        }
        else {
          OVar1 = AwOmxComponentInit(pHComp,componentName);
          if (OVar1 != OMX_ErrorNone) {
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: Component not created succesfully\n\n",_puts,"cedarc",
                     "OMX_GetHandle",0x18b);
            }
            return OVar1;
          }
          AwOmxComponentSetCallbacks(pHComp,callBacks,appData);
          iVar2 = setComponentHandle(componentName,pHComp);
          if (iVar2 < 0) {
            *handle = (OMX_HANDLETYPE)0x0;
            AwOmxComponentDeinit(pHComp);
            checkLibUnload(idx);
            return OMX_ErrorInsufficientResources;
          }
          *handle = pHComp;
          eRet = OMX_ErrorNone;
        }
      }
    }
  }
  return eRet;
}

