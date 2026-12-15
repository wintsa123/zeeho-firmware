// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: CarbitECSDK::UsbManager::pollDevices
// address: 0x272f88
// body: available
// range: 0x272f88-0x273457 inclusive
// range: 0x2734b8-0x2734bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x273454 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2734b8 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::UsbManager::pollDevices(void*) */

uint CarbitECSDK::UsbManager::pollDevices(void *param_1)

{
  _List_node_base *p_Var1;
  ulong *puVar2;
  ulong uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  _List_node_base *p_Var8;
  long lVar9;
  _List_node_base *p_Var10;
  libusb_device *plVar11;
  size_t sVar12;
  long local_b0;
  pthread_mutex_t *local_a8;
  byte local_a0;
  pthread_mutex_t *local_98;
  char local_90;
  _List_node_base *local_88;
  _List_node_base *p_Stack_80;
  long local_78;
  ulong *local_70;
  size_t local_68;
  ulong local_60 [2];
  ulong *local_50;
  size_t local_48;
  ulong local_40 [2];
  pthread_mutex_t local_30;
  undefined8 uStack_8;
  
  ecLog(1,1,"DEBUG","[UsbManager]pollDevices: begin");
  local_a0 = 0;
  local_30.__align = 0;
  local_30.__size[8] = '\0';
  local_30.__size[9] = '\0';
  local_30.__size[10] = '\0';
  local_30.__size[0xb] = '\0';
  local_30.__size[0xc] = '\0';
  local_30.__size[0xd] = '\0';
  local_30.__size[0xe] = '\0';
  local_30.__size[0xf] = '\0';
  local_a8 = &local_30;
  local_30.__size[0x10] = '\0';
  local_30.__size[0x11] = '\0';
  local_30.__size[0x12] = '\0';
  local_30.__size[0x13] = '\0';
  local_30.__size[0x14] = '\0';
  local_30.__size[0x15] = '\0';
  local_30.__size[0x16] = '\0';
  local_30.__size[0x17] = '\0';
  local_30.__data.__list.__prev = (__pthread_internal_list *)0x0;
  local_30.__data.__list.__next = (__pthread_internal_list *)0x0;
  uStack_8 = 0;
  iVar5 = pthread_mutex_lock(local_a8);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  local_70 = local_60;
  local_b0 = 0;
  local_a0 = 1;
  local_68 = 0;
  local_60[0] = local_60[0] & 0xffffffffffffff00;
  cVar4 = *(char *)((long)param_1 + 0x168);
  while (cVar4 != '\0') {
                    /* try { // try from 00273054 to 00273067 has its CatchHandler @ 002734c4 */
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    cVar4 = ECContext::getGlobalLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (cVar4 == '\0') break;
    local_78 = 0;
    local_88 = (_List_node_base *)&local_88;
    p_Stack_80 = (_List_node_base *)&local_88;
                    /* try { // try from 00273084 to 00273087 has its CatchHandler @ 002734bc */
    lVar7 = libusb_get_device_list(*(undefined8 *)((long)param_1 + 0x170),&local_b0);
    local_90 = 0;
    local_98 = (pthread_mutex_t *)((long)param_1 + 0x138);
    iVar5 = pthread_mutex_lock(local_98);
    if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002734b8 to 002734bb has its CatchHandler @ 002734bc */
      std::__throw_system_error(iVar5);
    }
    local_90 = '\x01';
    if (0 < lVar7) {
      p_Var1 = (_List_node_base *)((long)param_1 + 0xf0);
      lVar9 = 0;
      do {
        plVar11 = *(libusb_device **)(local_b0 + lVar9 * 8);
                    /* try { // try from 002730ec to 00273147 has its CatchHandler @ 002734b0 */
        getDeviceAddress_abi_cxx11_(param_1);
        uVar3 = local_60[0];
        puVar2 = local_70;
        if (local_50 == local_40) {
          sVar12 = local_48;
          if (local_48 != 0) {
            if (local_48 == 1) {
              *(undefined1 *)local_70 = (undefined1)local_40[0];
              sVar12 = local_48;
            }
            else {
              memcpy(local_70,local_40,local_48);
              sVar12 = local_48;
            }
          }
          *(undefined1 *)((long)local_70 + sVar12) = 0;
          local_68 = sVar12;
        }
        else {
          if (local_70 != local_60) {
            local_70 = local_50;
            local_68 = local_48;
            local_60[0] = local_40[0];
            if (puVar2 != (ulong *)0x0) {
              local_50 = puVar2;
              local_40[0] = uVar3;
              goto LAB_00273128;
            }
          }
          local_60[0] = local_40[0];
          local_68 = local_48;
          local_70 = local_50;
          local_50 = local_40;
        }
LAB_00273128:
        local_48 = 0;
        *(undefined1 *)local_50 = 0;
        if (local_50 != local_40) {
          operator_delete(local_50);
        }
        p_Var8 = operator_new(0x30);
        *(_List_node_base **)(p_Var8 + 0x10) = p_Var8 + 0x20;
                    /* try { // try from 00273160 to 00273163 has its CatchHandler @ 002734ac */
        FUN_00271050(p_Var8 + 0x10,local_70,(undefined1 *)((long)local_70 + local_68));
        std::__detail::_List_node_base::_M_hook(p_Var8,(_List_node_base *)&local_88);
        sVar12 = local_68;
        puVar2 = local_70;
        local_78 = local_78 + 1;
        for (p_Var8 = *(_List_node_base **)((long)param_1 + 0xf0); p_Var8 != p_Var1;
            p_Var8 = *(_List_node_base **)p_Var8) {
          if ((*(size_t *)(p_Var8 + 0x18) == sVar12) &&
             ((sVar12 == 0 || (iVar5 = memcmp(*(void **)(p_Var8 + 0x10),puVar2,sVar12), iVar5 == 0))
             )) {
            if (p_Var1 != p_Var8) goto LAB_002731cc;
            break;
          }
        }
        processDevice(param_1,plVar11);
        p_Var8 = operator_new(0x30);
        *(_List_node_base **)(p_Var8 + 0x10) = p_Var8 + 0x20;
                    /* try { // try from 002733b8 to 002733bb has its CatchHandler @ 00273458 */
        FUN_00271050(p_Var8 + 0x10,local_70,(undefined1 *)((long)local_70 + local_68));
        std::__detail::_List_node_base::_M_hook(p_Var8,p_Var1);
        *(long *)((long)param_1 + 0x100) = *(long *)((long)param_1 + 0x100) + 1;
LAB_002731cc:
        lVar9 = lVar9 + 1;
      } while (lVar7 != lVar9);
    }
    p_Var1 = (_List_node_base *)((long)param_1 + 0xf0);
    p_Var8 = *(_List_node_base **)p_Var1;
    if (p_Var1 != p_Var8) {
      do {
        if (local_88 != (_List_node_base *)&local_88) {
          sVar12 = *(size_t *)(p_Var8 + 0x18);
          p_Var10 = local_88;
          do {
            if ((*(size_t *)(p_Var10 + 0x18) == sVar12) &&
               ((sVar12 == 0 ||
                (iVar5 = memcmp(*(void **)(p_Var10 + 0x10),*(void **)(p_Var8 + 0x10),sVar12),
                iVar5 == 0)))) goto LAB_00273244;
            p_Var10 = *(_List_node_base **)p_Var10;
          } while (p_Var10 != (_List_node_base *)&local_88);
        }
                    /* try { // try from 002732f0 to 0027339f has its CatchHandler @ 002734b0 */
        QTDeviceTimerManager::removeTimer
                  ((QTDeviceTimerManager *)((long)param_1 + 0x180),(string *)(p_Var8 + 0x10));
        ecLog(1,1,"DEBUG","[UsbManager]pollDevices:device = %s,removed",
              *(undefined8 *)(p_Var8 + 0x10));
        lVar7 = *(long *)p_Var8;
        *(long *)((long)param_1 + 0x100) = *(long *)((long)param_1 + 0x100) + -1;
        std::__detail::_List_node_base::_M_unhook(p_Var8);
        if (*(_List_node_base **)(p_Var8 + 0x10) != p_Var8 + 0x20) {
          operator_delete(*(_List_node_base **)(p_Var8 + 0x10));
        }
        operator_delete(p_Var8);
        p_Var8 = *(_List_node_base **)(lVar7 + 8);
LAB_00273244:
        p_Var8 = *(_List_node_base **)p_Var8;
      } while (p_Var1 != p_Var8);
    }
                    /* try { // try from 00273258 to 00273267 has its CatchHandler @ 002734b0 */
    libusb_free_device_list(local_b0,1);
    usleep(200000);
    if ((local_90 != '\0') && (local_98 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(local_98);
    }
    std::__cxx11::_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_clear
              ((_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_88);
    cVar4 = *(char *)((long)param_1 + 0x168);
  }
                    /* try { // try from 002732a0 to 002732a3 has its CatchHandler @ 002734c4 */
  ecLog(1,1,"DEBUG","[UsbManager]pollDevices: end");
  if (local_70 != local_60) {
    operator_delete(local_70);
  }
  uVar6 = (uint)local_a0;
  if ((local_a0 == 0) || (uVar6 = 0, local_a8 == (pthread_mutex_t *)0x0)) {
    return uVar6;
  }
  uVar6 = pthread_mutex_unlock(local_a8);
  return uVar6;
}

