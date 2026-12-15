// 功能：功能未能确认；可见对 _M_release、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_0064d6b8
// address: 0x64d6b8
// body: available
// range: 0x64d6b8-0x64dcbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x64da54 to 0x5ed248 FUN_005ed248 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x64dc28 to 0x5ed248 FUN_005ed248 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0064d6b8(undefined8 *param_1)

{
  char cVar1;
  bool bVar2;
  QArrayData *pQVar3;
  int iVar4;
  
  *param_1 = &PTR_LAB_010086f8;
  if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[0x2d] !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[0x2d]);
  }
  if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[0x2b] !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[0x2b]);
  }
  if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[0x29] !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[0x29]);
  }
  if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[0x27] !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[0x27]);
  }
  if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[0x25] !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[0x25]);
  }
  if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[0x23] !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[0x23]);
  }
  if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[0x21] !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[0x21]);
  }
  if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[0x1f] !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[0x1f]);
  }
  if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[0x1d] !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[0x1d]);
  }
  if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[0x1b] !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[0x1b]);
  }
  pQVar3 = (QArrayData *)param_1[0x18];
  if (*(int *)pQVar3 == 0) {
LAB_0064da60:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = (QArrayData *)param_1[0x17];
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_0064d784;
LAB_0064da78:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = (QArrayData *)param_1[0x16];
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_0064da90;
LAB_0064d7ac:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)pQVar3;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
        if (bVar2) {
          *(int *)pQVar3 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) {
        pQVar3 = (QArrayData *)param_1[0x16];
        goto LAB_0064da90;
      }
    }
    pQVar3 = (QArrayData *)param_1[0x15];
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_0064d7d4;
LAB_0064daa8:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = (QArrayData *)param_1[0x14];
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_0064dac0;
LAB_0064d7fc:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)pQVar3;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
        if (bVar2) {
          *(int *)pQVar3 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) {
        pQVar3 = (QArrayData *)param_1[0x14];
        goto LAB_0064dac0;
      }
    }
    pQVar3 = (QArrayData *)param_1[0x13];
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_0064d824;
LAB_0064dad8:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = (QArrayData *)param_1[0x12];
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_0064daf0;
LAB_0064d84c:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)pQVar3;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
        if (bVar2) {
          *(int *)pQVar3 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) {
        pQVar3 = (QArrayData *)param_1[0x12];
        goto LAB_0064daf0;
      }
    }
    pQVar3 = (QArrayData *)param_1[0x11];
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_0064d874;
LAB_0064db08:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = (QArrayData *)param_1[0x10];
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_0064db20;
LAB_0064d89c:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)pQVar3;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
        if (bVar2) {
          *(int *)pQVar3 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) {
        pQVar3 = (QArrayData *)param_1[0x10];
        goto LAB_0064db20;
      }
    }
    pQVar3 = (QArrayData *)param_1[0xf];
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_0064d8c4;
LAB_0064db38:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = (QArrayData *)param_1[0xe];
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_0064db50;
LAB_0064d8ec:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)pQVar3;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
        if (bVar2) {
          *(int *)pQVar3 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) {
        pQVar3 = (QArrayData *)param_1[0xe];
        goto LAB_0064db50;
      }
    }
    pQVar3 = (QArrayData *)param_1[0xd];
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_0064d914;
LAB_0064db68:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = (QArrayData *)param_1[0xc];
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_0064db80;
LAB_0064d93c:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)pQVar3;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
        if (bVar2) {
          *(int *)pQVar3 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) {
        pQVar3 = (QArrayData *)param_1[0xc];
        goto LAB_0064db80;
      }
    }
    pQVar3 = (QArrayData *)param_1[0xb];
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_0064d964;
LAB_0064db98:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = (QArrayData *)param_1[10];
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_0064dbb0;
LAB_0064d98c:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)pQVar3;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
        if (bVar2) {
          *(int *)pQVar3 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) {
        pQVar3 = (QArrayData *)param_1[10];
        goto LAB_0064dbb0;
      }
    }
    pQVar3 = (QArrayData *)param_1[9];
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_0064d9b4;
LAB_0064dbc8:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = (QArrayData *)param_1[8];
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_0064dbe0;
LAB_0064d9dc:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)pQVar3;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
        if (bVar2) {
          *(int *)pQVar3 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) {
        pQVar3 = (QArrayData *)param_1[8];
        goto LAB_0064dbe0;
      }
    }
    pQVar3 = (QArrayData *)param_1[7];
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_0064da04;
LAB_0064dbf8:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = (QArrayData *)param_1[5];
    iVar4 = *(int *)pQVar3;
  }
  else {
    if (*(int *)pQVar3 != -1) {
      do {
        iVar4 = *(int *)pQVar3;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
        if (bVar2) {
          *(int *)pQVar3 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) {
        pQVar3 = (QArrayData *)param_1[0x18];
        goto LAB_0064da60;
      }
    }
    pQVar3 = (QArrayData *)param_1[0x17];
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_0064da78;
LAB_0064d784:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)pQVar3;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
        if (bVar2) {
          *(int *)pQVar3 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) {
        pQVar3 = (QArrayData *)param_1[0x17];
        goto LAB_0064da78;
      }
    }
    pQVar3 = (QArrayData *)param_1[0x16];
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_0064d7ac;
LAB_0064da90:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = (QArrayData *)param_1[0x15];
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_0064daa8;
LAB_0064d7d4:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)pQVar3;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
        if (bVar2) {
          *(int *)pQVar3 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) {
        pQVar3 = (QArrayData *)param_1[0x15];
        goto LAB_0064daa8;
      }
    }
    pQVar3 = (QArrayData *)param_1[0x14];
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_0064d7fc;
LAB_0064dac0:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = (QArrayData *)param_1[0x13];
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_0064dad8;
LAB_0064d824:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)pQVar3;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
        if (bVar2) {
          *(int *)pQVar3 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) {
        pQVar3 = (QArrayData *)param_1[0x13];
        goto LAB_0064dad8;
      }
    }
    pQVar3 = (QArrayData *)param_1[0x12];
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_0064d84c;
LAB_0064daf0:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = (QArrayData *)param_1[0x11];
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_0064db08;
LAB_0064d874:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)pQVar3;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
        if (bVar2) {
          *(int *)pQVar3 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) {
        pQVar3 = (QArrayData *)param_1[0x11];
        goto LAB_0064db08;
      }
    }
    pQVar3 = (QArrayData *)param_1[0x10];
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_0064d89c;
LAB_0064db20:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = (QArrayData *)param_1[0xf];
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_0064db38;
LAB_0064d8c4:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)pQVar3;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
        if (bVar2) {
          *(int *)pQVar3 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) {
        pQVar3 = (QArrayData *)param_1[0xf];
        goto LAB_0064db38;
      }
    }
    pQVar3 = (QArrayData *)param_1[0xe];
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_0064d8ec;
LAB_0064db50:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = (QArrayData *)param_1[0xd];
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_0064db68;
LAB_0064d914:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)pQVar3;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
        if (bVar2) {
          *(int *)pQVar3 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) {
        pQVar3 = (QArrayData *)param_1[0xd];
        goto LAB_0064db68;
      }
    }
    pQVar3 = (QArrayData *)param_1[0xc];
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_0064d93c;
LAB_0064db80:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = (QArrayData *)param_1[0xb];
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_0064db98;
LAB_0064d964:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)pQVar3;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
        if (bVar2) {
          *(int *)pQVar3 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) {
        pQVar3 = (QArrayData *)param_1[0xb];
        goto LAB_0064db98;
      }
    }
    pQVar3 = (QArrayData *)param_1[10];
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_0064d98c;
LAB_0064dbb0:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = (QArrayData *)param_1[9];
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_0064dbc8;
LAB_0064d9b4:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)pQVar3;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
        if (bVar2) {
          *(int *)pQVar3 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) {
        pQVar3 = (QArrayData *)param_1[9];
        goto LAB_0064dbc8;
      }
    }
    pQVar3 = (QArrayData *)param_1[8];
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_0064d9dc;
LAB_0064dbe0:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = (QArrayData *)param_1[7];
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_0064dbf8;
LAB_0064da04:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)pQVar3;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
        if (bVar2) {
          *(int *)pQVar3 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) {
        pQVar3 = (QArrayData *)param_1[7];
        goto LAB_0064dbf8;
      }
    }
    pQVar3 = (QArrayData *)param_1[5];
    iVar4 = *(int *)pQVar3;
  }
  if (iVar4 == 0) {
LAB_0064dc10:
    QArrayData::deallocate(pQVar3,2,8);
    FUN_005ed248(param_1);
    return;
  }
  if (iVar4 != -1) {
    do {
      iVar4 = *(int *)pQVar3;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
      if (bVar2) {
        *(int *)pQVar3 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 + -1 == 0) {
      pQVar3 = (QArrayData *)param_1[5];
      goto LAB_0064dc10;
    }
  }
  FUN_005ed248(param_1);
  return;
}

