// 功能：功能未能确认；可见对 QString::toLocal8Bit_helper、open64 的调用。
// rea decompile_all
// name: FUN_00106d84
// address: 0x106d84
// body: available
// range: 0x106d84-0x10722b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 34783fc5edde9785aa2eb7ab8783dcdb1234d9cc5b1a87e565e8ba0aa963a012
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00106d84(long param_1,undefined8 *param_2)

{
  QArrayData *__file;
  uint uVar1;
  char cVar2;
  int __fd;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  QChar *pQVar6;
  long lVar7;
  undefined8 *puVar8;
  char *pcVar9;
  ulong local_a8;
  QDebug aQStack_a0 [8];
  ulong local_98 [2];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  QArrayData *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  char *local_50;
  long local_48;
  ulong local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  puVar8 = (undefined8 *)*param_2;
  if (puVar8 == &QArrayData::shared_null) {
    pQVar6 = (QChar *)0x0;
  }
  else {
    pQVar6 = (QChar *)((long)puVar8 + puVar8[2]);
  }
  QString::toLocal8Bit_helper(pQVar6,*(int *)((long)puVar8 + 4));
  __file = local_68 + *(long *)(local_68 + 0x10);
  do {
    __fd = open64((char *)__file,0x80800,0);
    if (__fd != -1) break;
    piVar4 = __errno_location();
  } while (*piVar4 == 4);
  cVar2 = FUN_00105238(local_68);
  if (cVar2 == '\0') {
    QArrayData::deallocate(local_68,1,8);
  }
  if (__fd == -1) {
    local_68 = (QArrayData *)0x2;
    uStack_60 = 0;
    local_58 = 0;
    local_50 = "default";
    QMessageLogger::warning();
    uVar5 = FUN_00105318((QDebug *)&local_88,"Device discovery cannot open device");
    FUN_00105398(uVar5,param_2);
    QDebug::~QDebug((QDebug *)&local_88);
    return '\0';
  }
  lVar7 = FUN_00106bd8();
  cVar2 = FUN_001075e0(lVar7 + 0x10);
  if (cVar2 != '\0') {
    lVar7 = FUN_00106bd8();
    local_50 = *(char **)(lVar7 + 8);
    local_68 = (QArrayData *)0x2;
    uStack_60 = 0;
    local_58 = 0;
    QMessageLogger::debug();
    uVar5 = FUN_00105318((QDebug *)&local_88,"doing static device discovery for ");
    FUN_00105398(uVar5,param_2);
    QDebug::~QDebug((QDebug *)&local_88);
  }
  if (((*(uint *)(param_1 + 0x10) >> 4 & 1) != 0) &&
     (iVar3 = QString::indexOf(param_2,4,&DAT_00107f9f,0,1), iVar3 != -1)) {
    FUN_00106b40(__fd);
    return '\x01';
  }
  local_98[0] = 0;
  local_98[1] = 0;
  local_a8 = 0;
  local_68 = (QArrayData *)0x0;
  uStack_60 = 0;
  local_58 = 0;
  local_50 = (char *)0x0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  ioctl(__fd,0x80104523,local_98);
  ioctl(__fd,0x80684521,&local_68);
  ioctl(__fd,0x80084522,&local_a8);
  FUN_00106b40(__fd);
  uVar1 = *(uint *)(param_1 + 0x10);
  if (((uVar1 >> 3 & 1) == 0) || (((uint)local_68 >> 0x10 & 1) == 0)) {
    if (((uVar1 & 1) == 0) || (((local_a8 & 3) != 3 || (((uint)local_48 >> 0x10 & 1) == 0)))) {
      if ((uVar1 & 6) != 0) {
        if ((local_98[0] & 3) == 3) {
          if (((uVar1 >> 1 & 1) != 0) && (((uint)local_40 >> 5 & 1) != 0)) {
            lVar7 = FUN_00106bd8();
            cVar2 = FUN_001075e0(lVar7 + 0x10);
            if (cVar2 == '\0') {
              return '\x01';
            }
            lVar7 = FUN_00106bd8();
            uStack_70 = *(undefined8 *)(lVar7 + 8);
            local_88 = 2;
            uStack_80 = 0;
            local_78 = 0;
            QMessageLogger::debug();
            pcVar9 = "Found touchpad at";
            goto LAB_00107050;
          }
          if (((uVar1 >> 2 & 1) != 0) && (((uint)local_40 >> 10 & 1) != 0)) {
            lVar7 = FUN_00106bd8();
            cVar2 = FUN_001075e0(lVar7 + 0x10);
            if (cVar2 == '\0') {
              return '\x01';
            }
            lVar7 = FUN_00106bd8();
            uStack_70 = *(undefined8 *)(lVar7 + 8);
            local_88 = 2;
            uStack_80 = 0;
            local_78 = 0;
            QMessageLogger::debug();
            pcVar9 = "Found touchscreen at";
            goto LAB_00107050;
          }
          if (((uVar1 >> 6 & 1) != 0) && (((local_40 | (long)local_40 >> 0xb) & 1) != 0)) {
            lVar7 = FUN_00106bd8();
            cVar2 = FUN_001075e0(lVar7 + 0x10);
            if (cVar2 == '\0') {
              return '\x01';
            }
            lVar7 = FUN_00106bd8();
            uStack_70 = *(undefined8 *)(lVar7 + 8);
            local_88 = 2;
            uStack_80 = 0;
            local_78 = 0;
            QMessageLogger::debug();
            pcVar9 = "Found tablet at";
            goto LAB_00107050;
          }
        }
        else if ((local_98[0] & 0x60000000000000) == 0x60000000000000) {
          lVar7 = FUN_00106bd8();
          cVar2 = FUN_001075e0(lVar7 + 0x10);
          if (cVar2 == '\0') {
            return '\x01';
          }
          lVar7 = FUN_00106bd8();
          uStack_70 = *(undefined8 *)(lVar7 + 8);
          local_88 = 2;
          uStack_80 = 0;
          local_78 = 0;
          QMessageLogger::debug();
          pcVar9 = "Found new-style touchscreen at";
          goto LAB_00107050;
        }
      }
      if (((uVar1 >> 7 & 1) == 0) ||
         ((((local_48 >> 0x20 | local_48 >> 0x30) & 1U) == 0 && (((uint)local_98[0] >> 3 & 1) == 0))
         )) {
        return '\0';
      }
      lVar7 = FUN_00106bd8();
      cVar2 = FUN_001075e0(lVar7 + 0x10);
      if (cVar2 == '\0') {
        return '\x01';
      }
      lVar7 = FUN_00106bd8();
      uStack_70 = *(undefined8 *)(lVar7 + 8);
      local_88 = 2;
      uStack_80 = 0;
      local_78 = 0;
      QMessageLogger::debug();
      pcVar9 = "Found joystick/gamepad at";
    }
    else {
      lVar7 = FUN_00106bd8();
      cVar2 = FUN_001075e0(lVar7 + 0x10);
      if (cVar2 == '\0') {
        return '\x01';
      }
      lVar7 = FUN_00106bd8();
      uStack_70 = *(undefined8 *)(lVar7 + 8);
      local_88 = 2;
      uStack_80 = 0;
      local_78 = 0;
      QMessageLogger::debug();
      pcVar9 = "Found mouse at";
    }
  }
  else {
    lVar7 = FUN_00106bd8();
    cVar2 = FUN_001075e0(lVar7 + 0x10);
    if (cVar2 == '\0') {
      return '\x01';
    }
    lVar7 = FUN_00106bd8();
    uStack_70 = *(undefined8 *)(lVar7 + 8);
    local_88 = 2;
    uStack_80 = 0;
    local_78 = 0;
    QMessageLogger::debug();
    pcVar9 = "Found keyboard at";
  }
LAB_00107050:
  uVar5 = FUN_00105318(aQStack_a0,pcVar9);
  FUN_00105398(uVar5,param_2);
  QDebug::~QDebug(aQStack_a0);
  return cVar2;
}

