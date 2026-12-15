// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fdb0、FUN_00029818、FUN_0002e84c、FUN_0002f53c、FUN_0002f488，操作全局量 DAT_00055550、LAB_00031e5c，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000316a0
// 地址：0x316a0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_000316a0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  int local_a4;
  uint local_a0;
  uint local_9c;
  int local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  int local_84;
  uint local_80;
  uint local_7c;
  int local_78;
  int local_70;
  int local_6c;
  uint local_68;
  uint local_64;
  int local_60;
  int local_5c;
  uint local_58;
  uint local_54;
  uint local_50 [7];
  uint local_34;
  uint local_30;
  uint local_2c [2];

  uVar11 = 0;
  DAT_00055550 = DAT_00055550 + 1;
  local_5c = 0;
  iVar1 = FUN_0002fdb0(param_1,*(undefined4 *)(param_3 * 0x2c0 + param_4 + 0x18),&local_68,&local_64
                       ,&local_60);
  if (iVar1 < 0) goto LAB_00031e5c;
  if (local_60 == 0) {
    uVar6 = 0;
    uVar10 = 0;
    uVar11 = local_64;
    if (param_2 != 0) goto LAB_000316fc;
LAB_00031e82:
    iVar2 = param_3 * 0x2c0 + param_4;
    iVar1 = FUN_00029818(param_1,0x1200,*(undefined4 *)(iVar2 + 0x8c));
    if ((iVar1 < 0) ||
       (iVar1 = FUN_00029818(param_1,0x1204,*(undefined4 *)(iVar2 + 0x54)), iVar1 < 0))
    goto LAB_00031e5c;
    iVar2 = 0x1208;
  }
  else {
    uVar6 = local_64;
    uVar10 = local_64;
    if (param_2 == 0) goto LAB_00031e82;
LAB_000316fc:
    iVar2 = param_2 * 4;
    iVar4 = param_3 * 0x2c0 + param_4;
    iVar1 = FUN_00029818(param_1,iVar2 + 0x12a00,*(undefined4 *)(iVar4 + 0x8c));
    if ((iVar1 < 0) ||
       (iVar1 = FUN_00029818(param_1,iVar2 + 0x12a20,*(undefined4 *)(iVar4 + 0x54)), iVar1 < 0))
    goto LAB_00031e5c;
    iVar2 = iVar2 + 0x12a40;
    uVar6 = uVar10;
  }
  local_a4 = param_2 * 4;
  iVar4 = param_3 * 0x2c0 + param_4;
  iVar1 = FUN_00029818(param_1,iVar2,*(undefined2 *)(iVar4 + 0x30));
  if (iVar1 < 0) goto LAB_00031e5c;
  local_50[6] = (local_68 & 0x1f) << 0x18 | (uVar11 & 3) << 0x14;
  if (*(int *)(iVar4 + 0x224) != 0) {
    local_50[6] = local_50[6] | 0x40;
  }
  if ((*(int *)(param_1 + 0x3a8) != 0) &&
     (iVar1 = param_3 * 0x2c0 + param_4, *(int *)(iVar1 + 0x170) == 0)) {
    iVar1 = FUN_0002e84c(*(undefined4 *)(iVar1 + 0x18),local_50 + 5);
    if (iVar1 < 0) goto LAB_00031e5c;
    if (local_50[5] == 0x10) {
      local_50[6] = local_50[6] | 0x40000000;
    }
    else if (local_50[5] == 0x20) {
      local_50[6] = local_50[6] | 0x80000000;
    }
  }
  uVar11 = *(uint *)(param_3 * 0x2c0 + param_4 + 0x1c);
  if (8 < uVar11) {
    if (uVar11 == 0x102) {
      local_34 = 1;
      if (param_2 == 0) goto LAB_00031ed6;
LAB_00031f2a:
      iVar1 = local_a4 + 0x12ce0;
    }
    else {
      if (uVar11 != 0x104) goto switchD_000317a8_caseD_3;
      local_34 = 9;
      if (param_2 != 0) goto LAB_00031f2a;
LAB_00031ed6:
      iVar1 = 0x1304;
    }
    local_50[6] = local_50[6] | 0x80;
    iVar1 = FUN_00029818(param_1,iVar1,*(undefined4 *)(param_3 * 0x2c0 + param_4 + 0x90));
    if (iVar1 < 0) goto LAB_00031e5c;
    goto LAB_000317c8;
  }
  if (uVar11 == 0) {
switchD_000317a8_caseD_3:
    iVar1 = -0xd;
    goto LAB_00031e5c;
  }
  switch(uVar11) {
  case 1:
    local_34 = 0;
    local_50[6] = local_50[6] & 0xffffff7f;
    break;
  case 2:
    local_34 = 0;
    local_50[6] = local_50[6] | 0x80;
    break;
  default:
    goto switchD_000317a8_caseD_3;
  case 4:
    local_34 = 8;
    local_50[6] = local_50[6] | 0x80;
    break;
  case 8:
    local_34 = 0x100;
    local_50[6] = local_50[6] | 0x80;
  }
LAB_000317c8:
  iVar2 = param_3 * 0x2c0;
  iVar4 = iVar2 + 0x10 + param_4;
  iVar1 = FUN_0002f53c(param_1,param_2,iVar4,&local_5c);
  if (iVar1 < 0) goto LAB_00031e5c;
  iVar1 = FUN_0002f488(param_1,iVar4,param_2,1,&local_34);
  if (iVar1 < 0) goto LAB_00031e5c;
  iVar4 = param_4 + iVar2;
  if (*(int *)(iVar4 + 0x240) != 0) {
    local_50[6] = local_50[6] | 0x800000;
  }
  iVar1 = 0x120c;
  if (param_2 != 0) {
    iVar1 = local_a4 + 0x12a60;
  }
  iVar1 = FUN_00029818(param_1,iVar1);
  if (iVar1 < 0) goto LAB_00031e5c;
  if (*(int *)(param_1 + 0x1d0) != 0) {
    if (local_5c == 0) {
      local_34 = local_34 & 0xffffefff;
    }
    else {
      local_34 = local_34 | 0x1000;
    }
  }
  iVar1 = 0x1300;
  if (param_2 != 0) {
    iVar1 = local_a4 + 0x12cc0;
  }
  iVar1 = FUN_00029818(param_1,iVar1,local_34);
  if (iVar1 < 0) goto LAB_00031e5c;
  iVar5 = param_3 * 0x2c0 + param_4;
  iVar1 = FUN_000302dc(*(uint *)(iVar5 + 0x44) & 0x3fffffff);
  if (iVar1 < 0) goto LAB_00031e5c;
  local_34 = local_50[6] & 7 | 0xfffffef8;
  if (*(int *)(param_1 + 0x2e0) == 0) {
    if ((*(uint *)(iVar5 + 0x44) & 0xc0000000) != 0) goto switchD_000317a8_caseD_3;
  }
  else {
    local_34 = local_50[6] & 7 | (*(uint *)(iVar5 + 0x44) >> 0x1e) << 0x14 | 0xff8ffef8;
  }
  bVar13 = *(int *)(iVar4 + 0x2c0) != 0;
  local_50[6] = (uint)bVar13;
  if (*(int *)(iVar4 + 0x2c4) != 0) {
    local_50[6] = bVar13 | 2;
  }
  local_34 = local_34 & 0xfff44fff | local_50[6] << 0xc;
  if (param_2 == 0) {
    iVar1 = FUN_00029818(param_1,0x12bc);
    if (iVar1 < 0) goto LAB_00031e5c;
    iVar1 = 0x12b8;
  }
  else {
    iVar1 = FUN_00029818(param_1,local_a4 + 0x12be0);
    if (iVar1 < 0) goto LAB_00031e5c;
    iVar1 = local_a4 + 0x12bc0;
  }
  iVar5 = param_3 * 0x2c0 + param_4;
  iVar1 = FUN_00029818(param_1,iVar1,*(undefined2 *)(iVar5 + 0x34));
  if (iVar1 < 0) goto LAB_00031e5c;
  if (local_60 == 0) {
    if (param_2 == 0) goto LAB_00031fb2;
LAB_000319ec:
    iVar1 = local_a4 + 0x12ac0;
  }
  else {
    if (param_2 == 0) {
      iVar1 = FUN_00029818(param_1,0x1284,*(undefined4 *)(iVar5 + 0x90));
      if (((iVar1 < 0) ||
          (iVar1 = FUN_00029818(param_1,0x1288,*(undefined4 *)(iVar5 + 0x6c)), iVar1 < 0)) ||
         (iVar1 = FUN_00029818(param_1,0x128c,*(undefined4 *)(iVar5 + 0x94)), iVar1 < 0))
      goto LAB_00031e5c;
      iVar1 = 0x1290;
    }
    else {
      iVar1 = FUN_00029818(param_1,local_a4 + 0x12b40,*(undefined4 *)(iVar5 + 0x90));
      if (((iVar1 < 0) ||
          (iVar1 = FUN_00029818(param_1,local_a4 + 0x12b60,*(undefined4 *)(iVar5 + 0x6c)), iVar1 < 0
          )) || (iVar1 = FUN_00029818(param_1,local_a4 + 0x12b80,*(undefined4 *)(iVar5 + 0x94)),
                iVar1 < 0)) goto LAB_00031e5c;
      iVar1 = local_a4 + 0x12ba0;
    }
    iVar5 = param_3 * 0x2c0 + param_4;
    iVar1 = FUN_00029818(param_1,iVar1,*(undefined4 *)(iVar5 + 0x70));
    if (iVar1 < 0) goto LAB_00031e5c;
    uVar11 = *(uint *)(iVar5 + 0x23c);
    uVar6 = (uVar6 & 1) << 4;
    if (uVar11 == 1) {
      uVar6 = uVar6 | 0xffffff6d;
    }
    else if (uVar11 < 2) {
      uVar6 = uVar6 | 0xffffff6c;
    }
    else {
      if ((1 < uVar11 - 2) || (*(int *)(param_1 + 0x224) == 0)) goto switchD_000317a8_caseD_3;
      if (uVar11 == 3) {
        uVar6 = uVar6 | 0xffff7f6e;
      }
      else {
        uVar6 = uVar6 | 0xffffff6e;
      }
    }
    if (*(int *)(param_3 * 0x2c0 + param_4 + 600) == 0) {
      uVar6 = uVar6 & 0xfffffef7;
    }
    else {
      uVar6 = uVar6 & 0xfffffff7 | 0x100;
    }
    if (param_2 != 0) {
      iVar1 = FUN_00029818(param_1,local_a4 + 0x12c80,uVar6 & 0xfffff7ff);
      if (iVar1 < 0) goto LAB_00031e5c;
      goto LAB_000319ec;
    }
    iVar1 = FUN_00029818(param_1,0x12d8,uVar6 & 0xfffff7ff);
    if (iVar1 < 0) goto LAB_00031e5c;
LAB_00031fb2:
    iVar1 = 0x1218;
  }
  iVar7 = param_3 * 0x2c0 + param_4;
  iVar5 = *(int *)(iVar7 + 0x21c);
  if (*(int *)(iVar7 + 0x18) == 0x66) {
    iVar5 = iVar5 << 0x18;
  }
  iVar1 = FUN_00029818(param_1,iVar1,iVar5);
  if (iVar1 < 0) goto LAB_00031e5c;
  iVar1 = 0x12dc;
  if (param_2 != 0) {
    iVar1 = local_a4 + 0x12ca0;
  }
  iVar7 = param_3 * 0x2c0 + param_4;
  iVar5 = *(int *)(iVar7 + 0x220);
  if (*(int *)(iVar7 + 0x18) == 0x66) {
    iVar5 = iVar5 << 0x18;
  }
  iVar1 = FUN_00029818(param_1,iVar1,iVar5);
  if (iVar1 < 0) goto LAB_00031e5c;
  iVar1 = 0x125c;
  if (param_2 != 0) {
    iVar1 = local_a4 + 0x12ae0;
  }
  iVar1 = FUN_00029818(param_1,iVar1,*(ushort *)(iVar4 + 0x254) | 0x300000);
  if (iVar1 < 0) goto LAB_00031e5c;
  if (((*(int *)(param_1 + 0x35c) == 0) &&
      (iVar1 = param_3 * 0x2c0 + param_4, *(int *)(iVar1 + 0x24c) == 0)) &&
     ((((*(byte *)(iVar1 + 0x254) ^ *(byte *)(iVar1 + 0x254) >> 4) & 0xf) != 0 ||
      (((*(byte *)(iVar1 + 0x255) ^ *(byte *)(iVar1 + 0x255) >> 4) & 0xf) != 0)))) {
    local_30 = 2;
  }
  else {
    local_30 = *(uint *)(param_3 * 0x2c0 + param_4 + 0x24c);
  }
  iVar4 = param_3 * 0x2c0 + param_4;
  iVar1 = FUN_0003029c(*(undefined4 *)(iVar4 + 0x244),local_50 + 6);
  if ((iVar1 < 0) || (iVar1 = FUN_00033aac(*(undefined4 *)(iVar4 + 0x248),&local_34), iVar1 < 0))
  goto LAB_00031e5c;
  iVar1 = FUN_00034aa8(local_30,&local_30);
  if (iVar1 < 0) goto LAB_00031e5c;
  if (param_2 == 0) {
    iVar1 = 0x12d4;
  }
  else {
    iVar1 = local_a4 + 0x12c60;
  }
  if (local_50[6] == 2) {
    uVar11 = 0x10000;
  }
  else {
    uVar11 = 0;
  }
  if (local_34 == 2) {
    uVar6 = 0x1000000;
  }
  else {
    uVar6 = 0;
  }
  iVar1 = FUN_00029818(param_1,iVar1,
                       uVar6 | (local_30 & 3) << 4 | (local_34 & 3) << 8 | local_50[6] & 3 | uVar11)
  ;
  if (iVar1 < 0) goto LAB_00031e5c;
  iVar4 = param_3 * 0x2c0 + param_4;
  if (*(int *)(iVar4 + 600) == 0) {
    if (param_2 == 0) {
      iVar1 = FUN_00029818(param_1,0x127c,0);
      if (iVar1 < 0) goto LAB_00031e5c;
      goto LAB_0003216e;
    }
    iVar1 = FUN_00029818(param_1,local_a4 + 0x12b00);
    if (iVar1 < 0) goto LAB_00031e5c;
LAB_00031b6c:
    iVar1 = FUN_00029818(param_1,local_a4 + 0x12c00,
                         *(undefined4 *)(param_3 * 0x2c0 + param_4 + 0x28c));
    if (iVar1 < 0) goto LAB_00031e5c;
    iVar1 = local_a4 + 0x12c20;
  }
  else {
    local_58 = 0;
    local_54 = 0;
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    local_50[4] = 0;
    local_50[5] = 0;
    iVar1 = FUN_00030cf0(*(undefined4 *)(iVar4 + 0x25c),&local_58);
    if (((((iVar1 < 0) ||
          (iVar1 = FUN_00030cf0(*(undefined4 *)(iVar4 + 0x260),local_50 + 2), iVar1 < 0)) ||
         (iVar1 = FUN_00030d1c(*(undefined4 *)(iVar4 + 0x264),&local_54), iVar1 < 0)) ||
        ((iVar1 = FUN_00030d1c(*(undefined4 *)(iVar4 + 0x268),local_50 + 3), iVar1 < 0 ||
         (iVar1 = FUN_00030b0c(param_1,1,*(undefined4 *)(iVar4 + 0x26c),local_50,local_50 + 1),
         iVar1 < 0)))) ||
       (iVar1 = FUN_00030b0c(param_1,0,*(undefined4 *)(iVar4 + 0x270),local_50 + 4,local_50 + 5),
       iVar1 < 0)) goto LAB_00031e5c;
    if (param_2 == 0) {
      iVar1 = FUN_00029818(param_1,0x127c,1);
      if (iVar1 < 0) goto LAB_00031e5c;
      iVar1 = 0x1280;
    }
    else {
      iVar1 = FUN_00029818(param_1,local_a4 + 0x12b00,1);
      if (iVar1 < 0) goto LAB_00031e5c;
      iVar1 = local_a4 + 0x12b20;
    }
    iVar1 = FUN_00029818(param_1,iVar1,
                         (local_50[2] & 1) << 4 | (local_54 & 3) << 8 | local_58 & 1 |
                         (local_50[3] & 3) << 0xc | (local_50[0] & 7) << 0x18 |
                         (local_50[4] & 7) << 0x1c);
    if (iVar1 < 0) goto LAB_00031e5c;
    if (param_2 != 0) goto LAB_00031b6c;
LAB_0003216e:
    iVar1 = FUN_00029818(param_1,0x12c8,*(undefined4 *)(param_3 * 0x2c0 + param_4 + 0x28c));
    if (iVar1 < 0) goto LAB_00031e5c;
    iVar1 = 0x12cc;
  }
  iVar4 = param_3 * 0x2c0 + param_4;
  iVar1 = FUN_00029818(param_1,iVar1,*(undefined4 *)(iVar4 + 0x290));
  if (((iVar1 < 0) || (iVar1 = FUN_0002fa9c(*(undefined4 *)(iVar4 + 0x27c),local_50 + 6), iVar1 < 0)
      ) || ((iVar1 = FUN_0002fa9c(*(undefined4 *)(iVar4 + 0x280),&local_34), iVar1 < 0 ||
            ((iVar1 = FUN_0002fad0(*(undefined4 *)(iVar4 + 0x284),&local_30), iVar1 < 0 ||
             (iVar1 = FUN_0002fa9c(*(undefined4 *)(iVar4 + 0x288),local_2c), iVar1 < 0))))))
  goto LAB_00031e5c;
  if (param_2 == 0) {
    iVar1 = 0x12d0;
  }
  else {
    iVar1 = local_a4 + 0x12c40;
  }
  iVar1 = FUN_00029818(param_1,iVar1,
                       (local_2c[0] & 1) << 0x14 |
                       (local_34 & 1) << 4 | (local_30 & 3) << 8 | local_50[6] & 1);
  if (iVar1 < 0) goto LAB_00031e5c;
  if (*(int *)(param_1 + 0x250) != 0) {
    if (param_5 == 0) {
      bVar13 = true;
      local_9c = *(uint *)(param_4 + iVar2 + 0x22c);
      iVar1 = param_4 + iVar2 + 0x22c;
      local_88 = *(uint *)(iVar1 + 4);
      uVar6 = *(uint *)(param_4 + 0x181c) & ~((int)*(uint *)(param_4 + 0x181c) >> 0x1f);
      uVar11 = *(uint *)(param_4 + 0x1818) & ~((int)*(uint *)(param_4 + 0x1818) >> 0x1f);
      local_80 = 0xffffff00;
      local_94 = *(uint *)(iVar1 + 8);
      local_a0 = *(uint *)(iVar1 + 0xc);
      local_90 = *(uint *)(param_4 + 0x1820) & ~((int)*(uint *)(param_4 + 0x1820) >> 0x1f);
      local_8c = *(uint *)(param_4 + 0x1824) & ~((int)*(uint *)(param_4 + 0x1824) >> 0x1f);
    }
    else {
      iVar1 = param_3 * 0x2c0 + param_4;
      local_9c = *(uint *)(iVar1 + 0x2a4);
      local_98 = *(int *)(iVar1 + 0x234) - *(int *)(iVar1 + 0x22c);
      iVar5 = *(int *)(iVar1 + 0x2ac) - local_9c;
      local_90 = *(int *)(iVar1 + 0x238) - *(int *)(iVar1 + 0x230);
      iVar4 = *(int *)(iVar1 + 0x2b0) - *(int *)(iVar1 + 0x2a8);
      if ((local_98 == iVar5) && (local_90 == iVar4)) {
        iVar2 = iVar2 + 0x2a4 + param_4;
        local_80 = 0xffffff38;
        bVar13 = true;
        local_88 = *(uint *)(iVar2 + 4);
        local_94 = *(uint *)(iVar2 + 8);
        local_a0 = *(uint *)(iVar2 + 0xc);
        local_90 = *(uint *)(iVar1 + 0x29c) & ~((int)*(uint *)(iVar1 + 0x29c) >> 0x1f);
        local_8c = *(uint *)(iVar1 + 0x2a0) & ~((int)*(uint *)(iVar1 + 0x2a0) >> 0x1f);
        uVar11 = *(uint *)(iVar1 + 0x294) & ~((int)*(uint *)(iVar1 + 0x294) >> 0x1f);
        uVar6 = *(uint *)(iVar1 + 0x298) & ~((int)*(uint *)(iVar1 + 0x298) >> 0x1f);
      }
      else {
        iVar1 = param_3 * 0x2c0 + param_4;
        iVar2 = FUN_00031640(*(undefined4 *)(iVar1 + 0x2b4),local_98,iVar5);
        iVar7 = FUN_00031640(*(undefined4 *)(iVar1 + 0x2b4),local_90,iVar4);
        if (param_2 == 0) {
          iVar1 = FUN_00029818(param_1,0x1220,iVar2);
          if (iVar1 < 0) goto LAB_00031e5c;
          iVar1 = 0x1224;
        }
        else {
          iVar1 = FUN_00029818(param_1,local_a4 + 0x12d80,iVar2);
          if (iVar1 < 0) goto LAB_00031e5c;
          iVar1 = local_a4 + 0x12da0;
        }
        iVar1 = FUN_00029818(param_1,iVar1,iVar7);
        if (iVar1 < 0) goto LAB_00031e5c;
        iVar1 = param_3 * 0x2c0 + param_4;
        iVar8 = *(int *)(iVar1 + 0x2b4);
        if (iVar8 == 0) {
          iVar5 = iVar5 + -1;
          uVar11 = *(uint *)(iVar1 + 0x2a4);
          iVar4 = iVar4 + -1;
          local_9c = *(uint *)(iVar1 + 0x294);
          local_98 = local_98 + -1;
          local_90 = local_90 + -1;
          if ((int)local_9c <= (int)uVar11) {
            uVar6 = 0xffffffe9;
            local_80 = 0xffffffc9;
            goto LAB_00032276;
          }
          uVar6 = (local_9c - uVar11) * iVar2;
          bVar13 = (uVar6 & 0x8000) != 0;
          if (bVar13) {
            local_78 = iVar5 * 2;
          }
          else {
            local_78 = 0;
          }
          iVar1 = (int)uVar6 >> 0x10;
          local_80 = 0xffffffc9;
          local_78 = local_78 + (iVar5 * iVar1 - (local_9c - uVar11) * local_98) * 2;
          local_7c = iVar1 + *(int *)(param_3 * 0x2c0 + param_4 + 0x22c) + (uint)bVar13;
          bVar13 = true;
          uVar6 = 0xffffffe9;
        }
        else {
          local_9c = *(uint *)(iVar1 + 0x294);
          uVar11 = *(uint *)(iVar1 + 0x2a4);
          if ((int)uVar11 < (int)local_9c) {
            uVar6 = 0xfffffff9;
            bVar13 = true;
            local_80 = 0xffffffd9;
            iVar3 = (int)((local_9c - uVar11) * iVar2) >> 0x10;
            local_7c = iVar3 + *(int *)(iVar1 + 0x22c);
            local_78 = iVar5 * iVar3 - (local_9c - uVar11) * local_98;
          }
          else {
            uVar6 = 0xfffffff9;
            local_80 = 0xffffffd9;
LAB_00032276:
            local_78 = 0;
            bVar13 = false;
            local_7c = *(uint *)(param_3 * 0x2c0 + param_4 + 0x22c);
            local_9c = uVar11;
          }
        }
        iVar1 = param_3 * 0x2c0 + param_4;
        uVar11 = *(uint *)(iVar1 + 0x29c);
        local_94 = *(uint *)(iVar1 + 0x2ac);
        if ((int)uVar11 < (int)local_94) {
          bVar13 = true;
          local_6c = *(int *)(iVar1 + 0x234) - ((int)(iVar2 * (local_94 - uVar11)) >> 0x10);
          local_94 = uVar11;
        }
        else {
          local_6c = *(int *)(iVar1 + 0x234);
        }
        iVar1 = param_3 * 0x2c0 + param_4;
        local_88 = *(uint *)(iVar1 + 0x2a8);
        uVar11 = *(uint *)(iVar1 + 0x298);
        if ((int)local_88 < (int)uVar11) {
          iVar3 = uVar11 - local_88;
          if (iVar8 == 0) {
            bVar13 = (iVar3 * iVar7 & 0x8000U) != 0;
            iVar9 = iVar3 * iVar7 >> 0x10;
            iVar1 = 0;
            if (bVar13) {
              iVar1 = iVar4 << 1;
            }
            local_84 = iVar9 + *(int *)(param_3 * 0x2c0 + param_4 + 0x230) + (uint)bVar13;
            iVar1 = iVar1 + (iVar4 * iVar9 - local_90 * iVar3) * 2;
          }
          else {
            iVar9 = iVar3 * iVar7 >> 0x10;
            local_84 = iVar9 + *(int *)(iVar1 + 0x230);
            iVar1 = iVar4 * iVar9 - local_90 * iVar3;
          }
          iVar3 = param_3 * 0x2c0 + param_4;
          local_a0 = *(uint *)(iVar3 + 0x2b0);
          uVar10 = *(uint *)(iVar3 + 0x2a0);
          local_88 = uVar11;
          if ((int)uVar10 < (int)local_a0) goto LAB_00032314;
          local_70 = *(int *)(iVar3 + 0x238);
LAB_00032332:
          if (iVar8 == 0) {
            local_98 = iVar5 * (iVar2 >> 0x10) - local_98;
            local_8c = local_98 * 2;
            iVar8 = iVar5 + local_98 * 2;
            iVar5 = iVar5 * 2 + local_98 * 2;
            iVar7 = iVar4 * (iVar7 >> 0x10) - local_90;
            iVar2 = iVar4 + iVar7 * 2;
            iVar4 = iVar4 * 2 + iVar7 * 2;
            iVar7 = iVar7 * 2;
          }
          else {
            local_8c = iVar5 * (iVar2 >> 0x10) - local_98;
            iVar5 = iVar5 + local_8c;
            iVar7 = iVar4 * (iVar7 >> 0x10) - local_90;
            iVar4 = iVar4 + iVar7;
            iVar2 = iVar4;
            iVar8 = iVar5;
          }
          local_98 = local_78 + iVar8;
          iVar1 = FUN_00029818(param_1,local_a4 + 0x12dc0,iVar2 + iVar1);
          if ((((iVar1 < 0) || (iVar1 = FUN_00029818(param_1,local_a4 + 0x12de0,iVar4), iVar1 < 0))
              || (iVar1 = FUN_00029818(param_1,local_a4 + 0x12e00,iVar7), iVar1 < 0)) ||
             (((iVar1 = FUN_00029818(param_1,local_a4 + 0x12e20,local_98), iVar1 < 0 ||
               (iVar1 = FUN_00029818(param_1,local_a4 + 0x12e40,iVar5), iVar1 < 0)) ||
              (iVar1 = FUN_00029818(param_1,local_a4 + 0x12e60,local_8c), iVar1 < 0))))
          goto LAB_00031e5c;
          if (param_2 == 0) {
            iVar1 = FUN_00029818(param_1,0x1210,local_7c & 0xffff | local_84 << 0x10);
            if (iVar1 < 0) goto LAB_00031e5c;
            iVar1 = 0x1214;
          }
          else {
            iVar1 = FUN_00029818(param_1,local_a4 + 0x12a80,local_7c & 0xffff | local_84 << 0x10);
            if (iVar1 < 0) goto LAB_00031e5c;
            iVar1 = local_a4 + 0x12aa0;
          }
          iVar1 = FUN_00029818(param_1,iVar1,
                               local_6c - local_7c & 0xffff | (local_70 - local_84) * 0x10000);
          if (iVar1 < 0) goto LAB_00031e5c;
          bVar13 = false;
        }
        else {
          local_a0 = *(uint *)(iVar1 + 0x2b0);
          uVar10 = *(uint *)(iVar1 + 0x2a0);
          local_84 = *(int *)(iVar1 + 0x230);
          if ((int)uVar10 < (int)local_a0) {
            iVar1 = 0;
LAB_00032314:
            local_70 = *(int *)(param_3 * 0x2c0 + param_4 + 0x238) -
                       ((int)(iVar7 * (local_a0 - uVar10)) >> 0x10);
            local_a0 = uVar10;
            goto LAB_00032332;
          }
          local_70 = *(int *)(iVar1 + 0x238);
          if (bVar13) {
            iVar1 = 0;
            goto LAB_00032332;
          }
          local_80 = uVar6 & 0xffffff9f;
          bVar13 = true;
        }
        local_80 = local_80 & 0xffffff7f;
        local_8c = local_a0;
        local_90 = local_94;
        uVar11 = local_9c;
        uVar6 = local_88;
      }
      local_80 = local_80 & 0xfffffff7;
    }
    iVar1 = FUN_00029818(param_1,local_a4 + 0x12e80,local_80);
    if (iVar1 < 0) goto LAB_00031e5c;
    if (param_2 == 0) {
      iVar1 = FUN_00029818(param_1,0x1260,(uVar6 & 0x7fff) << 0x10 | uVar11 & 0x7fff);
      if (iVar1 < 0) goto LAB_00031e5c;
      iVar1 = 0x1264;
    }
    else {
      iVar1 = FUN_00029818(param_1,local_a4 + 0x12d00,(uVar6 & 0x7fff) << 0x10 | uVar11 & 0x7fff);
      if (iVar1 < 0) goto LAB_00031e5c;
      iVar1 = local_a4 + 0x12d20;
    }
    iVar1 = FUN_00029818(param_1,iVar1,local_90 & 0x7fff | (local_8c & 0x7fff) << 0x10);
    if (iVar1 < 0) goto LAB_00031e5c;
    if (*(int *)(param_4 + 0x2168) == 0) {
      if ((*(uint *)(param_4 + 0x1644) & 0x3ffffffd) == 1) {
        iVar1 = 0x1634;
        iVar2 = 0x1630;
      }
      else {
        iVar1 = 0x1630;
        iVar2 = 0x1634;
      }
      bVar14 = SBORROW4(local_88,local_a0);
      iVar4 = local_88 - local_a0;
      bVar12 = local_88 == local_a0;
      if ((int)local_88 <= (int)local_a0) {
        bVar14 = SBORROW4(local_9c,local_94);
        iVar4 = local_9c - local_94;
        bVar12 = local_9c == local_94;
      }
      if ((*(int *)(param_4 + iVar1) < (int)local_94 || !bVar12 && iVar4 < 0 == bVar14) ||
         (*(int *)(param_4 + iVar2) < (int)local_a0)) {
        iVar1 = -1;
        goto LAB_00031e5c;
      }
      iVar1 = FUN_00029818(param_1,local_a4 + 0x12d40,
                           (local_88 & 0x7fff) << 0x10 | local_9c & 0x7fff);
      if ((iVar1 < 0) ||
         (iVar1 = FUN_00029818(param_1,local_a4 + 0x12d60,
                               (local_a0 & 0x7fff) << 0x10 | local_94 & 0x7fff), iVar1 < 0))
      goto LAB_00031e5c;
    }
    if (!bVar13) goto LAB_00031e5c;
  }
  if (param_2 == 0) {
    iVar1 = param_3 * 0x2c0 + param_4;
    iVar1 = FUN_00029818(param_1,0x1210,
                         (uint)*(ushort *)(iVar1 + 0x22c) | *(int *)(iVar1 + 0x230) << 0x10);
    if (iVar1 < 0) goto LAB_00031e5c;
    local_a4 = 0x1214;
  }
  else {
    iVar1 = param_3 * 0x2c0 + param_4;
    iVar1 = FUN_00029818(param_1,local_a4 + 0x12a80,
                         (uint)*(ushort *)(iVar1 + 0x22c) | *(int *)(iVar1 + 0x230) << 0x10);
    if (iVar1 < 0) goto LAB_00031e5c;
    local_a4 = local_a4 + 0x12aa0;
  }
  param_4 = param_3 * 0x2c0 + param_4;
  iVar1 = FUN_00029818(param_1,local_a4,
                       *(int *)(param_4 + 0x234) - *(int *)(param_4 + 0x22c) & 0xffffU |
                       (*(int *)(param_4 + 0x238) - *(int *)(param_4 + 0x230)) * 0x10000);
LAB_00031e5c:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055550 = DAT_00055550 + 1;
  return iVar1;
}
