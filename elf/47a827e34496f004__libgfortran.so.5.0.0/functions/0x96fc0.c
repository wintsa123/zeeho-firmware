// 功能：实现 _gfortran_st_read：查询、读取或获取所需数据；调用 block、FUN_00091a8c、memset、FUN_00097ea4、_gfortran_generate_error，使用字符串 "Unit number is negative and unit was not alre…"，并访问全局量 DAT_000c49b8，根据条件分支处理。
// 名称：_gfortran_st_read
// 地址：0x96fc0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00096c46) */
/* WARNING: Removing unreachable block (ram,0x00096d32) */
/* WARNING: Removing unreachable block (ram,0x00096c4a) */
/* WARNING: Removing unreachable block (ram,0x00096ef4) */
/* WARNING: Removing unreachable block (ram,0x00096c50) */
/* WARNING: Removing unreachable block (ram,0x00096f04) */
/* WARNING: Removing unreachable block (ram,0x00096c56) */
/* WARNING: Removing unreachable block (ram,0x00096a88) */
/* WARNING: Removing unreachable block (ram,0x00096a8e) */
/* WARNING: Removing unreachable block (ram,0x00096d52) */
/* WARNING: Removing unreachable block (ram,0x00096ee0) */
/* WARNING: Removing unreachable block (ram,0x00096d58) */
/* WARNING: Removing unreachable block (ram,0x00096d5c) */

void _gfortran_st_read(uint *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  uint uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  uint uStack_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  uint uStack_c8;
  uint uStack_c4;
  uint uStack_c0;

  FUN_00091a8c();
  uVar5 = *param_1;
  if ((int)uVar5 < 0) {
    uVar6 = param_1[0x3d];
  }
  else {
    uVar6 = 0;
  }
  memset(param_1 + 0x26,0,0xa0);
  param_1[0x3d] = uVar6;
  param_1[0x29] = 0;
  *(undefined1 *)((int)param_1 + 0xc9) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  if ((uVar5 & 3) != 0) {
    return;
  }
  uVar1 = FUN_00097ea4(param_1,1);
  param_1[0x27] = uVar1;
  if (uVar1 == 0) {
    _gfortran_generate_error
              (param_1,0x138a,
               "Unit number is negative and unit was not already opened with OPEN(NEWUNIT=...)");
    return;
  }
  iVar3 = *(int *)(uVar1 + 4);
  if (iVar3 == 0) {
    uStack_10c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_110 = 0;
    if ((uVar5 & 0x80001080) == 0) {
      uStack_114 = 1;
    }
    else {
      uStack_114 = 2;
    }
    uStack_f0 = 0xc;
    uStack_100 = 0;
    uStack_120 = 2;
    uStack_11c = 2;
    uStack_104 = 2;
    uStack_f8 = 2;
    uStack_f4 = 2;
    uStack_e8 = 2;
    uStack_e4 = 2;
    uStack_118 = 3;
    uStack_ec = 3;
    uStack_e0 = 3;
    iStack_124 = iVar3;
    iStack_108 = iVar3;
    uStack_fc = uStack_10c;
    iStack_dc = iVar3;
    uVar1 = FUN_0002376c(param_1[1]);
    if (uVar1 == 0xffffffff) {
      uVar1 = DAT_000c49b8;
    }
    if (uVar1 == 2) {
      uVar1 = 1;
    }
    else if ((int)uVar1 < 3) {
      if (1 < uVar1) goto LAB_00096bd6;
    }
    else {
      if (uVar1 != 3) {
LAB_00096bd6:
                    /* WARNING: Subroutine does not return */
        FUN_00023b80(&uStack_d8,"Illegal value for CONVERT");
      }
      uVar1 = 0;
    }
    uStack_d4 = param_1[1];
    uStack_d0 = param_1[2];
    uStack_cc = param_1[3];
    uStack_c8 = param_1[4];
    uStack_c4 = param_1[5];
    uStack_c0 = param_1[6];
    uStack_d8 = *param_1 & 0x7f;
    uStack_100 = uVar1;
    uVar1 = FUN_00091e18(&uStack_d8,param_1[0x27],&iStack_124);
    *param_1 = *param_1 & 0xffffff80 | uStack_d8 & 0x7f;
    param_1[0x27] = uVar1;
    if (uVar1 == 0) {
      return;
    }
  }
  if (*(int *)(uVar1 + 0x1d0) == 0) {
    if ((uVar5 & 0x400) == 0) {
      *(undefined1 *)(uVar1 + 0x1d8) = 0;
    }
    else {
      *(undefined1 *)(uVar1 + 0x1d8) = 1;
      *(undefined8 *)(uVar1 + 0x1e0) = 0;
    }
  }
  else if (0 < *(int *)(uVar1 + 0x1cc)) {
    *(byte *)((int)param_1 + 0xc9) = *(byte *)((int)param_1 + 0xc9) | 0x20;
  }
  if ((int)(uVar5 << 0xd) < 0) {
    iVar3 = FUN_00022afc(param_1,param_1[0x18],param_1[0x19],&DAT_000c3d48,
                         "Bad ASYNCHRONOUS in data transfer statement");
    uVar1 = param_1[0x27];
    if ((iVar3 == 0) && (*(int *)(uVar1 + 0x68) != 0)) {
      _gfortran_generate_error
                (param_1,0x1389,"ASYNCHRONOUS transfer without ASYHCRONOUS=\'YES\' in OPEN");
      return;
    }
    *(byte *)((int)param_1 + 0xca) = *(byte *)((int)param_1 + 0xca) & 0xfb | (iVar3 == 0) << 2;
  }
  iVar3 = *(int *)(uVar1 + 0xc4);
  if (iVar3 != 0) {
    if ((int)((uint)*(byte *)((int)param_1 + 0xca) << 0x1d) < 0) {
      iVar2 = FUN_0009d2a4();
    }
    else {
      iVar2 = FUN_0009d3e8(param_1,iVar3);
    }
    if (iVar2 != 0) {
      return;
    }
    uVar1 = param_1[0x27];
  }
  if (*(int *)(uVar1 + 0x30) == 1) {
    _gfortran_generate_error(param_1,0x138f,"Cannot read from file opened for WRITE");
    return;
  }
  *(byte *)(param_1 + 0x32) = (byte)param_1[0x32] | 2;
  if ((uVar5 & 0x1000) != 0) {
    FUN_0008b920(param_1);
    uVar1 = param_1[0x27];
  }
  iVar2 = *(int *)(uVar1 + 0x3c);
  if (iVar2 == 1) {
    if ((uVar5 & 0x1080) != 0) {
      _gfortran_generate_error(param_1,0x1389,"Format present for UNFORMATTED data transfer");
      return;
    }
    if (((int)(uVar5 << 0x10) < 0) && (param_1[0x3d] != 0)) goto LAB_000969a8;
LAB_000969b0:
    if ((iVar2 == 1 & *(byte *)((int)param_1 + 0xc9) >> 5) != 0) {
      _gfortran_generate_error
                (param_1,0x1389,"Internal file cannot be accessed by UNFORMATTED data transfer");
      return;
    }
  }
  else {
    if (((int)(uVar5 << 0x10) < 0) && (param_1[0x3d] != 0)) {
LAB_000969a8:
      if ((uVar5 & 0x1000) != 0) {
        _gfortran_generate_error(param_1,0x1389,"A format cannot be specified with a namelist");
        return;
      }
      goto LAB_000969b0;
    }
    if ((iVar2 == 0) && ((uVar5 & 0x1080) == 0)) {
      _gfortran_generate_error(param_1,0x1389,"Missing format for FORMATTED data transfer");
      return;
    }
  }
  if (*(int *)(uVar1 + 0x2c) == 1) {
    if (-1 < (int)(uVar5 << 0x16)) {
      _gfortran_generate_error(param_1,0x138b,"Direct access data transfer requires record number");
      return;
    }
  }
  else if (*(int *)(uVar1 + 0x2c) == 0) {
    if ((int)(uVar5 << 0x16) < 0) {
      _gfortran_generate_error
                (param_1,0x1389,"Record number not allowed for sequential access data transfer");
      return;
    }
    if ((DAT_000c49ac != 0) && (*(int *)(uVar1 + 0x24) == 2)) {
      _gfortran_generate_error
                (param_1,0x1389,
                 "Sequential READ or WRITE not allowed after EOF marker, possibly use REWIND or BACKSPACE"
                );
      return;
    }
  }
  if ((int)(uVar5 << 0x12) < 0) {
    uVar4 = FUN_00022afc(param_1,param_1[0x10],param_1[0xf],&DAT_000c3d30,
                         "Bad ADVANCE parameter in data transfer statement");
    param_1[0x31] = uVar4;
    uVar1 = param_1[0x27];
    if (uVar4 != 2) {
      if (*(int *)(uVar1 + 0x2c) == 1) {
        _gfortran_generate_error
                  (param_1,0x1389,"ADVANCE specification conflicts with sequential access");
        return;
      }
      if ((int)((uint)*(byte *)((int)param_1 + 0xc9) << 0x1a) < 0) {
        _gfortran_generate_error
                  (param_1,0x1389,"ADVANCE specification conflicts with internal file");
        return;
      }
      if ((uVar5 & 0x1080) != 0x1000) {
        _gfortran_generate_error(param_1,0x1389,"ADVANCE specification requires an explicit format")
        ;
        return;
      }
    }
  }
  else {
    param_1[0x31] = 2;
  }
  if (0 < *(int *)(uVar1 + 0x1d0)) {
    param_1[0x31] = 1;
  }
  *(undefined4 *)(uVar1 + 0x20) = 0;
  uVar4 = param_1[0x31];
  if ((int)(uVar5 << 0x1b) < 0) {
    if (uVar4 != 1) {
      _gfortran_generate_error
                (param_1,0x138b,"EOR specification requires an ADVANCE specification of NO");
      return;
    }
  }
  else if ((int)(uVar5 << 0x15) < 0) {
    if (uVar4 != 1) {
      _gfortran_generate_error
                (param_1,0x138b,"SIZE specification requires an ADVANCE specification of NO");
      return;
    }
  }
  else if (uVar4 == 2) {
    param_1[0x31] = 0;
  }
  if ((int)(uVar5 << 0xb) < 0) {
    iVar2 = FUN_00022afc(param_1,param_1[0x1c],param_1[0x1d],&DAT_000c3d78,
                         "Bad DECIMAL parameter in data transfer statement");
    uVar1 = param_1[0x27];
    *(int *)(uVar1 + 0x7c) = iVar2;
    if (iVar2 == 2) goto LAB_00096c6e;
  }
  else {
    *(undefined4 *)(uVar1 + 0x7c) = 2;
LAB_00096c6e:
    *(undefined4 *)(uVar1 + 0x7c) = *(undefined4 *)(uVar1 + 0x58);
  }
  if ((int)(uVar5 << 8) < 0) {
    iVar2 = FUN_00022afc(param_1,param_1[0x23],param_1[0x22],&DAT_000c3dc8,
                         "Bad ROUND parameter in data transfer statement");
    uVar1 = param_1[0x27];
    *(int *)(uVar1 + 0x84) = iVar2;
    if (iVar2 == 0xc) goto LAB_00096c82;
  }
  else {
    uVar1 = param_1[0x27];
    *(undefined4 *)(uVar1 + 0x84) = 0xc;
LAB_00096c82:
    *(undefined4 *)(uVar1 + 0x84) = *(undefined4 *)(uVar1 + 0x60);
  }
  if ((int)(uVar5 << 7) < 0) {
    uVar1 = FUN_00022afc(param_1,param_1[0x24],param_1[0x25],&DAT_000c3e00,
                         "Bad SIGN parameter in data transfer statement");
    param_1[0x2b] = uVar1;
    if (uVar1 == 3) {
      uVar1 = param_1[0x27];
      goto LAB_00096c8e;
    }
  }
  else {
LAB_00096c8e:
    param_1[0x2b] = *(uint *)(uVar1 + 100);
  }
  if ((int)(uVar5 << 0xc) < 0) {
    uVar1 = FUN_00022afc(param_1,param_1[0x1b],param_1[0x1a],&DAT_000c3d60,
                         "Bad BLANK parameter in data transfer statement");
    param_1[0x2a] = uVar1;
    if (uVar1 == 2) goto LAB_00096c98;
  }
  else {
LAB_00096c98:
    param_1[0x2a] = *(uint *)(param_1[0x27] + 0x34);
  }
  if ((int)(uVar5 << 10) < 0) {
    iVar2 = FUN_00022afc(param_1,param_1[0x1f],param_1[0x1e],&DAT_000c3d90,
                         "Bad DELIM parameter in data transfer statement");
    uVar1 = param_1[0x27];
    *(int *)(uVar1 + 0x80) = iVar2;
    if (iVar2 == 3) goto LAB_00096cb0;
  }
  else {
    uVar1 = param_1[0x27];
    *(undefined4 *)(uVar1 + 0x80) = 3;
LAB_00096cb0:
    if ((uVar6 == 0) || (*(int *)(uVar1 + 0x38) != 3)) {
      *(int *)(uVar1 + 0x80) = *(int *)(uVar1 + 0x38);
    }
    else {
      *(undefined4 *)(uVar1 + 0x80) = 2;
    }
  }
  if ((int)(uVar5 << 9) < 0) {
    iVar2 = FUN_00022afc(param_1,param_1[0x20],param_1[0x21],&DAT_000c3db0,
                         "Bad PAD parameter in data transfer statement");
    uVar1 = param_1[0x27];
    *(int *)(uVar1 + 0x78) = iVar2;
    if (iVar2 != 2) goto LAB_00096cd2;
  }
  else {
    *(undefined4 *)(uVar1 + 0x78) = 2;
  }
  *(undefined4 *)(uVar1 + 0x78) = *(undefined4 *)(uVar1 + 0x4c);
LAB_00096cd2:
  if (*(int *)(uVar1 + 0x3c) == 1) {
    param_1[0x26] = 0x973d5;
  }
  else if ((int)(uVar5 << 0x18) < 0) {
    param_1[0x26] = (uint)&LAB_0009103c_1;
  }
  else {
    param_1[0x26] = 0x96595;
  }
  if ((iVar3 == 0) || (-1 < (int)((uint)*(byte *)((int)param_1 + 0xca) << 0x1d))) {
    FUN_00096610(param_1,1);
  }
  else {
    FUN_0009d1ec(iVar3,param_1,1);
  }
  return;
}
