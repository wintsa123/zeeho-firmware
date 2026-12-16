// 功能：初始化 trx_cfg_8733b。
// 名称：init_trx_cfg_8733b
// 地址：0xc4c24
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int init_trx_cfg_8733b(uint *param_1,uint param_2)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  byte bVar4;
  int iVar5;
  short sVar6;
  undefined1 uVar7;
  short sVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined *puVar11;
  uint uVar12;
  code *pcVar13;
  uint uVar14;

  uVar14 = param_1[0x41];
  param_1[0x70] = param_2;
  (**(code **)(param_1[0x42] + 0x6c))(param_1[0x3f],0,3,"[TRACE]%s ===>\n","init_trx_cfg_8733b");
  uVar12 = param_1[0x6f];
  if (uVar12 == 2) {
    puVar10 = &DAT_001b4dbc;
  }
  else if (uVar12 == 0) {
    puVar10 = &DAT_001b4e64;
  }
  else {
    if (uVar12 != 1) {
      iVar5 = 1;
      goto LAB_000c505e;
    }
    cVar1 = *(char *)((int)param_1 + 499);
    if (cVar1 == '\x02') {
      puVar10 = &_LANCHOR1;
    }
    else if (cVar1 == '\x03') {
      puVar10 = &DAT_001b4d14;
    }
    else {
      if (cVar1 != '\x04') {
        (**(code **)(param_1[0x42] + 0x6c))(param_1[0x3f],0,1,"[ERR]interface not support\n");
        iVar5 = 1;
        goto LAB_000c505e;
      }
      puVar10 = &DAT_001b4f0c;
    }
  }
  uVar12 = param_1[0x41];
  iVar5 = rqpn_parser_87xx(param_1,param_2,puVar10);
  if (iVar5 != 0) {
LAB_000c505e:
    (**(code **)(param_1[0x42] + 0x6c))(param_1[0x3f],0,1,"[ERR]queue mapping\n");
    return iVar5;
  }
  (**(code **)(uVar12 + 0xd4))
            (param_1,0x10c,
             (*param_1 & 3) << 4 |
             (param_1[4] & 3) << 0xc | (param_1[3] & 3) << 10 | (param_1[5] & 3) << 0xe |
             (param_1[2] & 3) << 8 | (param_1[1] & 3) << 6);
  (**(code **)(uVar14 + 0xcc))(param_1,0x100,0);
  (**(code **)(uVar14 + 0xcc))(param_1,0x100,0xff);
  uVar12 = param_1[0x41];
  if (param_1[0x7b] - 1 < 2) {
    uVar9 = 0x6000;
    uVar14 = uVar9;
  }
  else if (param_1[0x7b] - 3 < 2) {
    uVar9 = 0x8000;
    uVar14 = 0x4000;
  }
  else {
    uVar9 = 0x4000;
    uVar14 = 0x8000;
  }
  if (param_1[0x7a] != 0) {
    uVar9 = 0x4000;
    uVar14 = 0x4000;
  }
  param_1[0x29] = uVar14;
  param_1[0x2a] = uVar9;
  uVar14 = uVar14 >> 7;
  sVar8 = (short)uVar14;
  *(short *)(param_1 + 0x71) = sVar8;
  sVar2 = (short)param_1[0x72];
  if (param_2 == 5) {
    sVar6 = sVar2 + 0x61;
  }
  else {
    sVar6 = sVar2 + 0xc;
  }
  *(short *)((int)param_1 + 0x1c6) = sVar6;
  if (*(ushort *)((int)param_1 + 0x1c6) <= uVar14) {
    uVar14 = uVar14 - *(ushort *)((int)param_1 + 0x1c6);
    uVar3 = (undefined2)uVar14;
    *(undefined2 *)((int)param_1 + 0x1ca) = uVar3;
    *(undefined2 *)((int)param_1 + 0x1d6) = uVar3;
    sVar6 = sVar8 + -4;
    *(short *)(param_1 + 0x79) = sVar6;
    *(short *)((int)param_1 + 0x1e2) = sVar6;
    *(short *)(param_1 + 0x78) = sVar6;
    *(short *)((int)param_1 + 0x1de) = sVar6;
    sVar8 = sVar8 + -0xc;
    *(short *)(param_1 + 0x77) = sVar8;
    *(short *)((int)param_1 + 0x1da) = sVar8;
    sVar8 = sVar8 - sVar2;
    if (param_2 == 5) {
      sVar8 = sVar8 + -0x55;
    }
    *(short *)(param_1 + 0x76) = sVar8;
    if ((uint)(ushort)param_1[0x76] == (uVar14 & 0xffff)) {
      uVar14 = param_1[0x6f];
      if (uVar14 == 2) {
        puVar11 = &DAT_001b5134;
      }
      else if (uVar14 == 0) {
        puVar11 = &DAT_001b50d4;
      }
      else {
        if (uVar14 != 1) {
          iVar5 = 1;
          goto LAB_000c5042;
        }
        cVar1 = *(char *)((int)param_1 + 499);
        if (cVar1 == '\x02') {
          puVar11 = &DAT_001b5014;
        }
        else if (cVar1 == '\x03') {
          puVar11 = &DAT_001b4fb4;
        }
        else {
          if (cVar1 != '\x04') {
            (**(code **)(param_1[0x42] + 0x6c))(param_1[0x3f],0,1,"[ERR]interface not support\n");
            iVar5 = 1;
            goto LAB_000c5042;
          }
          puVar11 = &DAT_001b5074;
        }
      }
      iVar5 = pg_num_parser_87xx(param_1,param_2,puVar11);
      if (iVar5 == 0) {
        (**(code **)(param_1[0x42] + 0x6c))(param_1[0x3f],0,3,"[TRACE]Set FIFO page\n");
        (**(code **)(uVar12 + 0xdc))
                  (param_1,0x200,
                   (uint)(ushort)param_1[0x73] +
                   (uint)*(ushort *)((int)param_1 + 0x1ce) * 0x100 +
                   (uint)(ushort)param_1[0x75] * 0x10000);
        (**(code **)(uVar12 + 0xdc))(param_1,0x214,param_1[0x74]);
        (**(code **)(uVar12 + 0xcc))(param_1,0x203,0x80);
        *(short *)(param_1 + 0x32) = (short)param_1[0x73];
        *(short *)((int)param_1 + 0xca) = (short)param_1[0x74];
        *(undefined2 *)(param_1 + 0x33) = *(undefined2 *)((int)param_1 + 0x1ce);
        *(short *)((int)param_1 + 0xce) = (short)param_1[0x75];
        *(undefined2 *)(param_1 + 0x34) = *(undefined2 *)((int)param_1 + 0x1d2);
        (**(code **)(uVar12 + 0xcc))(param_1,0x209,*(undefined1 *)((int)param_1 + 0x1d6));
        if (param_1[0x6f] == 2) {
          (**(code **)(uVar12 + 0xcc))(param_1,0x425,*(ushort *)((int)param_1 + 0x1d6) >> 8);
          (**(code **)(uVar12 + 0xcc))(param_1,0x424,*(undefined1 *)((int)param_1 + 0x1d6));
        }
        else {
          (**(code **)(uVar12 + 0xcc))(param_1,0x424,*(undefined1 *)((int)param_1 + 0x1d6));
        }
        (**(code **)(uVar12 + 0xcc))(param_1,0x455,*(undefined1 *)((int)param_1 + 0x1d6));
        (**(code **)(uVar12 + 0xd4))(param_1,0x116,param_1[0x2a] - 0x101 & 0xffff);
        if (param_1[0x6f] == 1) {
          uVar14 = (**(code **)(uVar12 + 200))(param_1,0x208);
          (**(code **)(uVar12 + 0xcc))(param_1,0x208,uVar14 & 0xf | 0x30);
          pcVar13 = *(code **)(uVar12 + 0xcc);
          bVar4 = (**(code **)(uVar12 + 200))(param_1,0x20d);
          (*pcVar13)(param_1,0x20d,bVar4 | 2);
        }
        pcVar13 = *(code **)(uVar12 + 0xdc);
        uVar14 = (**(code **)(uVar12 + 0xd8))(param_1,0x224);
        (*pcVar13)(param_1,0x224,uVar14 | 0x10000);
        iVar5 = 1000;
        do {
          uVar14 = (**(code **)(uVar12 + 0xd8))(param_1,0x224);
          if ((uVar14 & 0x10000) == 0) {
            if (param_2 == 5) {
              (**(code **)(uVar12 + 0xcc))(param_1,0x45d,*(undefined1 *)((int)param_1 + 0x1d6));
              uVar7 = 3;
            }
            else if (param_2 == 4) {
              uVar7 = 0xb;
            }
            else {
              uVar7 = 0;
            }
            *(undefined1 *)((int)param_1 + 0xbf) = uVar7;
            (**(code **)(uVar12 + 0xcc))(param_1,0x103);
            (**(code **)(param_1[0x42] + 0x6c))
                      (param_1[0x3f],0,3,"[TRACE]%s <===\n","init_trx_cfg_8733b");
            return 0;
          }
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        iVar5 = 10;
      }
      goto LAB_000c5042;
    }
  }
  (**(code **)(param_1[0x42] + 0x6c))(param_1[0x3f],0,1,"[ERR]set trx fifo!!\n");
  iVar5 = 0x4f;
LAB_000c5042:
  (**(code **)(param_1[0x42] + 0x6c))(param_1[0x3f],0,1,"[ERR]priority queue cfg\n");
  return iVar5;
}
