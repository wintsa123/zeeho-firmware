// 功能：功能未能确认；可见对 socket_connect_unix_abstract、fflush 的调用。
// rea decompile_all
// name: usbmuxd_get_device_list
// address: 0x1a9120
// body: available
// range: 0x1a9120-0x1a9727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usbmuxd_get_device_list(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  void *__ptr;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *__ptr_00;
  undefined8 *puVar8;
  int *__ptr_01;
  uint local_2c;
  int *local_28;
  undefined8 *local_20;
  int local_18;
  undefined8 local_10;
  int local_8;
  
  *param_1 = 0;
  local_28 = (int *)0x0;
  do {
    iVar1 = socket_connect_unix_abstract("com.carbit.usbmuxd");
    while( true ) {
      if (iVar1 < 0) {
        if (0 < DAT_0035d4f8) {
          fprintf(_stderr,"%s: error opening socket!\n","usbmuxd_get_device_list");
        }
        fflush(_stderr);
        return iVar1;
      }
      iVar3 = DAT_0035d508 + 1;
      DAT_0035d508 = iVar3;
      if ((DAT_00355b34 != 1) || (DAT_00355b38 == 0)) goto LAB_001a9168;
      uVar4 = FUN_001a7e48("ListDevices");
      iVar2 = FUN_001a8070(iVar1,iVar3,uVar4);
      plist_free(uVar4);
      if (iVar2 < 1) goto LAB_001a9168;
      local_10 = 0;
      iVar3 = FUN_001a8628(iVar1,iVar3,&local_2c,&local_10);
      if ((iVar3 == 1) && (local_2c == 0)) break;
      if (local_2c == 6) {
        DAT_00355b34 = 0;
        socket_close(iVar1);
        DAT_00355b38 = 0;
        plist_free(local_10);
      }
      else {
        socket_close(iVar1);
        DAT_00355b38 = 0;
        plist_free(local_10);
      }
      iVar1 = socket_connect_unix_abstract("com.carbit.usbmuxd");
    }
    lVar5 = plist_dict_get_item(local_10,"DeviceList");
    if ((lVar5 != 0) && (iVar3 = plist_get_node_type(), iVar3 == 4)) {
      collection_init(&local_20);
      iVar3 = plist_array_get_size(lVar5);
      if (iVar3 != 0) {
        iVar2 = 0;
        do {
          uVar4 = plist_array_get_item(lVar5,iVar2);
          iVar2 = iVar2 + 1;
          plist_dict_get_item(uVar4,"Properties");
          __ptr = (void *)FUN_001a80d8();
          lVar6 = FUN_001a8f18();
          free(__ptr);
          if (lVar6 == 0) {
            socket_close(iVar1);
            if (0 < DAT_0035d4f8) {
              fprintf(_stderr,"%s: can\'t create device info object\n","usbmuxd_get_device_list");
            }
            fflush(_stderr);
            plist_free(local_10);
            return -1;
          }
          collection_add(&local_20,lVar6);
        } while (iVar3 != iVar2);
      }
      plist_free(local_10);
      goto LAB_001a9548;
    }
    plist_free(local_10);
LAB_001a9168:
    iVar3 = DAT_0035d508 + 1;
    DAT_0035d508 = iVar3;
    iVar2 = FUN_001a8918(iVar1,iVar3);
    if (iVar2 < 1) {
      socket_close(iVar1);
      if (0 < DAT_0035d4f8) {
        fprintf(_stderr,"%s: Could not send listen request!\n","usbmuxd_get_device_list");
      }
      fflush(_stderr);
      return -1;
    }
    local_2c = 0xffffffff;
    iVar3 = FUN_001a8628(iVar1,iVar3,&local_2c,0);
    if ((iVar3 == 1) && (local_2c == 0)) {
      collection_init(&local_20);
      break;
    }
    socket_close(iVar1);
    if ((local_2c != 6) || (DAT_00355b34 != 1)) {
      if (0 < DAT_0035d4f8) {
        fprintf(_stderr,"%s: Did not get response to scan request (with result=0)...\n",
                "usbmuxd_get_device_list");
      }
      fflush(_stderr);
      return local_2c;
    }
    DAT_00355b34 = 0;
  } while( true );
LAB_001a93d0:
  iVar3 = FUN_001a8230(iVar1,&local_10,&local_28,100);
  if (iVar3 < 1) {
LAB_001a9548:
    socket_close(iVar1);
    iVar1 = collection_count(&local_20);
    puVar7 = malloc((long)(iVar1 + 1) * 0x34);
    if (local_18 < 1) {
      iVar1 = 0;
      puVar8 = puVar7;
    }
    else {
      lVar5 = 0;
      iVar3 = 0;
      iVar1 = 0;
      iVar2 = local_18;
      do {
        lVar6 = (long)iVar1;
        iVar3 = iVar3 + 1;
        puVar8 = (undefined8 *)((long)puVar7 + lVar6 * 0x34);
        __ptr_00 = *(undefined8 **)((long)local_20 + lVar5);
        lVar5 = lVar5 + 8;
        if (__ptr_00 != (undefined8 *)0x0) {
          uVar4 = __ptr_00[1];
          *puVar8 = *__ptr_00;
          puVar8[1] = uVar4;
          iVar1 = iVar1 + 1;
          uVar4 = __ptr_00[3];
          puVar8[2] = __ptr_00[2];
          puVar8[3] = uVar4;
          uVar4 = __ptr_00[5];
          puVar8[4] = __ptr_00[4];
          puVar8[5] = uVar4;
          *(undefined4 *)(puVar8 + 6) = *(undefined4 *)(__ptr_00 + 6);
          puVar8 = (undefined8 *)((long)puVar7 + lVar6 * 0x34 + 0x34);
          free(__ptr_00);
          iVar2 = local_18;
        }
      } while (iVar3 < iVar2);
    }
    collection_free(&local_20);
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[2] = 0;
    puVar8[3] = 0;
    puVar8[4] = 0;
    puVar8[5] = 0;
    *(undefined4 *)(puVar8 + 6) = 0;
    *param_1 = puVar7;
    return iVar1;
  }
  if (local_8 != 4) {
    if (local_8 != 5) {
      if (0 < DAT_0035d4f8) {
        fprintf(_stderr,"%s: Unexpected message %d\n","usbmuxd_get_device_list",local_8);
      }
      fflush(_stderr);
      goto joined_r0x001a9430;
    }
    if (local_18 < 1) goto LAB_001a9434;
    puVar7 = local_20;
    do {
      __ptr_01 = (int *)*puVar7;
      puVar7 = puVar7 + 1;
      if ((__ptr_01 != (int *)0x0) && (*__ptr_01 == *local_28)) {
        collection_remove(&local_20,__ptr_01);
        free(__ptr_01);
        goto joined_r0x001a9430;
      }
    } while (puVar7 != local_20 + (ulong)(local_18 - 1) + 1);
    free(local_28);
    goto LAB_001a93d0;
  }
  lVar5 = FUN_001a8f18(local_28);
  if (lVar5 == 0) {
    socket_close(iVar1);
    if (0 < DAT_0035d4f8) {
      fprintf(_stderr,"%s: can\'t create device info object\n","usbmuxd_get_device_list");
    }
    fflush(_stderr);
    free(local_28);
    return -1;
  }
  collection_add(&local_20,lVar5);
joined_r0x001a9430:
  if (local_28 != (int *)0x0) {
LAB_001a9434:
    free(local_28);
  }
  goto LAB_001a93d0;
}

