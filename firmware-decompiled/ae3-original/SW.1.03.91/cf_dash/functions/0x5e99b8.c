// 功能：析构 CarIconController 对象。
// rea decompile_all
// name: CarIconController::~CarIconController
// address: 0x5e99b8
// body: available
// range: 0x5e99b8-0x5e9eb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x5e9c8c to 0x42e9b0 <EXTERNAL>::QObject::~QObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5e9e30 to 0x42e9b0 <EXTERNAL>::QObject::~QObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarIconController::~CarIconController() */

void __thiscall CarIconController::~CarIconController(CarIconController *this)

{
  char cVar1;
  bool bVar2;
  QArrayData *pQVar3;
  int iVar4;
  
  pQVar3 = *(QArrayData **)(this + 0x90);
  *(undefined ***)this = &PTR_LAB_01007950;
  if (*(int *)pQVar3 == 0) {
LAB_005e9c98:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = *(QArrayData **)(this + 0x88);
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_005e9a0c;
LAB_005e9cb0:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = *(QArrayData **)(this + 0x80);
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_005e9cc8;
LAB_005e9a34:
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
        pQVar3 = *(QArrayData **)(this + 0x80);
        goto LAB_005e9cc8;
      }
    }
    pQVar3 = *(QArrayData **)(this + 0x78);
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_005e9a5c;
LAB_005e9ce0:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = *(QArrayData **)(this + 0x70);
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_005e9cf8;
LAB_005e9a84:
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
        pQVar3 = *(QArrayData **)(this + 0x70);
        goto LAB_005e9cf8;
      }
    }
    pQVar3 = *(QArrayData **)(this + 0x68);
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_005e9aac;
LAB_005e9d10:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = *(QArrayData **)(this + 0x60);
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_005e9d28;
LAB_005e9ad4:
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
        pQVar3 = *(QArrayData **)(this + 0x60);
        goto LAB_005e9d28;
      }
    }
    pQVar3 = *(QArrayData **)(this + 0x58);
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_005e9afc;
LAB_005e9d40:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = *(QArrayData **)(this + 0x50);
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_005e9d58;
LAB_005e9b24:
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
        pQVar3 = *(QArrayData **)(this + 0x50);
        goto LAB_005e9d58;
      }
    }
    pQVar3 = *(QArrayData **)(this + 0x48);
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_005e9b4c;
LAB_005e9d70:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = *(QArrayData **)(this + 0x40);
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_005e9d88;
LAB_005e9b74:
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
        pQVar3 = *(QArrayData **)(this + 0x40);
        goto LAB_005e9d88;
      }
    }
    pQVar3 = *(QArrayData **)(this + 0x38);
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_005e9b9c;
LAB_005e9da0:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = *(QArrayData **)(this + 0x30);
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_005e9db8;
LAB_005e9bc4:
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
        pQVar3 = *(QArrayData **)(this + 0x30);
        goto LAB_005e9db8;
      }
    }
    pQVar3 = *(QArrayData **)(this + 0x28);
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_005e9bec;
LAB_005e9dd0:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = *(QArrayData **)(this + 0x20);
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_005e9de8;
LAB_005e9c14:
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
        pQVar3 = *(QArrayData **)(this + 0x20);
        goto LAB_005e9de8;
      }
    }
    pQVar3 = *(QArrayData **)(this + 0x18);
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_005e9c3c;
LAB_005e9e00:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = *(QArrayData **)(this + 0x10);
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
        pQVar3 = *(QArrayData **)(this + 0x90);
        goto LAB_005e9c98;
      }
    }
    pQVar3 = *(QArrayData **)(this + 0x88);
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_005e9cb0;
LAB_005e9a0c:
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
        pQVar3 = *(QArrayData **)(this + 0x88);
        goto LAB_005e9cb0;
      }
    }
    pQVar3 = *(QArrayData **)(this + 0x80);
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_005e9a34;
LAB_005e9cc8:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = *(QArrayData **)(this + 0x78);
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_005e9ce0;
LAB_005e9a5c:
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
        pQVar3 = *(QArrayData **)(this + 0x78);
        goto LAB_005e9ce0;
      }
    }
    pQVar3 = *(QArrayData **)(this + 0x70);
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_005e9a84;
LAB_005e9cf8:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = *(QArrayData **)(this + 0x68);
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_005e9d10;
LAB_005e9aac:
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
        pQVar3 = *(QArrayData **)(this + 0x68);
        goto LAB_005e9d10;
      }
    }
    pQVar3 = *(QArrayData **)(this + 0x60);
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_005e9ad4;
LAB_005e9d28:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = *(QArrayData **)(this + 0x58);
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_005e9d40;
LAB_005e9afc:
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
        pQVar3 = *(QArrayData **)(this + 0x58);
        goto LAB_005e9d40;
      }
    }
    pQVar3 = *(QArrayData **)(this + 0x50);
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_005e9b24;
LAB_005e9d58:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = *(QArrayData **)(this + 0x48);
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_005e9d70;
LAB_005e9b4c:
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
        pQVar3 = *(QArrayData **)(this + 0x48);
        goto LAB_005e9d70;
      }
    }
    pQVar3 = *(QArrayData **)(this + 0x40);
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_005e9b74;
LAB_005e9d88:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = *(QArrayData **)(this + 0x38);
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_005e9da0;
LAB_005e9b9c:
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
        pQVar3 = *(QArrayData **)(this + 0x38);
        goto LAB_005e9da0;
      }
    }
    pQVar3 = *(QArrayData **)(this + 0x30);
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_005e9bc4;
LAB_005e9db8:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = *(QArrayData **)(this + 0x28);
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_005e9dd0;
LAB_005e9bec:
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
        pQVar3 = *(QArrayData **)(this + 0x28);
        goto LAB_005e9dd0;
      }
    }
    pQVar3 = *(QArrayData **)(this + 0x20);
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_005e9c14;
LAB_005e9de8:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = *(QArrayData **)(this + 0x18);
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_005e9e00;
LAB_005e9c3c:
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
        pQVar3 = *(QArrayData **)(this + 0x18);
        goto LAB_005e9e00;
      }
    }
    pQVar3 = *(QArrayData **)(this + 0x10);
    iVar4 = *(int *)pQVar3;
  }
  if (iVar4 == 0) {
LAB_005e9e18:
    QArrayData::deallocate(pQVar3,2,8);
    QObject::~QObject((QObject *)this);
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
      pQVar3 = *(QArrayData **)(this + 0x10);
      goto LAB_005e9e18;
    }
  }
  QObject::~QObject((QObject *)this);
  return;
}

