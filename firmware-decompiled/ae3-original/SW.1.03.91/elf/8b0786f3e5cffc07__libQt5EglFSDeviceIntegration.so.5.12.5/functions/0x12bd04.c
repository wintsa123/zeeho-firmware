// 功能：功能未能确认；可见对 QEglFSDeviceIntegrationFactory::keys、qEnvironmentVariableIsSet 的调用。
// rea decompile_all
// name: qt_egl_device_integration
// address: 0x12bd04
// body: available
// range: 0x12bd04-0x12c167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qt_egl_device_integration() */

undefined8 * qt_egl_device_integration(void)

{
  char *pcVar1;
  char *__s;
  undefined8 *puVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  size_t sVar11;
  QString *extraout_x1;
  long local_50;
  undefined8 *local_48;
  QDebug aQStack_40 [8];
  long local_38;
  QDebug aQStack_30 [8];
  long local_28;
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (DAT_001ebd18 < -1) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0x12c168);
    (*pcVar3)();
  }
  if (((DAT_001ebd20 & 1) == 0) && (iVar6 = __cxa_guard_acquire(), iVar6 != 0)) {
    DAT_001ebd28 = (undefined8 *)0x0;
    local_20 = &QArrayData::shared_null;
    QEglFSDeviceIntegrationFactory::keys((QEglFSDeviceIntegrationFactory *)&local_20,extraout_x1);
    FUN_0012c1dc((QEglFSDeviceIntegrationFactory *)&local_20);
    if (*(int *)(local_50 + 0xc) != *(int *)(local_50 + 8)) {
      cVar5 = qEnvironmentVariableIsSet("DISPLAY");
      local_20 = (undefined8 *)&DAT_001b2ba0;
      if (cVar5 == '\0') {
        local_20 = (undefined8 *)&DAT_001b2bd0;
      }
      cVar5 = QtPrivate::QStringList_contains
                        (&local_50,(QEglFSDeviceIntegrationFactory *)&local_20,1);
      if (cVar5 != '\0') {
        FUN_0012c5bc(&local_50,(QEglFSDeviceIntegrationFactory *)&local_20);
        FUN_0012c3c4(&local_50,(QEglFSDeviceIntegrationFactory *)&local_20);
      }
      FUN_0012c1dc((QEglFSDeviceIntegrationFactory *)&local_20);
      local_48 = &QArrayData::shared_null;
      cVar5 = qEnvironmentVariableIsSet("QT_QPA_EGLFS_INTEGRATION");
      if (cVar5 != '\0') {
        qgetenv("QT_QPA_EGLFS_INTEGRATION");
        puVar2 = local_48;
        local_48 = local_20;
        local_20 = puVar2;
        FUN_0012c198((QEglFSDeviceIntegrationFactory *)&local_20);
      }
      local_20 = (undefined8 *)&DAT_001b2c00;
      if (*(int *)((long)local_48 + 4) == 4) {
        iVar6 = memcmp((undefined *)((long)local_48 + local_48[2]),&LAB_001b2c18,4);
        bVar4 = iVar6 == 0;
      }
      else {
        bVar4 = false;
      }
      FUN_0012c198((QEglFSDeviceIntegrationFactory *)&local_20);
      if (!bVar4) {
        if (*(int *)((long)local_48 + 4) != 0) {
          cVar5 = QByteArray::isNull();
          if (cVar5 == '\0') {
            __s = (char *)((long)local_48 + local_48[2]);
            if (__s == (char *)0x0) {
              uVar7 = 0;
            }
            else {
              lVar8 = 0;
              do {
                uVar7 = (uint)lVar8;
                if (*(uint *)((long)local_48 + 4) <= uVar7) break;
                pcVar1 = __s + lVar8;
                lVar8 = lVar8 + 1;
              } while (*pcVar1 != '\0');
            }
            if (__s != (char *)0x0 && uVar7 == 0xffffffff) {
              sVar11 = strlen(__s);
              uVar7 = (uint)sVar11;
            }
            QString::fromLocal8Bit_helper(__s,uVar7);
          }
          else {
            local_20 = &QArrayData::shared_null;
          }
          FUN_0012c5bc(&local_50,(QEglFSDeviceIntegrationFactory *)&local_20);
          FUN_0012c3c4(&local_50,(QEglFSDeviceIntegrationFactory *)&local_20);
          FUN_0012c1dc((QEglFSDeviceIntegrationFactory *)&local_20);
        }
        lVar8 = FUN_0012cb9c();
        if (*(char *)(lVar8 + 0x10) != '\0') {
          lVar8 = FUN_0012cb9c();
          uStack_8 = *(undefined8 *)(lVar8 + 8);
          local_20 = (undefined8 *)0x2;
          uStack_18 = 0;
          local_10 = 0;
          QMessageLogger::debug();
          plVar9 = (long *)FUN_0012c268(aQStack_30,"EGL device integration plugin keys (sorted):");
          local_38 = *plVar9;
          *(int *)(local_38 + 0x18) = *(int *)(local_38 + 0x18) + 2;
          local_28 = local_38;
          FUN_0012c434(aQStack_40,(QDebug *)&local_28,"",&local_50);
          QDebug::~QDebug((QDebug *)&local_28);
          QDebug::~QDebug(aQStack_40);
          QDebug::~QDebug((QDebug *)&local_38);
          QDebug::~QDebug(aQStack_30);
        }
        while ((DAT_001ebd28 == (undefined8 *)0x0 &&
               (*(int *)(local_50 + 0xc) != *(int *)(local_50 + 8)))) {
          FUN_0012c6d0((QString *)aQStack_30,&local_50);
          lVar8 = FUN_0012cb9c();
          if (*(char *)(lVar8 + 0x10) != '\0') {
            lVar8 = FUN_0012cb9c();
            uStack_8 = *(undefined8 *)(lVar8 + 8);
            local_20 = (undefined8 *)0x2;
            uStack_18 = 0;
            local_10 = 0;
            QMessageLogger::debug();
            uVar10 = FUN_0012c268((QDebug *)&local_28,"Trying to load device EGL integration");
            FUN_0012c2d8(uVar10,(QString *)aQStack_30);
            QDebug::~QDebug((QDebug *)&local_28);
          }
          local_20 = &QArrayData::shared_null;
          DAT_001ebd28 = (undefined8 *)
                         QEglFSDeviceIntegrationFactory::create
                                   ((QString *)aQStack_30,(QString *)&local_20);
          FUN_0012c1dc((QEglFSDeviceIntegrationFactory *)&local_20);
          FUN_0012c1dc((QString *)aQStack_30);
        }
      }
      FUN_0012c198(&local_48);
    }
    if (DAT_001ebd28 == (undefined8 *)0x0) {
      lVar8 = FUN_0012cb9c();
      if (*(char *)(lVar8 + 0x10) != '\0') {
        lVar8 = FUN_0012cb9c();
        uStack_8 = *(undefined8 *)(lVar8 + 8);
        local_20 = (undefined8 *)0x2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug();
        FUN_0012c268((QDebug *)&local_28,"Using base device integration");
        QDebug::~QDebug((QDebug *)&local_28);
      }
      DAT_001ebd28 = operator_new(8);
      *DAT_001ebd28 = &PTR_LAB_001e82a0;
    }
    cVar5 = FUN_0012b104(local_50);
    if (cVar5 == '\0') {
      FUN_0012bcb0(local_50);
    }
    DAT_001ebd18 = -1;
    __cxa_guard_release(&DAT_001ebd20);
    __cxa_atexit(&DAT_0012bbfc,&DAT_001ebd28,&PTR_LOOP_001ebc70);
  }
  return DAT_001ebd28;
}

