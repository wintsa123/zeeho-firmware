// 功能：添加 Device。
// rea decompile_all
// name: addDevice
// address: 0x2e4848
// body: available
// range: 0x2e4848-0x2e57fb inclusive
// range: 0x2e5850-0x2e5853 inclusive
// range: 0x2e58ec-0x2e58ef inclusive
// range: 0x2e5984-0x2e598f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2e57f8 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2e5850 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2e58ec to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2e5988 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2e598c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* addDevice(libusb_device*, int) */

undefined4 addDevice(libusb_device *param_1,int param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  int *piVar10;
  undefined8 *puVar11;
  char *pcVar12;
  undefined8 uVar13;
  char *pcVar14;
  undefined1 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  usb_handle *puVar18;
  long lVar19;
  undefined1 auStack_154 [4];
  int local_e8;
  uint local_d8;
  long local_98;
  long local_90 [2];
  pthread_mutex_t *local_80;
  char local_78;
  pthread_mutex_t *local_70;
  char local_68;
  char *local_60;
  long lStack_58;
  char acStack_50 [16];
  char *local_40;
  ulong local_38;
  char local_30 [16];
  undefined1 *local_20;
  ushort local_18;
  ushort local_16;
  undefined1 local_10 [16];
  
  FUN_002e27d0((string *)&local_60);
  local_40 = local_30;
  local_68 = 0;
  local_70 = DAT_00550f10;
  local_38 = 0;
  local_30[0] = '\0';
  if (DAT_00550f10 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  iVar4 = pthread_mutex_lock(DAT_00550f10);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002e5850 to 002e5853 has its CatchHandler @ 002e57fc */
    std::__throw_system_error(iVar4);
  }
  local_68 = '\x01';
  lVar8 = std::
          _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>,std::allocator<std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
          ::find(DAT_00550f18,(string *)&local_60);
  if (lVar8 == 0) {
    if ((local_68 != '\0') && (local_70 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(local_70);
    }
                    /* try { // try from 002e49f8 to 002e4a33 has its CatchHandler @ 002e57fc */
    iVar4 = libusb_get_device_descriptor(param_1,(libusb_device_descriptor *)&local_20);
    local_e8 = 0;
    if (param_2 < 0) {
                    /* try { // try from 002e4e5c to 002e4e73 has its CatchHandler @ 002e57fc */
      cVar3 = filteredDevice(param_1,(libusb_device_descriptor *)&local_20);
      if (cVar3 != '\0') {
        piVar10 = __errno_location();
        iVar4 = *piVar10;
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        *piVar10 = iVar4;
                    /* try { // try from 002e57dc to 002e57fb has its CatchHandler @ 002e57fc */
        ecLog(2,4,"ERROR","filter device");
        uVar6 = 0xfffffffe;
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar10 = iVar4;
        goto LAB_002e4990;
      }
      local_e8 = isTbox(param_1,(libusb_device_descriptor *)&local_20);
    }
    if (iVar4 == 0) {
      iVar4 = 3;
      do {
        iVar5 = libusb_get_active_config_descriptor(param_1,&local_98);
        piVar10 = __errno_location();
        iVar7 = *piVar10;
        if (iVar5 == 0) {
          if (*(char *)(local_98 + 4) == '\0') goto LAB_002e4da4;
          uVar17 = 0;
          cVar2 = '\0';
          cVar3 = '\0';
          goto LAB_002e4af4;
        }
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        pcVar12 = local_60;
        *piVar10 = iVar7;
                    /* try { // try from 002e529c to 002e531b has its CatchHandler @ 002e57fc */
        uVar13 = libusb_error_name(iVar5);
        ecLog(2,4,"ERROR","failed to get active config descriptor for device at %s:%s",pcVar12,
              uVar13);
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar10 = iVar7;
        usleep(1000000);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      iVar4 = *piVar10;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      pcVar12 = local_60;
      *piVar10 = iVar4;
      uVar13 = libusb_error_name(iVar5);
      ecLog(2,4,"ERROR","failed to get active config descriptor for device at %s:%s",pcVar12,uVar13)
      ;
      uVar6 = 0xffffffff;
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar10 = iVar4;
    }
    else {
      piVar10 = __errno_location();
      iVar7 = *piVar10;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      pcVar12 = local_60;
      *piVar10 = iVar7;
                    /* try { // try from 002e5590 to 002e55b7 has its CatchHandler @ 002e57fc */
      uVar13 = libusb_error_name(iVar4);
      ecLog(2,4,"ERROR","failed to get device descriptor for device at %s:%s",pcVar12,uVar13);
      uVar6 = 0xffffffff;
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar10 = iVar7;
    }
    goto LAB_002e4990;
  }
                    /* try { // try from 002e48e8 to 002e490f has its CatchHandler @ 002e5838 */
  plVar9 = (long *)std::__detail::
                   _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>,std::allocator<std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                   ::operator[]((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>,std::allocator<std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                                 *)DAT_00550f18,(string *)&local_60);
  local_20 = local_10;
  lVar8 = *(long *)(*plVar9 + 0x20);
  FUN_002e26f0((string *)&local_20,lVar8,lVar8 + *(long *)(*plVar9 + 0x28));
  piVar10 = __errno_location();
  iVar4 = *piVar10;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
                    /* try { // try from 002e4948 to 002e494b has its CatchHandler @ 002e5864 */
  ecLog(2,1,"DEBUG","device at %s:%s has already been registered, skipping",local_60,local_20);
  uVar6 = 0xfffffffd;
  *piVar10 = iVar4;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar10 = iVar4;
  iVar4 = std::__cxx11::string::compare((string *)&local_20,"EC_TRANSPORT_ANDROID_USB_ADB");
  if (iVar4 == 0) {
    if (local_20 != local_10) {
LAB_002e4984:
      operator_delete(local_20);
    }
  }
  else {
    iVar4 = std::__cxx11::string::compare((string *)&local_20,"EC_TRANSPORT_ANDORID_USB_AOA");
    uVar6 = 0xfffffffe;
    if (iVar4 == 0) {
      uVar6 = 0xfffffffc;
    }
    if (local_20 != local_10) goto LAB_002e4984;
  }
  if ((local_68 != '\0') && (local_70 != (pthread_mutex_t *)0x0)) {
    pthread_mutex_unlock(local_70);
  }
LAB_002e4990:
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  if (local_60 != acStack_50) {
    operator_delete(local_60);
  }
  return uVar6;
LAB_002e4af4:
  do {
    puVar15 = *(undefined1 **)(*(long *)(local_98 + 0x10) + uVar17 * 0x10);
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG",
          "    Interface Descriptor:      bLength             %5u      bDescriptorType     %5u      bInterfaceNumber    %5u      bAlternateSetting   %5u      bNumEndpoints       %5u      bInterfaceClass     %5u      bInterfaceSubClass  %5u      bInterfaceProtocol  %5u"
          ,*puVar15,puVar15[1],puVar15[2],puVar15[3],puVar15[4],puVar15[5],puVar15[6],puVar15[7]);
    *piVar10 = iVar7;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar10 = iVar7;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG",
          "option.aoa_mode=%d,option.adb_mode =%d,bInterfaceClass=%d,bInterfaceSubClass=%d,bInterfaceProtocol=%d,idVendor=%d,idProduct=%d"
          ,DAT_00550f01,DAT_00550f00,local_18,local_16,puVar15[5],puVar15[6],puVar15[7]);
    *piVar10 = iVar7;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar10 = iVar7;
    if (((DAT_00550f01 == '\0') ||
        (iVar4 = is_aoa_device((uint)local_18,(uint)local_16), iVar4 == 0)) ||
       (iVar4 = is_aoa_interface((uint)(byte)puVar15[5],(uint)(byte)puVar15[6],
                                 (uint)(byte)puVar15[7]), iVar4 == 0)) {
      if (DAT_00550f00 == '\0') {
        iVar7 = *piVar10;
      }
      else {
                    /* try { // try from 002e4aa0 to 002e4dcf has its CatchHandler @ 002e590c */
        iVar4 = is_adb_interface((uint)(byte)puVar15[5],(uint)(byte)puVar15[6],
                                 (uint)(byte)puVar15[7]);
        iVar7 = *piVar10;
        if (iVar4 != 0) {
          pthread_mutex_lock((pthread_mutex_t *)D_lock);
          ecLog(2,1,"DEBUG","found potential adb interface at %s (interface %d)",local_60,uVar17);
          *piVar10 = iVar7;
          pthread_mutex_unlock((pthread_mutex_t *)D_lock);
          *piVar10 = iVar7;
          uVar6 = 0;
          goto LAB_002e4c78;
        }
      }
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      ecLog(2,1,"DEBUG","skipping unknow interface at %s (interface %d)",local_60,uVar17);
      uVar17 = uVar17 + 1;
      *piVar10 = iVar7;
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar10 = iVar7;
      if (*(byte *)(local_98 + 4) <= uVar17) break;
      goto LAB_002e4af4;
    }
    iVar4 = *piVar10;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","found potential aoa interface at %s (interface %d)",local_60,uVar17);
    *piVar10 = iVar4;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar10 = iVar4;
    uVar6 = 1;
LAB_002e4c78:
    if ((byte)puVar15[4] != 0) {
      if (*(long *)(puVar15 + 0x10) == 0) {
        iVar7 = *piVar10;
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        ecLog(2,1,"DEBUG","parse libusb_endpoint_descriptor error,libusb_endpoint_descriptor=null");
        *piVar10 = iVar7;
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar10 = iVar7;
        goto LAB_002e4d4c;
      }
      pcVar12 = (char *)(*(long *)(puVar15 + 0x10) + 2);
      iVar5 = 0;
      iVar4 = 0;
      pcVar14 = pcVar12 + (ulong)(uint)(byte)puVar15[4] * 0x20;
      do {
        while ((pcVar12[1] & 3U) != 2) {
LAB_002e4cc0:
          pcVar12 = pcVar12 + 0x20;
          if (pcVar14 == pcVar12) goto LAB_002e4d00;
        }
        cVar1 = *pcVar12;
        if (-1 < cVar1) {
          if (iVar5 == 0) {
            iVar5 = 1;
            local_d8 = *(ushort *)(pcVar12 + 2) - 1 & 0xffff;
            cVar3 = cVar1;
          }
          goto LAB_002e4cc0;
        }
        if (iVar4 != 0) goto LAB_002e4cc0;
        pcVar12 = pcVar12 + 0x20;
        iVar4 = 1;
        cVar2 = cVar1;
      } while (pcVar14 != pcVar12);
LAB_002e4d00:
      if (iVar4 == 0 || iVar5 == 0) {
        iVar7 = *piVar10;
        goto LAB_002e4d54;
      }
      if (param_2 < 0) {
                    /* try { // try from 002e4e84 to 002e4e87 has its CatchHandler @ 002e590c */
        iVar7 = libusb_open(param_1,local_90);
        lVar8 = local_90[0];
        iVar4 = *piVar10;
        if (iVar7 == 0) {
          pthread_mutex_lock((pthread_mutex_t *)D_lock);
                    /* try { // try from 002e4ec8 to 002e4f77 has its CatchHandler @ 002e58fc */
          ecLog(2,1,"DEBUG","successfully opened device at %s, bulk_in = %#x, bulk_out = %#x",
                local_60,cVar2,cVar3);
          *piVar10 = iVar4;
          pthread_mutex_unlock((pthread_mutex_t *)D_lock);
          *piVar10 = iVar4;
          std::__cxx11::string::resize((string *)&local_40,0xff,'\0');
          iVar4 = libusb_get_string_descriptor_ascii
                            (local_90[0],local_10[0],local_40,local_38 & 0xffffffff);
          if (iVar4 == 0) {
            iVar7 = *piVar10;
            pthread_mutex_lock((pthread_mutex_t *)D_lock);
            *piVar10 = iVar7;
                    /* try { // try from 002e53a4 to 002e545f has its CatchHandler @ 002e58fc */
            ecLog(2,4,"ERROR","received empty serial from device at %s",local_60);
LAB_002e53a8:
            pthread_mutex_unlock((pthread_mutex_t *)D_lock);
            *piVar10 = iVar7;
            std::__cxx11::string::_M_replace((string *)&local_40,0,local_38,"ADB",3);
          }
          else {
            if (iVar4 < 0) {
              iVar7 = *piVar10;
              pthread_mutex_lock((pthread_mutex_t *)D_lock);
              pcVar12 = local_60;
              *piVar10 = iVar7;
              uVar13 = libusb_error_name(iVar4);
              ecLog(2,4,"ERROR","failed to get serial from device at %s:%s",pcVar12,uVar13);
              goto LAB_002e53a8;
            }
            std::__cxx11::string::resize((string *)&local_40,(long)iVar4,'\0');
          }
          setAoaMode(SUB41(uVar6,0));
          iVar4 = libusb_kernel_driver_active(local_90[0],uVar17 & 0xffffffff);
          if (iVar4 < 0) {
            iVar4 = *piVar10;
            pthread_mutex_lock((pthread_mutex_t *)D_lock);
            *piVar10 = iVar4;
            ecLog(2,4,"ERROR",
                  "Could not check kernel ownership of interface %d for device %d-%d: %d",uVar17);
LAB_002e5460:
            pthread_mutex_unlock((pthread_mutex_t *)D_lock);
            *piVar10 = iVar4;
LAB_002e546c:
            if (lVar8 == 0) goto LAB_002e4df4;
            uVar6 = 0xffffffff;
            libusb_close(lVar8);
          }
          else {
            if (iVar4 == 1) {
              iVar4 = *piVar10;
              pthread_mutex_lock((pthread_mutex_t *)D_lock);
              ecLog(2,1,"DEBUG","Detaching kernel driver");
              *piVar10 = iVar4;
              pthread_mutex_unlock((pthread_mutex_t *)D_lock);
              *piVar10 = iVar4;
              iVar7 = libusb_detach_kernel_driver(local_90[0],uVar17 & 0xffffffff);
              if (iVar7 < 0) {
                iVar4 = *piVar10;
                pthread_mutex_lock((pthread_mutex_t *)D_lock);
                *piVar10 = iVar4;
                uVar13 = libusb_error_name(iVar7);
                ecLog(2,4,"ERROR","Could not detach kernel driver %s",uVar13);
                goto LAB_002e5460;
              }
            }
            iVar4 = libusb_claim_interface(local_90[0],uVar17 & 0xffffffff);
            if (iVar4 != 0) {
              iVar7 = *piVar10;
              pthread_mutex_lock((pthread_mutex_t *)D_lock);
              pcVar12 = local_40;
              *piVar10 = iVar7;
                    /* try { // try from 002e5498 to 002e554b has its CatchHandler @ 002e58fc */
              uVar13 = libusb_error_name(iVar4);
              ecLog(2,4,"ERROR","failed to claim adb interface for device \'%s\':%s",pcVar12,uVar13)
              ;
              pthread_mutex_unlock((pthread_mutex_t *)D_lock);
              *piVar10 = iVar7;
              goto LAB_002e546c;
            }
            iVar4 = libusb_clear_halt(lVar8,cVar2);
            cVar1 = cVar2;
            if ((iVar4 != 0) || (iVar4 = libusb_clear_halt(lVar8,cVar3), cVar1 = cVar3, iVar4 != 0))
            {
              iVar7 = *piVar10;
              pthread_mutex_lock((pthread_mutex_t *)D_lock);
              pcVar12 = local_40;
              *piVar10 = iVar7;
                    /* try { // try from 002e5760 to 002e57a3 has its CatchHandler @ 002e58fc */
              uVar13 = libusb_error_name(iVar4);
              ecLog(2,4,"ERROR","failed to clear halt on device \'%s\' endpoint %x: %s",pcVar12,
                    cVar1,uVar13);
              pthread_mutex_unlock((pthread_mutex_t *)D_lock);
              *piVar10 = iVar7;
              libusb_release_interface(lVar8,uVar17 & 0xffffffff);
              goto LAB_002e546c;
            }
            local_78 = 0;
            local_80 = DAT_00550f10;
            if (DAT_00550f10 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002e5988 to 002e598b has its CatchHandler @ 002e58fc */
              std::__throw_system_error(1);
            }
            iVar4 = pthread_mutex_lock(DAT_00550f10);
            if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002e58ec to 002e58ef has its CatchHandler @ 002e58fc */
              std::__throw_system_error(iVar4);
            }
            local_78 = '\x01';
                    /* try { // try from 002e4fbc to 002e4fcb has its CatchHandler @ 002e59c8 */
            puVar11 = (undefined8 *)
                      std::__detail::
                      _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>,std::allocator<std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                      ::operator[]((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>,std::allocator<std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                                    *)DAT_00550f18,(string *)&local_60);
            plVar9 = operator_new(400);
            *plVar9 = (long)(plVar9 + 2);
                    /* try { // try from 002e4fec to 002e4fef has its CatchHandler @ 002e59c0 */
            FUN_002e26f0(plVar9,local_60,local_60 + lStack_58);
            plVar9[4] = (long)(plVar9 + 6);
                    /* try { // try from 002e500c to 002e500f has its CatchHandler @ 002e59b8 */
            FUN_002e26f0(plVar9 + 4,local_40,local_40 + local_38);
            *(undefined1 *)(plVar9 + 8) = 0;
            plVar9[9] = 0;
            plVar9[10] = 0;
            plVar9[0xb] = 0;
            plVar9[0xc] = 0;
            plVar9[0xd] = 0;
            plVar9[0xe] = 0;
            plVar9[0xf] = lVar8;
            plVar9[0x10] = (long)"read";
                    /* try { // try from 002e5030 to 002e5033 has its CatchHandler @ 002e59b0 */
            lVar8 = libusb_alloc_transfer(0);
            plVar9[0x11] = lVar8;
            std::condition_variable::condition_variable((condition_variable *)(plVar9 + 0x13));
            plVar9[0x19] = 0;
            plVar9[0x1a] = 0;
            plVar9[0x1b] = 0;
            plVar9[0x1c] = 0;
            plVar9[0x1d] = 0;
            plVar9[0x1e] = 0;
            *(undefined2 *)(plVar9 + 0x1f) = (undefined2)local_d8;
            plVar9[0x20] = (long)"write";
                    /* try { // try from 002e506c to 002e506f has its CatchHandler @ 002e5884 */
            lVar8 = libusb_alloc_transfer(0);
            plVar9[0x21] = lVar8;
            std::condition_variable::condition_variable((condition_variable *)(plVar9 + 0x23));
            plVar9[0x29] = 0;
            plVar9[0x2a] = 0;
            plVar9[0x2b] = 0;
            plVar9[0x2c] = 0;
            plVar9[0x2d] = 0;
            plVar9[0x2e] = 0;
            *(undefined2 *)(plVar9 + 0x2f) = (undefined2)local_d8;
            *(char *)(plVar9 + 0x30) = (char)uVar17;
            *(char *)((long)plVar9 + 0x181) = cVar2;
            *(char *)((long)plVar9 + 0x182) = cVar3;
            *(undefined4 *)((long)plVar9 + 0x184) = uVar6;
            *(undefined1 *)(plVar9 + 0x31) = 0;
            puVar16 = (undefined8 *)*puVar11;
            *puVar11 = plVar9;
            if (puVar16 != (undefined8 *)0x0) {
              local_68 = 0;
              local_70 = (pthread_mutex_t *)(puVar16 + 9);
              iVar4 = pthread_mutex_lock(local_70);
              if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
                std::__throw_system_error(iVar4);
              }
              local_68 = '\x01';
              if (*(char *)(puVar16 + 8) == '\0') {
                *(char *)(puVar16 + 8) = '\x01';
                lVar8 = puVar16[0xf];
                if (lVar8 != 0) {
                  iVar4 = *piVar10;
                  pthread_mutex_lock((pthread_mutex_t *)D_lock);
                  *piVar10 = iVar4;
                    /* try { // try from 002e5620 to 002e572f has its CatchHandler @ 002e5910 */
                  ecLog(2,2,&DAT_003e7610,"cancel read");
                  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
                  *piVar10 = iVar4;
                  lVar19 = *(long *)(puVar16[0x11] + 0x28);
                  if (lVar19 != 0) {
                    *(undefined4 *)(puVar16[0x11] + 0x10) = 2;
                    libusb_cancel_transfer(puVar16[0x11]);
                    *(undefined1 *)(lVar19 + 0x10) = 1;
                    std::condition_variable::notify_one((condition_variable *)(lVar19 + 0x18));
                  }
                  iVar4 = *piVar10;
                  pthread_mutex_lock((pthread_mutex_t *)D_lock);
                  *piVar10 = iVar4;
                  ecLog(2,2,&DAT_003e7610,"cancel write");
                  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
                  *piVar10 = iVar4;
                  lVar19 = *(long *)(puVar16[0x21] + 0x28);
                  if (lVar19 != 0) {
                    *(undefined4 *)(puVar16[0x21] + 0x10) = 2;
                    libusb_cancel_transfer(puVar16[0x21]);
                    *(undefined1 *)(lVar19 + 0x10) = 1;
                    std::condition_variable::notify_one((condition_variable *)(lVar19 + 0x18));
                  }
                  iVar4 = *piVar10;
                  pthread_mutex_lock((pthread_mutex_t *)D_lock);
                  *piVar10 = iVar4;
                  ecLog(2,2,&DAT_003e7610,"cancel done");
                  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
                  *piVar10 = iVar4;
                  libusb_release_interface(lVar8,*(undefined1 *)(puVar16 + 0x30));
                  libusb_close(lVar8);
                  puVar16[0xf] = 0;
                  iVar4 = *piVar10;
                  pthread_mutex_lock((pthread_mutex_t *)D_lock);
                  *piVar10 = iVar4;
                  ecLog(2,2,&DAT_003e7610,"cancel done end");
                  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
                  *piVar10 = iVar4;
                }
              }
              if ((local_68 != '\0') && (local_70 != (pthread_mutex_t *)0x0)) {
                pthread_mutex_unlock(local_70);
              }
              libusb_free_transfer(puVar16[0x21]);
              std::condition_variable::~condition_variable((condition_variable *)(puVar16 + 0x23));
              libusb_free_transfer(puVar16[0x11]);
              std::condition_variable::~condition_variable((condition_variable *)(puVar16 + 0x13));
              if ((undefined8 *)puVar16[4] != puVar16 + 6) {
                operator_delete((undefined8 *)puVar16[4]);
              }
              if ((undefined8 *)*puVar16 != puVar16 + 2) {
                operator_delete((undefined8 *)*puVar16);
              }
              operator_delete(puVar16);
            }
            if ((local_78 != '\0') && (local_80 != (pthread_mutex_t *)0x0)) {
              pthread_mutex_unlock(local_80);
            }
                    /* try { // try from 002e5168 to 002e516b has its CatchHandler @ 002e5854 */
            puVar11 = (undefined8 *)
                      std::__detail::
                      _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>,std::allocator<std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                      ::operator[]((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>,std::allocator<std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                                    *)DAT_00550f18,(string *)&local_60);
            puVar18 = (usb_handle *)*puVar11;
            pcVar12 = getenv("ADB_EMPTY");
            if (pcVar12 == (char *)0x0) {
              do {
                iVar4 = *piVar10;
                pthread_mutex_lock((pthread_mutex_t *)D_lock);
                    /* try { // try from 002e51c0 to 002e51f7 has its CatchHandler @ 002e58f0 */
                ecLog(2,1,"DEBUG","usbEmpty");
                *piVar10 = iVar4;
                pthread_mutex_unlock((pthread_mutex_t *)D_lock);
                *piVar10 = iVar4;
                iVar4 = libusb_bulk_transfer
                                  (*(undefined8 *)(puVar18 + 0x78),puVar18[0x181],
                                   auStack_154 +
                                   (4 - ((long)(int)(local_d8 + 1) + 0xfU & 0xfffffffffffffff0)),
                                   local_d8 + 1,&local_70,100);
              } while (-1 < iVar4);
            }
            puVar18[0x188] = (usb_handle)(local_e8 != 0);
                    /* try { // try from 002e5220 to 002e5223 has its CatchHandler @ 002e5908 */
            register_usb_transport(puVar18,local_40,local_60,1);
            iVar4 = *piVar10;
            pthread_mutex_lock((pthread_mutex_t *)D_lock);
                    /* try { // try from 002e5248 to 002e524b has its CatchHandler @ 002e5904 */
            ecLog(2,1,"DEBUG","registered new usb device \'%s\'",local_40);
            *piVar10 = iVar4;
            pthread_mutex_unlock((pthread_mutex_t *)D_lock);
            *piVar10 = iVar4;
            uVar6 = 0;
          }
        }
        else {
          pthread_mutex_lock((pthread_mutex_t *)D_lock);
          pcVar12 = local_60;
                    /* try { // try from 002e533c to 002e535f has its CatchHandler @ 002e590c */
          uVar13 = libusb_error_name(iVar7);
          ecLog(2,1,"DEBUG","failed to open usb device at %s:%s",pcVar12,uVar13);
          uVar6 = 0xffffffff;
          *piVar10 = iVar4;
          pthread_mutex_unlock((pthread_mutex_t *)D_lock);
          *piVar10 = iVar4;
        }
        goto LAB_002e4de0;
      }
LAB_002e4df4:
      uVar6 = 0xffffffff;
      libusb_free_config_descriptor(local_98);
      goto LAB_002e4990;
    }
    iVar7 = *piVar10;
LAB_002e4d4c:
    iVar5 = 0;
    iVar4 = 0;
LAB_002e4d54:
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG",
          "rejecting potential adb interface at %s(interface %d): missing bulk endpoints (found_in = %d, found_out = %d)"
          ,local_60,uVar17,iVar4,iVar5);
    uVar17 = uVar17 + 1;
    *piVar10 = iVar7;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar10 = iVar7;
  } while (uVar17 < *(byte *)(local_98 + 4));
LAB_002e4da4:
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  *piVar10 = iVar7;
  ecLog(2,4,"ERROR","skipping device with no known interfaces at %s",local_60);
  uVar6 = 0xfffffff6;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar10 = iVar7;
LAB_002e4de0:
  libusb_free_config_descriptor(local_98);
  goto LAB_002e4990;
}

