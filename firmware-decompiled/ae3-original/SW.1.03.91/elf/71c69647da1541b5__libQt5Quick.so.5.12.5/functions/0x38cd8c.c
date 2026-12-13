// 功能：功能未能确认；可见对 QUrl::QUrl、QUrl 的调用。
// rea decompile_all
// name: FUN_0038cd8c
// address: 0x38cd8c
// body: available
// range: 0x38cd8c-0x38d5db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038cd8c(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  QUrl *pQVar4;
  code *pcVar5;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_0038b990(param_1,*(undefined1 *)param_4[1]);
      break;
    case 1:
      FUN_0038b9c0(param_1,*(undefined1 *)param_4[1]);
      break;
    case 2:
      FUN_0038b9f0(param_1,*(undefined1 *)param_4[1]);
      break;
    case 3:
      QUrl::QUrl((QUrl *)&local_8,(QUrl *)param_4[1]);
      FUN_0038ba20(param_1,(QUrl *)&local_8);
      QUrl::~QUrl((QUrl *)&local_8);
      break;
    case 4:
      FUN_0038ba48(param_1,*(undefined1 *)param_4[1]);
      break;
    case 5:
      FUN_0038ba78(param_1,*(undefined1 *)param_4[1]);
      break;
    case 6:
      FUN_0038baa8(param_1,*(undefined4 *)param_4[1]);
      break;
    case 7:
      FUN_0038badc(param_1,*(undefined4 *)param_4[1]);
      break;
    case 8:
      FUN_0038bb10(param_1,*(undefined4 *)param_4[1]);
      break;
    case 9:
      FUN_0038bb44(param_1,*(undefined4 *)param_4[1]);
      break;
    case 10:
      FUN_0038bb78(param_1,*(undefined4 *)param_4[1]);
      break;
    case 0xb:
      FUN_0038bbac(*(undefined8 *)param_4[1],param_1);
      break;
    case 0xc:
      FUN_0038bbdc(param_1,*(undefined4 *)param_4[1]);
      break;
    case 0xd:
      FUN_0038bc10(param_1,*(undefined4 *)param_4[1]);
      break;
    case 0xe:
      FUN_0038bc44(param_1,*(undefined4 *)param_4[1]);
      break;
    case 0xf:
      FUN_0038bc78(param_1);
      break;
    case 0x10:
      FUN_0038c00c(param_1);
      break;
    case 0x11:
      FUN_0038c0a0(param_1);
      break;
    case 0x12:
      FUN_0038db98(param_1);
      break;
    case 0x13:
      FUN_0038c0f0(param_1,*(undefined4 *)param_4[1]);
      break;
    case 0x14:
      FUN_0038c0f0(param_1,1);
      break;
    case 0x15:
      FUN_0038c168(param_1);
      break;
    case 0x16:
      FUN_0038c1bc(param_1);
      break;
    case 0x17:
      FUN_0038c224(param_1,*(undefined1 *)param_4[1]);
      break;
    case 0x18:
      FUN_0038c244(param_1,*(undefined1 *)param_4[1]);
      break;
    case 0x19:
      FUN_0038c264(param_1,*(undefined1 *)param_4[1]);
      break;
    case 0x1a:
      QUrl::QUrl((QUrl *)&local_8,(QUrl *)param_4[1]);
      FUN_0038ca98(param_1,(QUrl *)&local_8);
      QUrl::~QUrl((QUrl *)&local_8);
      break;
    case 0x1b:
      FUN_0038c284(param_1,*(undefined1 *)param_4[1]);
      break;
    case 0x1c:
      FUN_0038c2dc(param_1,*(undefined1 *)param_4[1]);
      break;
    case 0x1d:
      FUN_0038cba4(param_1,*(undefined4 *)param_4[1]);
      break;
    case 0x1e:
      FUN_0038cbfc(param_1,*(undefined4 *)param_4[1]);
      break;
    case 0x1f:
      FUN_0038cc6c(param_1,*(undefined4 *)param_4[1]);
      break;
    case 0x20:
      FUN_0038ccdc(param_1,*(undefined4 *)param_4[1]);
      break;
    case 0x21:
      FUN_0038cd34(param_1,*(undefined4 *)param_4[1]);
      break;
    case 0x22:
      FUN_0038c34c(*(undefined8 *)param_4[1],param_1);
      break;
    case 0x23:
      FUN_0038c3b8(param_1,*(undefined4 *)param_4[1]);
      break;
    case 0x24:
      goto switchD_0038cdc0_caseD_24;
    case 0x25:
switchD_0038cdc0_caseD_25:
      FUN_0038c42c(param_1);
      break;
    case 0x26:
      FUN_0038c434(param_1,*(undefined4 *)param_4[1]);
      break;
    case 0x27:
      FUN_0038c450(param_1,*(undefined4 *)param_4[1]);
      break;
    case 0x28:
      FUN_0038c988(param_1);
      break;
    case 0x29:
      FUN_0038c48c(param_1);
    }
  }
  else {
    if (param_2 == 10) {
      puVar1 = (undefined4 *)*param_4;
      puVar2 = (undefined8 *)param_4[1];
      pcVar5 = (code *)*puVar2;
      if (pcVar5 == FUN_0038b990) {
        if (puVar2[1] == 0) {
          *puVar1 = 0;
          return;
        }
        return;
      }
      if (pcVar5 == FUN_0038b9c0) {
        if (puVar2[1] == 0) {
          *puVar1 = 1;
          return;
        }
        return;
      }
      if (pcVar5 == FUN_0038b9f0) {
        if (puVar2[1] == 0) {
          *puVar1 = 2;
          return;
        }
        return;
      }
      if (pcVar5 == FUN_0038ba20) {
        if (puVar2[1] == 0) {
          *puVar1 = 3;
          return;
        }
        return;
      }
      if (pcVar5 == FUN_0038ba48) {
        if (puVar2[1] == 0) {
          *puVar1 = 4;
          return;
        }
        return;
      }
      if (pcVar5 == FUN_0038ba78) {
        if (puVar2[1] == 0) {
          *puVar1 = 5;
          return;
        }
        return;
      }
      if (pcVar5 == FUN_0038baa8) {
        if (puVar2[1] == 0) {
          *puVar1 = 6;
          return;
        }
        return;
      }
      if (pcVar5 == FUN_0038badc) {
        if (puVar2[1] == 0) {
          *puVar1 = 7;
          return;
        }
        return;
      }
      if (pcVar5 == FUN_0038bb10) {
        if (puVar2[1] == 0) {
          *puVar1 = 8;
          return;
        }
        return;
      }
      if (pcVar5 == FUN_0038bb44) {
        if (puVar2[1] == 0) {
          *puVar1 = 9;
          return;
        }
        return;
      }
      if (pcVar5 == FUN_0038bb78) {
        if (puVar2[1] == 0) {
          *puVar1 = 10;
          return;
        }
        return;
      }
      if (pcVar5 == FUN_0038bbac) {
        if (puVar2[1] == 0) {
          *puVar1 = 0xb;
          return;
        }
        return;
      }
      if (pcVar5 == FUN_0038bbdc) {
        if (puVar2[1] == 0) {
          *puVar1 = 0xc;
          return;
        }
        return;
      }
      if (pcVar5 == FUN_0038bc10) {
        if (puVar2[1] == 0) {
          *puVar1 = 0xd;
          return;
        }
        return;
      }
      if (pcVar5 == FUN_0038bc44) {
        if (puVar2[1] == 0) {
          *puVar1 = 0xe;
          return;
        }
        return;
      }
      if (pcVar5 != FUN_0038bc78) {
        return;
      }
      if (puVar2[1] == 0) {
        *puVar1 = 0xf;
        return;
      }
      return;
    }
    if (param_2 == 1) {
      param_4 = (undefined8 *)*param_4;
      switch(param_3) {
      case 0:
        *(undefined1 *)param_4 = *(undefined1 *)(*(long *)(param_1 + 8) + 0x165);
        return;
      case 1:
        *(undefined1 *)param_4 = *(undefined1 *)(*(long *)(param_1 + 8) + 0x167);
        return;
      case 2:
        FUN_0038bdf4((QUrl *)&local_8,param_1);
        uVar3 = *param_4;
        *param_4 = local_8;
        local_8 = uVar3;
        QUrl::~QUrl((QUrl *)&local_8);
        return;
      case 3:
        *(undefined1 *)param_4 = *(undefined1 *)(*(long *)(*(long *)(param_1 + 8) + 0x140) + 0x48);
        return;
      case 4:
        *(undefined1 *)param_4 = *(undefined1 *)(*(long *)(*(long *)(param_1 + 8) + 0x140) + 0x78);
        return;
      case 5:
        *(undefined4 *)param_4 = *(undefined4 *)(*(long *)(*(long *)(param_1 + 8) + 0x140) + 0x54);
        return;
      case 6:
        *(undefined4 *)param_4 = *(undefined4 *)(*(long *)(*(long *)(param_1 + 8) + 0x140) + 0x4c);
        return;
      case 7:
        *(undefined4 *)param_4 = *(undefined4 *)(*(long *)(*(long *)(param_1 + 8) + 0x140) + 0x50);
        return;
      case 8:
        *(undefined4 *)param_4 = *(undefined4 *)(*(long *)(*(long *)(param_1 + 8) + 0x140) + 0x58);
        return;
      case 9:
        *(undefined4 *)param_4 = *(undefined4 *)(*(long *)(*(long *)(param_1 + 8) + 0x140) + 0x5c);
        return;
      case 10:
        *param_4 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 8) + 0x140) + 0x60);
        return;
      case 0xb:
        *(undefined4 *)param_4 = *(undefined4 *)(*(long *)(*(long *)(param_1 + 8) + 0x140) + 0x70);
        return;
      case 0xc:
        *(undefined4 *)param_4 = *(undefined4 *)(*(long *)(param_1 + 8) + 0x170);
        return;
      case 0xd:
        *(undefined1 *)param_4 = *(undefined1 *)(*(long *)(param_1 + 8) + 0x166);
        return;
      case 0xe:
        *(undefined4 *)param_4 = *(undefined4 *)(*(long *)(param_1 + 8) + 0x160);
        return;
      default:
        return;
      }
    }
    if (param_2 == 2) {
      pQVar4 = (QUrl *)*param_4;
      switch(param_3) {
      case 0:
        FUN_0038c224(param_1,*pQVar4);
        return;
      case 1:
        FUN_0038c264(param_1,*pQVar4);
        return;
      case 2:
        QUrl::QUrl((QUrl *)&local_8,pQVar4);
        FUN_0038ca98(param_1,(QUrl *)&local_8);
        QUrl::~QUrl((QUrl *)&local_8);
        return;
      case 3:
        FUN_0038c284(param_1,*pQVar4);
        return;
      case 4:
        FUN_0038c2dc(param_1,*pQVar4);
        return;
      case 5:
        FUN_0038cba4(param_1,*(undefined4 *)pQVar4);
        return;
      case 6:
        FUN_0038cbfc(param_1,*(undefined4 *)pQVar4);
        return;
      case 7:
        FUN_0038cc6c(param_1,*(undefined4 *)pQVar4);
        return;
      case 8:
        FUN_0038ccdc(param_1,*(undefined4 *)pQVar4);
        return;
      case 9:
        FUN_0038cd34(param_1,*(undefined4 *)pQVar4);
        return;
      case 10:
        FUN_0038c34c(*(undefined8 *)pQVar4,param_1);
        return;
      case 0xb:
        FUN_0038c3b8(param_1,*(undefined4 *)pQVar4);
        return;
      case 0xc:
        FUN_0038c434(param_1,*(undefined4 *)pQVar4);
        return;
      case 0xd:
        FUN_0038c244(param_1,*pQVar4);
        return;
      case 0xe:
        FUN_0038c450(param_1,*(undefined4 *)pQVar4);
        return;
      default:
        return;
      }
    }
    if (param_2 != 3) {
      return;
    }
    if (param_3 != 10) {
      if (param_3 != 0xb) {
        return;
      }
      goto switchD_0038cdc0_caseD_25;
    }
switchD_0038cdc0_caseD_24:
    FUN_0038c424(param_1);
  }
  return;
}

