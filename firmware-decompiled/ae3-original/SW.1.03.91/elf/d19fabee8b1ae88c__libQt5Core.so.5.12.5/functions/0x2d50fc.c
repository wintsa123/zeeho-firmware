// 功能：功能未能确认；可见对 QMetaType、ctor 的调用。
// rea decompile_all
// name: QMetaType::typeInfo
// address: 0x2d50fc
// body: available
// range: 0x2d50fc-0x2d5cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaType::typeInfo(int) */

void __thiscall QMetaType::typeInfo(QMetaType *this,int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 *puVar4;
  QMetaType *in_x8;
  ulong uVar5;
  undefined8 local_88;
  undefined8 uStack_80;
  code *local_78;
  undefined1 *local_70;
  ulong local_68;
  undefined1 *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  code *local_38;
  undefined1 *local_30;
  undefined8 local_28;
  undefined1 *local_20;
  long local_18;
  undefined8 local_10;
  uint local_8;
  
  uVar1 = (uint)this;
  uVar5 = (ulong)this & 0xffffffff;
  local_48 = 0;
  local_40 = 0;
  local_38 = (code *)0x0;
  local_30 = (undefined1 *)0x0;
  local_28 = 0;
  local_20 = (undefined1 *)0x0;
  local_18 = 0;
  local_10 = 0;
  local_8 = uVar1;
  if (0x79 < uVar1) {
switchD_002d5144_caseD_38:
    if (0x3ff < (int)uVar1) {
      plVar3 = (long *)FUN_002d446c(this,param_1);
      if (plVar3 != (long *)0x0) {
        local_88 = FUN_002d45f4();
        FUN_002cc9fc(&local_88);
        if (uVar1 - 0x400 < *(uint *)(*plVar3 + 4)) {
          puVar4 = (undefined8 *)FUN_002d87e0(plVar3);
          local_48 = *puVar4;
          local_40 = puVar4[1];
          local_38 = (code *)puVar4[2];
          local_30 = (undefined1 *)puVar4[3];
          local_28 = puVar4[4];
          local_20 = (undefined1 *)puVar4[5];
          local_18 = puVar4[6];
          local_10 = puVar4[7];
        }
        FUN_0020d124(&local_88);
      }
    }
    goto switchD_002d5144_caseD_0;
  }
  param_1 = 0x2d5148;
  this = (QMetaType *)((long)(short)(&switchD_002d5144::switchdataD_0042a32c)[uVar5] * 4 + 0x2d5148)
  ;
  switch(uVar5) {
  case 0:
    break;
  case 1:
    local_78 = FUN_002d7f50;
    local_70 = &LAB_002d8284;
    goto LAB_002d51c0;
  case 2:
    local_78 = FUN_002d7f64;
    local_70 = &LAB_002d8288;
    goto LAB_002d51ec;
  case 3:
    local_78 = FUN_002d7f78;
    local_70 = &LAB_002d828c;
    goto LAB_002d51ec;
  case 4:
    local_78 = FUN_002d7f8c;
    local_70 = &LAB_002d8290;
    goto LAB_002d5240;
  case 5:
    local_78 = FUN_002d7fa0;
    local_70 = &LAB_002d8294;
    goto LAB_002d5240;
  case 6:
    local_78 = FUN_002d7fb4;
    local_70 = &LAB_002d8298;
    goto LAB_002d5240;
  case 7:
    local_78 = FUN_002d80a0;
    local_70 = &LAB_002d82c4;
    local_68 = 2;
    goto LAB_002d546c;
  case 8:
    local_78 = FUN_002d9ee8;
    local_70 = &LAB_002d9264;
    goto LAB_002d5494;
  case 9:
    local_78 = FUN_002d9224;
    local_70 = &LAB_002d8c28;
    goto LAB_002d5494;
  case 10:
    local_78 = FUN_002d89e0;
    local_70 = &LAB_002d8b48;
    goto LAB_002d5494;
  case 0xb:
    local_78 = FUN_002d8a28;
    local_70 = &LAB_002d8c24;
    goto LAB_002d5494;
  case 0xc:
    local_78 = FUN_002d8950;
    local_70 = &LAB_002d8b40;
    goto LAB_002d5494;
  case 0xd:
    local_78 = FUN_002d8998;
    local_70 = &LAB_002d8b44;
    goto LAB_002d5494;
  case 0xe:
    local_78 = FUN_002d80c0;
    local_70 = &LAB_002d82c8;
    goto LAB_002d5494;
  case 0xf:
    local_78 = FUN_002d80e0;
    local_70 = &LAB_002d82cc;
    local_68 = 4;
    goto LAB_002d546c;
  case 0x10:
    local_78 = FUN_002d83b0;
    local_70 = &LAB_002d86d0;
    goto LAB_002d5494;
  case 0x11:
    local_78 = FUN_002d83e8;
    local_70 = &LAB_002d86d4;
    goto LAB_002d5494;
  case 0x12:
    local_78 = FUN_002d8420;
    local_70 = &LAB_002d86d8;
    local_68 = 0x20700000008;
    local_60 = QLocale::staticMetaObject;
    goto LAB_002d55dc;
  case 0x13:
    local_78 = FUN_002d8100;
    local_70 = &LAB_002d82d0;
    goto LAB_002d5614;
  case 0x14:
    local_78 = FUN_002d8124;
    local_70 = &LAB_002d82d4;
    goto LAB_002d5640;
  case 0x15:
    local_78 = FUN_002d8150;
    local_70 = &LAB_002d82d8;
    goto LAB_002d5494;
  case 0x16:
    local_78 = FUN_002d8170;
    local_70 = &LAB_002d82dc;
    goto LAB_002d5614;
  case 0x17:
    local_78 = FUN_002d8194;
    local_70 = &LAB_002d82e0;
    goto LAB_002d5614;
  case 0x18:
    local_78 = FUN_002d81b4;
    local_70 = &LAB_002d82e4;
LAB_002d5640:
    local_68 = 0x20;
    goto LAB_002d546c;
  case 0x19:
    local_78 = FUN_002d81e0;
    local_70 = &LAB_002d82e8;
    goto LAB_002d5494;
  case 0x1a:
    local_78 = FUN_002d8200;
    local_70 = &LAB_002d82ec;
    goto LAB_002d5614;
  case 0x1b:
    local_78 = FUN_002d8458;
    local_70 = &LAB_002d86dc;
    goto LAB_002d5494;
  case 0x1c:
    local_78 = FUN_002d8cb0;
    local_70 = &LAB_002d8c20;
    goto LAB_002d5494;
  case 0x1d:
    local_78 = FUN_002d8490;
    local_70 = &LAB_002d86e0;
    local_68 = 0x20700000008;
    local_60 = QEasingCurve::staticMetaObject;
    goto LAB_002d55dc;
  case 0x1e:
    local_78 = FUN_002d8220;
    local_70 = &LAB_002d82f0;
    local_68 = 0x10;
    goto LAB_002d5248;
  case 0x1f:
    local_78 = FUN_002d808c;
    local_70 = &LAB_002d82c0;
    goto LAB_002d5240;
  case 0x20:
    local_78 = FUN_002d7fc8;
    local_70 = &LAB_002d829c;
    goto LAB_002d5240;
  case 0x21:
    local_78 = FUN_002d7fdc;
    local_70 = &LAB_002d82a0;
    goto LAB_002d52dc;
  case 0x22:
    local_78 = FUN_002d7ff0;
    local_70 = &LAB_002d82a4;
    goto LAB_002d51c0;
  case 0x23:
    local_78 = FUN_002d8004;
    local_70 = &LAB_002d82a8;
LAB_002d5240:
    local_68 = 8;
LAB_002d5248:
    local_68 = local_68 | 0x400000000;
    goto LAB_002d51f4;
  case 0x24:
    local_78 = FUN_002d8018;
    local_70 = &LAB_002d82ac;
LAB_002d52dc:
    local_68 = 2;
    goto LAB_002d5248;
  case 0x25:
    local_78 = FUN_002d802c;
    local_70 = &LAB_002d82b0;
    goto LAB_002d51c0;
  case 0x26:
    local_78 = FUN_002d8040;
    local_70 = &LAB_002d82b4;
LAB_002d51ec:
    local_68 = 0x400000004;
    goto LAB_002d51f4;
  case 0x27:
    local_78 = FUN_002d8270;
    local_70 = &LAB_002d82f8;
    local_68 = 0xc00000008;
    local_60 = QObject::staticMetaObject;
    goto LAB_002d55dc;
  case 0x28:
    local_78 = FUN_002d8054;
    local_70 = &LAB_002d82b8;
LAB_002d51c0:
    local_68 = 1;
    goto LAB_002d5248;
  case 0x29:
    local_78 = FUN_002d8370;
    local_70 = &LAB_002d836c;
    goto LAB_002d5614;
  case 0x2a:
    local_78 = FUN_002d8240;
    local_70 = &LAB_002d82f4;
    goto LAB_002d5814;
  case 0x2b:
    local_38 = (code *)&LAB_002d7f38;
    local_30 = &LAB_002d7f40;
    local_28 = 0;
    local_20 = (undefined1 *)0x0;
    goto LAB_002d517c;
  case 0x2c:
    local_78 = FUN_002d84cc;
    local_70 = &LAB_002d86e4;
    goto LAB_002d5494;
  case 0x2d:
    local_78 = FUN_002d8504;
    local_70 = &LAB_002d86e8;
LAB_002d5814:
    local_68 = 0x18;
    goto LAB_002d546c;
  case 0x2e:
    local_78 = FUN_002d8540;
    local_70 = &LAB_002d86ec;
    goto LAB_002d5614;
  case 0x2f:
    local_78 = FUN_002d8578;
    local_70 = &LAB_002d86f0;
LAB_002d5614:
    local_68 = 0x10;
    goto LAB_002d546c;
  case 0x30:
    local_78 = FUN_002d85b0;
    local_70 = &LAB_002d86f4;
    goto LAB_002d5494;
  case 0x31:
    local_78 = FUN_002da0dc;
    local_70 = &LAB_002d9f60;
    goto LAB_002d5494;
  case 0x32:
    local_78 = FUN_002d8698;
    local_70 = &LAB_002d8700;
    goto LAB_002d5494;
  case 0x33:
    local_78 = FUN_002d8068;
    local_70 = &LAB_002d82fc;
    local_68 = 0x300000008;
    goto LAB_002d51f4;
  case 0x34:
    local_78 = FUN_002d8078;
    local_70 = &LAB_002d82bc;
    local_68 = 0x1400000001;
    goto LAB_002d51f4;
  case 0x35:
    local_78 = FUN_002d85e8;
    local_70 = &LAB_002d8704;
    local_68 = 0x20700000018;
    local_60 = QCborValue::staticMetaObject;
    goto LAB_002d55dc;
  case 0x36:
    local_78 = FUN_002d8628;
    local_70 = &LAB_002d86f8;
    goto LAB_002d5494;
  case 0x37:
    local_78 = FUN_002d8660;
    local_70 = &LAB_002d86fc;
LAB_002d5494:
    local_68 = 8;
LAB_002d546c:
    local_68 = local_68 | 0x700000000;
LAB_002d51f4:
    local_60 = (undefined1 *)0x0;
LAB_002d55dc:
    local_38 = local_78;
    local_30 = local_70;
    local_28 = local_68;
    local_20 = local_60;
LAB_002d517c:
    local_40 = 0;
    local_48 = 0;
    uStack_50 = 0;
    local_58 = 0;
    uStack_80 = 0;
    local_88 = 0;
    local_18 = 0;
    local_10 = 0;
    local_78 = local_38;
    local_70 = local_30;
    local_68 = local_28;
    local_60 = local_20;
    break;
  default:
    goto switchD_002d5144_caseD_38;
  case 0x40:
    FUN_002d3a54(0x40,&local_48);
    break;
  case 0x41:
    FUN_002d3a54(0x41,&local_48);
    break;
  case 0x42:
    FUN_002d3a54(0x42,&local_48);
    break;
  case 0x43:
    FUN_002d3a54(0x43,&local_48);
    break;
  case 0x44:
    FUN_002d3a54(0x44,&local_48);
    break;
  case 0x45:
    FUN_002d3a54(0x45,&local_48);
    break;
  case 0x46:
    FUN_002d3a54(0x46,&local_48);
    break;
  case 0x47:
    FUN_002d3a54(0x47,&local_48);
    break;
  case 0x48:
    FUN_002d3a54(0x48,&local_48);
    break;
  case 0x49:
    FUN_002d3a54(0x49,&local_48);
    break;
  case 0x4a:
    FUN_002d3a54(0x4a,&local_48);
    break;
  case 0x4b:
    FUN_002d3a54(0x4b,&local_48);
    break;
  case 0x4c:
    FUN_002d3a54(0x4c,&local_48);
    break;
  case 0x4d:
    FUN_002d3a54(0x4d,&local_48);
    break;
  case 0x4e:
    FUN_002d3a54(0x4e,&local_48);
    break;
  case 0x4f:
    FUN_002d3a54(0x4f,&local_48);
    break;
  case 0x50:
    FUN_002d3a54(0x50,&local_48);
    break;
  case 0x51:
    FUN_002d3a54(0x51,&local_48);
    break;
  case 0x52:
    FUN_002d3a54(0x52,&local_48);
    break;
  case 0x53:
    FUN_002d3a54(0x53,&local_48);
    break;
  case 0x54:
    FUN_002d3a54(0x54,&local_48);
    break;
  case 0x55:
    FUN_002d3a54(0x55,&local_48);
    break;
  case 0x56:
    FUN_002d3a54(0x56,&local_48);
    break;
  case 0x79:
    if (qMetaTypeWidgetsHelper != (undefined8 *)0x0) {
      local_48 = *qMetaTypeWidgetsHelper;
      local_40 = qMetaTypeWidgetsHelper[1];
      local_38 = (code *)qMetaTypeWidgetsHelper[2];
      local_30 = (undefined1 *)qMetaTypeWidgetsHelper[3];
      local_28 = qMetaTypeWidgetsHelper[4];
      local_20 = (undefined1 *)qMetaTypeWidgetsHelper[5];
      local_18 = qMetaTypeWidgetsHelper[6];
      local_10 = qMetaTypeWidgetsHelper[7];
    }
  }
switchD_002d5144_caseD_0:
  if (local_38 == (code *)0x0) {
    if (local_18 == 0) {
      QMetaType(in_x8,0);
      return;
    }
    uVar2 = 0xf;
  }
  else {
    uVar2 = 3;
    if (local_18 != 0) {
      uVar2 = 0xf;
    }
  }
  *(long *)in_x8 = local_18;
  *(undefined8 *)(in_x8 + 8) = local_10;
  *(undefined8 *)(in_x8 + 0x10) = local_48;
  *(undefined8 *)(in_x8 + 0x18) = local_40;
  *(undefined1 **)(in_x8 + 0x28) = local_30;
  *(undefined4 *)(in_x8 + 0x38) = (undefined4)local_28;
  *(undefined4 *)(in_x8 + 0x40) = uVar2;
  *(uint *)(in_x8 + 0x44) = uVar1;
  *(code **)(in_x8 + 0x20) = local_38;
  *(undefined8 *)(in_x8 + 0x30) = 0;
  *(undefined4 *)(in_x8 + 0x3c) = local_28._4_4_;
  *(undefined1 **)(in_x8 + 0x48) = local_20;
  if (uVar1 == 0x2b) {
    ctor((QMetaTypeInterface *)in_x8);
  }
  return;
}

