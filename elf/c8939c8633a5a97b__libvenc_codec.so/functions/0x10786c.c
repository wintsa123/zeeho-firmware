// 功能：功能未能确认；可见对 bicubic、bilinear 的调用。
// rea decompile_all
// name: SetIspRegister
// address: 0x10786c
// body: available
// range: 0x10786c-0x108b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SetIspRegister(undefined8 *param_1,int *param_2)

{
  undefined8 *__s;
  uint uVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  bool bVar5;
  undefined4 *puVar6;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: SetIspRegister\n",_BitStreamReset,"cedarc","SetIspRegister",0x100);
  }
  puVar6 = (undefined4 *)*param_1;
  bVar5 = false;
  __s = param_1 + 1;
  memset(__s,0,0x38);
  *(short *)((long)param_1 + 10) = (short)param_2[1];
  *(short *)__s = (short)param_2[2];
  *puVar6 = *(undefined4 *)__s;
  switch(*param_2) {
  case 0:
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) & 0xcf;
    if ((param_2[1] != param_2[3]) || (param_2[2] != param_2[4])) {
      bVar5 = true;
    }
    break;
  case 1:
    *(byte *)((long)param_1 + 0xe) =
         *(byte *)((long)param_1 + 0xe) & 0xc0 | *(byte *)((long)param_1 + 0xe) & 0xf | 0x10;
    if ((param_2[1] != param_2[4]) || (param_2[2] != param_2[3])) {
      bVar5 = true;
    }
    break;
  case 2:
    *(byte *)((long)param_1 + 0xe) =
         *(byte *)((long)param_1 + 0xe) & 0xc0 | *(byte *)((long)param_1 + 0xe) & 0xf | 0x20;
    if ((param_2[1] != param_2[3]) || (param_2[2] != param_2[4])) {
      bVar5 = true;
    }
    break;
  case 3:
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) | 0x30;
    if ((param_2[1] != param_2[4]) || (param_2[2] != param_2[3])) {
      bVar5 = true;
    }
    break;
  default:
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) & 0xcf;
  }
  *(ushort *)(param_1 + 4) = *(ushort *)(param_1 + 4) & 0xf800 | (ushort)param_2[3] & 0x7ff;
  *(ushort *)((long)param_1 + 0x22) =
       *(ushort *)((long)param_1 + 0x22) & 0xf800 | (ushort)param_2[4] & 0x7ff;
  if ((param_2[0x14] != 0) || (param_2[0x15] != 0)) {
    bVar5 = true;
  }
  if (param_2[0x18] != 0) {
    bVar5 = false;
  }
  if (bVar5) {
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) | 1;
    *(ushort *)(param_1 + 4) = *(ushort *)(param_1 + 4) & 0xf800 | (ushort)param_2[3] & 0x7ff;
    *(ushort *)((long)param_1 + 0x22) =
         *(ushort *)((long)param_1 + 0x22) & 0xf800 | (ushort)param_2[4] & 0x7ff;
    if ((uint)param_2[0x19] < 0x21010) {
      local_14 = 8;
    }
    else {
      local_14 = 10;
    }
    *(int *)(param_1 + 5) =
         param_2[0x15] << (ulong)(local_14 + 0x10) | param_2[0x14] << (ulong)local_14;
    puVar6[0xc] = *(uint *)(param_1 + 5);
    *(uint *)((long)param_1 + 0x2c) =
         param_2[0x15] << (ulong)(local_14 + 0xf) | param_2[0x14] << (ulong)(local_14 - 1 & 0x1f);
    puVar6[0xd] = *(uint *)((long)param_1 + 0x2c);
    if ((*param_2 == 1) || (*param_2 == 3)) {
      local_c = param_2[2];
      local_10 = param_2[1];
    }
    else {
      local_c = param_2[1];
      local_10 = param_2[2];
    }
    if ((((uint)param_2[0x19] < 0x21010) && (*(long *)(param_2 + 0x1a) != 0x3301000012011)) &&
       (*(long *)(param_2 + 0x1a) != 0x3021000012010)) {
      uVar4 = 0;
      if (param_2[3] != 0) {
        uVar4 = (ushort)((local_c * 0x100 + param_2[0x14] * -0x10 + ((uint)param_2[3] >> 1)) /
                        (uint)param_2[3]);
      }
      *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) & 0xf800 | uVar4 & 0x7ff;
      uVar4 = 0;
      if (param_2[4] != 0) {
        uVar4 = (ushort)((local_10 * 0x100 + param_2[0x15] * -0x10 + ((uint)param_2[4] >> 1)) /
                        (uint)param_2[4]);
      }
      *(uint *)(param_1 + 6) =
           *(uint *)(param_1 + 6) & 0xff800000 |
           *(uint *)(param_1 + 6) & 0xfff | (uint)(uVar4 & 0x7ff) << 0xc;
      *(uint *)(param_1 + 0x28) = (uint)(*(ushort *)(param_1 + 6) & 0x7ff);
    }
    else {
      uVar4 = 0;
      if (param_2[3] != 0) {
        uVar4 = (ushort)((local_c * 0x1000 + ((uint)param_2[3] >> 1)) / (uint)param_2[3]);
      }
      *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) & 0x8000 | uVar4 & 0x7fff;
      uVar4 = 0;
      if (param_2[4] != 0) {
        uVar4 = (ushort)((local_10 * 0x1000 + ((uint)param_2[4] >> 1)) / (uint)param_2[4]);
      }
      *(ushort *)((long)param_1 + 0x32) =
           *(ushort *)((long)param_1 + 0x32) & 0x8000 | uVar4 & 0x7fff;
      *(uint *)(param_1 + 0x28) = (uint)(*(ushort *)(param_1 + 6) & 0x7fff);
    }
    puVar6[0xe] = *(undefined4 *)(param_1 + 6);
    puVar6[0x38] = 0;
    if (0x2100f < (uint)param_2[0x19]) {
      *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) >> 4;
    }
    bicubic(param_1 + 8,*(undefined4 *)(param_1 + 0x28),0x10);
    bilinear(param_1 + 0x18,0x20);
    for (local_8 = 0; local_8 < 0x40; local_8 = local_8 + 1) {
      puVar6[0x39] = *(undefined4 *)((long)param_1 + ((long)local_8 + 0x10) * 4);
    }
  }
  if (param_2[6] != 0) {
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) | 8;
    *(byte *)((long)param_1 + 0xf) =
         *(byte *)((long)param_1 + 0xf) & 0xf8 |
         *(byte *)((long)param_1 + 0xf) & 1 | ((byte)param_2[7] & 3) << 1;
    if (param_2[0x21] == 1) {
      if (param_2[7] == 0) {
        *(ushort *)(param_1 + 3) =
             *(ushort *)(param_1 + 3) & 0xfc00 | (ushort)((param_2[3] & 0x1fffffffU) >> 1) & 0x3ff;
      }
      else {
        if (param_2[7] == 1) {
          uVar1 = param_2[3] & 0x1fffffff;
        }
        else {
          uVar1 = (uint)(param_2[3] << 3) >> (ulong)(param_2[7] - 1U & 0x1f);
        }
        *(ushort *)(param_1 + 3) =
             *(ushort *)(param_1 + 3) & 0xfc00 | (ushort)(uVar1 + 0xf >> 4) & 0x3ff;
      }
      *(char *)((long)param_1 + 0x35) = (char)param_2[0x1c];
      *(char *)((long)param_1 + 0x34) = (char)param_2[0x1d];
      puVar6[0x21] = *(undefined4 *)((long)param_1 + 0x34);
    }
    else if (param_2[7] == 0) {
      *(ushort *)(param_1 + 3) =
           *(ushort *)(param_1 + 3) & 0xfc00 | (ushort)((uint)param_2[3] >> 1) & 0x3ff;
    }
    else {
      if (param_2[7] == 1) {
        uVar1 = (param_2[3] & 0xfffffffU) * 2;
      }
      else {
        uVar1 = (uint)(param_2[3] << 4) >> (ulong)(param_2[7] - 1U & 0x1f);
      }
      *(ushort *)(param_1 + 3) =
           *(ushort *)(param_1 + 3) & 0xfc00 | (ushort)(uVar1 + 0xf >> 4) & 0x3ff;
    }
    puVar6[0x1c] = (int)*(undefined8 *)(param_2 + 0x10);
    puVar6[0x1d] = (int)*(undefined8 *)(param_2 + 0x12);
  }
  *(byte *)((long)param_1 + 0xe) =
       *(byte *)((long)param_1 + 0xe) & 0xc0 |
       *(byte *)((long)param_1 + 0xe) & 0xf | ((byte)*param_2 & 3) << 4;
  switch(param_2[8]) {
  case 0:
    *(byte *)((long)param_1 + 0xf) = *(byte *)((long)param_1 + 0xf) & 7;
    break;
  case 1:
    *(byte *)((long)param_1 + 0xf) = *(byte *)((long)param_1 + 0xf) & 7 | 0x20;
    break;
  case 2:
    *(byte *)((long)param_1 + 0xf) = *(byte *)((long)param_1 + 0xf) & 7 | 0xc0;
    break;
  case 3:
    *(byte *)((long)param_1 + 0xf) = *(byte *)((long)param_1 + 0xf) & 7 | 0xd0;
    break;
  case 4:
    *(byte *)((long)param_1 + 0xf) = *(byte *)((long)param_1 + 0xf) & 7 | 0x10;
    break;
  case 5:
    *(byte *)((long)param_1 + 0xf) = *(byte *)((long)param_1 + 0xf) & 7 | 0x30;
    break;
  case 6:
    *(byte *)((long)param_1 + 0xf) = *(byte *)((long)param_1 + 0xf) & 7 | 0xe0;
    break;
  case 7:
    *(byte *)((long)param_1 + 0xf) = *(byte *)((long)param_1 + 0xf) & 7 | 0xf0;
    break;
  case 8:
    *(byte *)((long)param_1 + 0xf) = *(byte *)((long)param_1 + 0xf) & 7 | 8;
    break;
  case 9:
    *(byte *)((long)param_1 + 0xf) = *(byte *)((long)param_1 + 0xf) & 7 | 0x18;
    break;
  case 10:
    *(byte *)((long)param_1 + 0xf) = *(byte *)((long)param_1 + 0xf) & 7 | 0x28;
    break;
  case 0xb:
    *(byte *)((long)param_1 + 0xf) = *(byte *)((long)param_1 + 0xf) & 7 | 0x38;
    break;
  case 0xc:
    *(byte *)((long)param_1 + 0xf) = *(byte *)((long)param_1 + 0xf) & 7 | 0x80;
    break;
  case 0xd:
    *(byte *)((long)param_1 + 0xf) = *(byte *)((long)param_1 + 0xf) & 7 | 0x90;
    break;
  case 0xe:
    *(byte *)((long)param_1 + 0xf) = *(byte *)((long)param_1 + 0xf) & 7 | 0xa0;
    break;
  case 0xf:
    *(byte *)((long)param_1 + 0xf) = *(byte *)((long)param_1 + 0xf) & 7 | 0xb0;
    break;
  case 0x10:
    *(byte *)((long)param_1 + 0xf) = *(byte *)((long)param_1 + 0xf) & 7 | 0x50;
    break;
  case 0x11:
    *(byte *)((long)param_1 + 0xf) = *(byte *)((long)param_1 + 0xf) & 7 | 0x60;
    break;
  case 0x12:
    *(byte *)((long)param_1 + 0xf) = *(byte *)((long)param_1 + 0xf) & 7 | 0x40;
    break;
  case 0x13:
    *(byte *)((long)param_1 + 0xf) = *(byte *)((long)param_1 + 0xf) & 7 | 0xa8;
    break;
  default:
    *(byte *)((long)param_1 + 0xf) = *(byte *)((long)param_1 + 0xf) & 7;
  }
  local_24 = 0;
  local_28 = 0;
  uVar1 = param_2[1] * 8 + 0x1fU & 0xffffffe0;
  if ((char)param_2[0x3a] == '\x01') {
    local_24 = 600;
    local_28 = 0x1c2;
    local_1c = (int)((int)(uVar1 * 0x12c0) / 1000 + 0x7fU & 0xffffff80) >> 3;
    local_20 = (int)((int)(uVar1 * 0xe10) / 500 + 0x7fU & 0xffffff80) >> 3;
  }
  else if (*(char *)((long)param_2 + 0xe9) == '\x01') {
    local_24 = 0x1b8;
    local_28 = 0x17c;
    local_1c = (int)((int)(uVar1 * 0xdc0) / 1000 + 0x7fU & 0xffffff80) >> 3;
    local_20 = (int)((int)(uVar1 * 0xbe0) / 500 + 0x7fU & 0xffffff80) >> 3;
  }
  else {
    uVar2 = uVar1 + 0xf;
    if (-1 < (int)uVar1) {
      uVar2 = uVar1;
    }
    local_1c = (int)(uVar1 * 8 + ((int)uVar2 >> 4) * 2 + 0x7f & 0xffffff80) >> 3;
    uVar2 = uVar1 + 0xf;
    if (-1 < (int)uVar1) {
      uVar2 = uVar1;
    }
    local_20 = (int)((uVar1 * 8 + ((int)uVar2 >> 4) * 2) * 2 + 0x7f & 0xffffff80) >> 3;
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: isp: com_ratio: %d, %d, y_stride = %d, yc_stride = %d, w32align = %d\n",
           _BitStreamReset,"cedarc","SetIspRegister",0x23e,local_24,local_28,local_1c,local_20,uVar1
          );
  }
  if ((*(byte *)((long)param_1 + 0xf) & 0xf8) == 0x40) {
    *(byte *)((long)param_1 + 0xd) =
         *(byte *)((long)param_1 + 0xd) & 0x7f | ((char)param_2[0x34] == '\0') << 7;
  }
  *(byte *)((long)param_1 + 0xe) =
       *(byte *)((long)param_1 + 0xe) & 0x80 |
       *(byte *)((long)param_1 + 0xe) & 0x3f | ((byte)param_2[0x23] & 1) << 6;
  *(byte *)((long)param_1 + 0xe) =
       *(byte *)((long)param_1 + 0xe) & 0xf8 |
       *(byte *)((long)param_1 + 0xe) & 3 | (*(byte *)(param_2 + 0x22) & 1) << 2;
  *(byte *)((long)param_1 + 0xd) =
       *(byte *)((long)param_1 + 0xd) & 0xe0 |
       *(byte *)((long)param_1 + 0xd) & 7 | ((byte)param_2[0x24] & 3) << 3;
  *(byte *)((long)param_1 + 0xc) =
       *(byte *)((long)param_1 + 0xc) & 0xf8 |
       *(byte *)((long)param_1 + 0xc) & 1 | ((byte)param_2[0x16] & 3) << 1;
  *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) & 0xfc | (byte)param_2[0x17] & 3;
  if ((*(byte *)((long)param_1 + 0xf) & 0xf8) == 0xa8) {
    iVar3 = local_1c + 0xf;
    if (-1 < local_1c) {
      iVar3 = local_1c;
    }
    *(ushort *)((long)param_1 + 0x1a) =
         *(ushort *)((long)param_1 + 0x1a) & 0xfc00 | (ushort)(iVar3 >> 4) & 0x3ff;
  }
  else {
    *(ushort *)((long)param_1 + 0x1a) =
         *(ushort *)((long)param_1 + 0x1a) & 0xfc00 | (ushort)param_2[5] & 0x3ff;
  }
  puVar6[1] = *(undefined4 *)(param_1 + 3);
  if ((*(byte *)((long)param_1 + 0xf) & 0xf8) == 0xa8) {
    iVar3 = local_20 + 7;
    if (-1 < local_20) {
      iVar3 = local_20;
    }
    *(ushort *)((long)param_1 + 0x1c) =
         *(ushort *)((long)param_1 + 0x1c) & 0xf000 | (ushort)(iVar3 >> 3) & 0xfff;
  }
  else {
    *(ushort *)((long)param_1 + 0x1c) =
         *(ushort *)((long)param_1 + 0x1c) & 0xf000 | (ushort)param_2[5] & 0xfff;
  }
  if ((char)param_2[0x22] != '\0') {
    *(byte *)((long)param_1 + 0x1e) =
         *(byte *)((long)param_1 + 0x1e) & 0xc0 | (char)param_2[0x2a] - 1U & 0x3f;
    *(byte *)((long)param_1 + 0x1e) =
         *(byte *)((long)param_1 + 0x1e) & 0x3f | (char)param_2[0x38] << 6;
    *(char *)((long)param_1 + 0x1f) = (char)param_2[0x39];
  }
  puVar6[5] = *(undefined4 *)((long)param_1 + 0x1c);
  puVar6[0xb] = *(undefined4 *)(param_1 + 4);
  if (((*(byte *)((long)param_1 + 0xf) & 0xf8) == 0xa8) &&
     (((char)param_2[0x3a] == '\x01' || (*(char *)((long)param_2 + 0xe9) == '\x01')))) {
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) | 0x10;
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: lbc_lossy_com_en = %d\n",_BitStreamReset,"cedarc","SetIspRegister",0x27d
           ,(uint)(*(byte *)((long)param_1 + 0xc) >> 4 & 1));
  }
  if (*(char *)((long)param_2 + 0xd1) != '\0') {
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) | 1;
  }
  puVar6[2] = *(undefined4 *)((long)param_1 + 0xc);
  puVar6[0x1e] = (int)*(undefined8 *)(param_2 + 10);
  puVar6[0x1f] = (int)*(undefined8 *)(param_2 + 0xc);
  puVar6[0x20] = (int)*(undefined8 *)(param_2 + 0xe);
  if (param_2[0x21] == 1) {
    *(char *)((long)param_1 + 0x3a) = (char)param_2[0x1e];
    *(char *)((long)param_1 + 0x39) = (char)param_2[0x1f];
    *(char *)(param_1 + 7) = (char)param_2[0x20];
    puVar6[0x22] = *(undefined4 *)(param_1 + 7);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: pIspinfo->bOverlay = %d, phy = %lx, %lx, %lx\n",_BitStreamReset,"cedarc"
           ,"SetIspRegister",0x296,(uint)*(byte *)(param_2 + 0x22),*(ulong *)(param_2 + 0x26),
           *(ulong *)(param_2 + 0x28),*(ulong *)(param_2 + 0x36));
  }
  if ((char)param_2[0x22] != '\0') {
    puVar6[0x11] = (int)*(undefined8 *)(param_2 + 0x26);
    puVar6[0x12] = (int)*(undefined8 *)(param_2 + 0x28);
    if (0x2110f < (uint)param_2[0x19]) {
      puVar6[0x15] = (int)*(undefined8 *)(param_2 + 0x36);
    }
  }
  return;
}

