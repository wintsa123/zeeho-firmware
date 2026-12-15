// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00、FUN_00258054、FUN_0024f724，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_0025aa48
// 地址：0x25aa48
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0025aa48(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint local_80;
  uint local_7c;
  undefined1 auStack_78 [8];
  int local_70;
  int iStack_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;

  iVar3 = *(int *)(param_1 + 0xf48);
  iVar6 = param_3 * *(int *)(param_1 + 0x2cc) + param_2;
  iVar10 = *(int *)(param_1 + 0x790);
  iVar12 = *(int *)(param_1 + 0x794) >> 7;
  iVar4 = iVar10 >> 7;
  switch(*(undefined1 *)(iVar3 + 0xe8)) {
  case 1:
  case 4:
  case 6:
  case 10:
    iVar5 = iVar12;
    break;
  case 2:
  case 0xc:
  case 0xe:
    iVar5 = (iVar10 << 1) >> 7;
    break;
  case 3:
    iVar5 = iVar10 * 3 >> 8;
    break;
  case 5:
    iVar5 = 1;
    break;
  default:
    iVar5 = iVar4;
    break;
  case 0xb:
    iVar5 = (iVar10 << 2) >> 7;
  }
  uVar1 = *(undefined1 *)(iVar3 + 0xec);
  *(int *)(param_1 + 0xfb8) = iVar5;
  switch(uVar1) {
  case 1:
  case 4:
  case 6:
  case 10:
    iVar5 = iVar12;
    break;
  case 2:
  case 0xc:
  case 0xe:
    iVar5 = (iVar10 << 1) >> 7;
    break;
  case 3:
    iVar5 = iVar10 * 3 >> 8;
    break;
  case 5:
    iVar5 = 1;
    break;
  default:
    iVar5 = iVar4;
    break;
  case 0xb:
    iVar5 = (iVar10 << 2) >> 7;
  }
  uVar1 = *(undefined1 *)(iVar3 + 0xf0);
  *(int *)(param_1 + 0xfbc) = iVar5;
  switch(uVar1) {
  case 1:
  case 4:
  case 6:
  case 10:
    break;
  case 2:
  case 0xc:
  case 0xe:
    iVar12 = (iVar10 << 1) >> 7;
    break;
  case 3:
    iVar12 = iVar10 * 3 >> 8;
    break;
  case 5:
    iVar12 = 1;
    break;
  default:
    iVar12 = iVar4;
    break;
  case 0xb:
    iVar12 = (iVar10 << 2) >> 7;
  }
  iVar4 = *(int *)(iVar3 + 0x114);
  uVar7 = *(uint *)(param_1 + 0xfc4) & 1;
  *(int *)(param_1 + 0xfc0) = iVar12;
  iVar4 = iVar4 >> uVar7 + 1;
  if (uVar7 != 0) {
    iVar12 = 0x400;
  }
  if (uVar7 == 0) {
    iVar12 = 0x800;
  }
  *(int *)(param_1 + 0x10a0) = *(int *)(param_1 + 0x109c) + param_6 * 0x2001 + 0x1000;
  if (*(int *)(param_1 + 0x7e0) == 0) {
    if (*(int *)(param_1 + 0x26c) == 1) {
      if (param_2 * 0x10 < 0x10) {
        iVar3 = 0;
      }
      else {
        iVar3 = -0xf;
      }
      if (param_3 * 0x10 < 0x10) {
        iVar10 = 0;
      }
      else {
        iVar10 = -0xf;
      }
      if (param_2 < *(int *)(param_1 + 0x2c4) + -1) {
        iVar5 = 0xf;
      }
      else {
        iVar5 = 0;
      }
      iVar11 = 0;
      if (param_3 < *(int *)(param_1 + 0x2c8) + -1) {
        iVar11 = 0xf;
      }
    }
    else {
      iVar3 = param_2 * -0x10;
      iVar10 = param_3 * -0x10;
      iVar5 = *(int *)(param_1 + 0x2c4) * 0x10 + param_2 * -0x10 + -0x10;
      iVar11 = *(int *)(param_1 + 0x2c8) * 0x10 + param_3 * -0x10 + -0x10;
    }
  }
  else {
    iVar3 = param_2 * -0x10 + -0x10;
    iVar5 = *(int *)(param_1 + 600) + param_2 * -0x10;
    iVar10 = param_3 * -0x10 + -0x10;
    iVar11 = *(int *)(param_1 + 0x25c) + param_3 * -0x10;
  }
  if (iVar4 == 0 || iVar12 < iVar4) {
    iVar4 = iVar12;
  }
  iVar12 = -iVar4;
  if (iVar4 <= iVar5) {
    iVar5 = iVar4;
  }
  *(int *)(param_1 + 0xfdc) = iVar5;
  if (iVar11 <= iVar4) {
    iVar4 = iVar11;
  }
  *(int *)(param_1 + 0xfe4) = iVar4;
  if (iVar3 < iVar12) {
    iVar3 = iVar12;
  }
  *(int *)(param_1 + 0xfd8) = iVar3;
  if (iVar10 < iVar12) {
    iVar10 = iVar12;
  }
  *(int *)(param_1 + 0xfe0) = iVar10;
  if (*(int *)(param_1 + 0xdc4) - 5U < 2) {
    uVar7 = *(int *)(param_1 + 0x164c) + 1;
    iVar5 = iVar5 << (uVar7 & 0xff);
    local_70 = (int)*(short *)(param_4 + (iVar6 + 0x3fffffff) * 4);
    iStack_6c = (int)*(short *)(param_4 + (iVar6 + 0x3fffffff) * 4 + 2);
    if (iVar5 < local_70) {
      local_70 = iVar5;
    }
    if (*(int *)(param_1 + 0x16e0) == 0) {
      iVar4 = iVar4 << (uVar7 & 0xff);
      iVar3 = iVar3 << (uVar7 & 0xff);
      iVar10 = iVar6 - *(int *)(param_1 + 0x2cc);
      iVar12 = iVar10 * 4;
      local_68 = (int)*(short *)(param_4 + iVar10 * 4);
      iVar10 = iVar12 + 4;
      local_64 = (int)*(short *)(iVar12 + param_4 + 2);
      local_60 = (int)*(short *)(param_4 + iVar10);
      local_5c = (int)*(short *)(param_4 + iVar10 + 2);
      if (iVar4 < local_64) {
        local_64 = iVar4;
      }
      if (local_60 < iVar3) {
        local_60 = iVar3;
      }
      if (iVar4 < local_5c) {
        local_5c = iVar4;
      }
      local_58 = local_68;
      if (local_68 < local_70) {
        if ((local_68 < local_60) && (local_58 = local_60, local_70 <= local_60)) {
          local_58 = local_70;
        }
      }
      else if ((local_60 < local_68) && (local_58 = local_60, local_60 < local_70)) {
        local_58 = local_70;
      }
      local_54 = local_64;
      if (local_64 < iStack_6c) {
        if ((local_64 < local_5c) && (local_54 = local_5c, iStack_6c <= local_5c)) {
          local_54 = iStack_6c;
        }
      }
      else if ((local_5c < local_64) && (local_54 = local_5c, local_5c < iStack_6c)) {
        local_54 = iStack_6c;
      }
    }
    *(int *)(param_1 + 0xfe8) = local_70;
    *(int *)(param_1 + 0xfec) = iStack_6c;
    if (*(int *)(param_1 + 0xd68) == param_4) {
      uVar8 = FUN_003e7d00((uint)*(ushort *)(param_1 + 0x161a) << 0x10,
                           (uint)*(ushort *)(param_1 + 0x1618) << (uVar7 & 0xff));
    }
    else {
      uVar8 = FUN_003e7d00(((uint)*(ushort *)(param_1 + 0x161a) -
                           (uint)*(ushort *)(param_1 + 0x1618)) * 0x10000,
                           (uint)*(ushort *)(param_1 + 0x1618) << (uVar7 & 0xff));
    }
    uVar8 = FUN_00258054(param_1,&local_80,&local_7c,auStack_78,0,param_5,
                         *(undefined4 *)(param_1 + 0xd64),uVar8,0,0x10);
  }
  else {
    uVar8 = 0;
    local_80 = 0;
    local_7c = 0;
  }
  iVar4 = (**(code **)(param_1 + 0x10a4))(param_1,&local_80,&local_7c,uVar8,0,param_5,0,0x10);
  uVar2 = local_7c;
  uVar7 = local_80;
  if ((*(int *)(*(int *)(param_1 + 0xf48) + 0xec) != *(int *)(*(int *)(param_1 + 0xf48) + 0xf0)) &&
     (*(int *)(param_1 + 0xf4c) == 0)) {
    uVar9 = *(uint *)(param_1 + 0xfcc) & 1;
    iVar4 = uVar9 + 1;
    uVar9 = uVar9 * 2 + 1;
    iVar3 = *(int *)(param_1 + 0x10a0);
    iVar5 = *(int *)(param_1 + 0xfe8);
    iVar10 = *(int *)(param_1 + 0xfc0);
    iVar12 = *(int *)(param_1 + 0xfec);
    iVar4 = FUN_0024f724(param_1,(int)local_80 >> iVar4,(int)local_7c >> iVar4,local_80 & uVar9,
                         local_7c & uVar9,0,0x10,param_5,0,*(undefined4 *)(param_1 + 0xae8),
                         *(undefined4 *)(param_1 + 0xaec),*(uint *)(param_1 + 0xfcc));
    if (uVar7 != 0 || uVar2 != 0) {
      iVar4 = iVar10 * ((uint)*(byte *)(iVar3 + (uVar7 - iVar5)) +
                       (uint)*(byte *)(iVar3 + (uVar2 - iVar12))) + iVar4;
    }
  }
  *(short *)(param_4 + iVar6 * 4) = (short)local_80;
  *(short *)(param_4 + iVar6 * 4 + 2) = (short)local_7c;
  return iVar4;
}
