// 功能：功能未能确认；可见对 getpid、imux_log 的调用。
// rea decompile_all
// name: startiMux
// address: 0x1aae28
// body: available
// range: 0x1aae28-0x1ab177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1aaf00 to 0x191640 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* startiMux(std::function<int (int, int, char const*)>, char const*, bool, bool) */

int startiMux(long param_1,char *param_2,char param_3,undefined1 param_4)

{
  bool bVar1;
  code *pcVar2;
  undefined8 uVar3;
  code *pcVar4;
  code *pcVar5;
  int iVar6;
  __pid_t _Var7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  int *piVar11;
  char *pcVar12;
  code *pcVar13;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  code *local_8;
  
  iVar6 = getpid();
  imux_log(4,"startiMux2, configDir=%s, enableProcess=%d",param_2,param_3);
  if (param_3 != '\0') {
    _Var7 = fork();
    if (_Var7 < 0) {
      piVar11 = __errno_location();
      iVar6 = *piVar11;
      pcVar12 = strerror(iVar6);
      imux_log(6,"failed to fork imux, errno=%d, %s\n",iVar6,pcVar12);
      return -1;
    }
    iVar6 = 0;
    if (_Var7 != 0) {
      return 0;
    }
  }
  pcVar13 = DAT_0035e5b8;
  if (DAT_0035e558 == (undefined8 *)0x0) {
    local_10 = DAT_0035e5b8;
    local_8 = DAT_0035e5c0;
    local_20 = setForwardStatus;
    uVar3 = DAT_0035e5b0;
    setForwardStatus = FUN_001aa764 + 4;
    DAT_0035e5b0 = uStack_18;
    DAT_0035e5b8 = std::_Function_base::_Base_manager<void(*)(bool)>::_M_manager;
    DAT_0035e5c0 = std::_Function_handler<void(bool),void(*)(bool)>::_M_invoke;
    uStack_18 = uVar3;
    if (pcVar13 != (code *)0x0) {
      (*pcVar13)(&local_20,&local_20,3);
    }
    local_10 = (code *)0x0;
    if (*(code **)(param_1 + 0x10) == (code *)0x0) {
      pcVar13 = (code *)0x0;
    }
    else {
                    /* try { // try from 001aaf78 to 001aaf7b has its CatchHandler @ 001ab1cc */
      (**(code **)(param_1 + 0x10))(&local_20,param_1,2);
      pcVar13 = *(code **)(param_1 + 0x10);
      local_8 = *(code **)(param_1 + 0x18);
    }
    pcVar5 = DAT_0035e5d8;
    local_10 = DAT_0035e5d8;
    pcVar4 = DAT_0035e5e0;
    pcVar2 = iphNotifyer;
    uVar3 = DAT_0035e5d0;
    iphNotifyer = local_20;
    DAT_0035e5d0 = uStack_18;
    bVar1 = DAT_0035e5d8 != (code *)0x0;
    local_20 = pcVar2;
    uStack_18 = uVar3;
    DAT_0035e5d8 = pcVar13;
    DAT_0035e5e0 = local_8;
    if (bVar1) {
      local_8 = pcVar4;
      (*pcVar5)(&local_20,&local_20,3);
      pcVar4 = local_8;
    }
    local_8 = pcVar4;
    imux_log(2,"imux v%s starting up","1.0.0");
    DAT_0035e548 = 0;
    iVar8 = create_socket(0x2a1a);
    if (iVar8 < 0) {
      imux_log(6,"Creating socket error check port %d",0x2a1a);
    }
    else {
      imuxInitFilterList("ec_usb_filter");
      g_configDir = strdup(param_2);
      imux_log(4,"Initializing USB");
      iVar9 = iph_usb_init();
      if (iVar9 < 0) {
        iVar8 = iVar9;
      }
      else {
        std::call_once<void(&)()>
                  ((once_flag *)&CarbitECSDK::Muxer::sOnceFlag,CarbitECSDK::Muxer::createInstance);
        local_10 = FUN_001aa738;
        local_8 = FUN_001aa9c8;
                    /* try { // try from 001ab08c to 001ab08f has its CatchHandler @ 001ab1ac */
        CarbitECSDK::Muxer::start(CarbitECSDK::Muxer::sInstance,&local_20,param_4);
        if (local_10 != (code *)0x0) {
          (*local_10)(&local_20,&local_20,3);
        }
        imux_log(2,"Initialization complete");
        gMuxdLoop = 1;
        puVar10 = operator_new(8);
        *puVar10 = 0;
                    /* try { // try from 001ab0dc to 001ab0df has its CatchHandler @ 001ab1a4 */
        local_20 = operator_new(0x18);
        *(undefined ***)local_20 = &PTR___State_impl_00346928;
        *(int *)(local_20 + 8) = iVar8;
        *(code **)(local_20 + 0x10) = imux_manage;
                    /* try { // try from 001ab118 to 001ab11b has its CatchHandler @ 001ab178 */
        std::thread::_M_start_thread(puVar10,&local_20,pthread_create);
        if (local_20 != (code *)0x0) {
          (**(code **)(*(long *)local_20 + 8))();
        }
        DAT_0035e558 = puVar10;
        iVar8 = iVar9;
      }
    }
  }
  else {
    imux_log(6,"imux has been started");
    iVar8 = 0;
  }
  if (iVar6 == 0) {
    imux_log(4,"imux exit");
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  return iVar8;
}

