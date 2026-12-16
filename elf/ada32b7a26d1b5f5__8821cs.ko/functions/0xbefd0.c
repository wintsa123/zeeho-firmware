// 功能：实现 pwr_seq_parser_88xx：处理相关业务逻辑；使用字符串 "[ERR]chip info!! "，并访问全局量 LAB_000bf2ac，按多分支选择处理路径，包含循环遍历。
// 名称：pwr_seq_parser_88xx
// 地址：0xbefd0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 pwr_seq_parser_88xx(int param_1,undefined4 *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  ushort *puVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  uVar6 = *(uint *)(param_1 + 0x13c);
  if (uVar6 < 6) {
    switch(uVar6) {
    case 0:
      bVar3 = 2;
      break;
    case 1:
      bVar3 = 4;
      break;
    case 2:
      bVar3 = 8;
      break;
    case 3:
      bVar3 = 0x10;
      break;
    case 4:
      bVar3 = 0x20;
      break;
    case 5:
      bVar3 = 0x40;
      break;
    default:
      goto switchD_000befe4_default;
    }
  }
  else {
    if (uVar6 != 0xff) {
switchD_000befe4_default:
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]chip info!!\n");
      return 0x50;
    }
    bVar3 = 1;
  }
  switch(*(undefined4 *)(param_1 + 0x1e0)) {
  case 0:
  case 3:
    bVar2 = 4;
    break;
  case 1:
    bVar2 = 2;
    break;
  case 2:
    bVar2 = 1;
    break;
  default:
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]interface!!\n");
    return 0x50;
  }
  puVar8 = (ushort *)*param_2;
  if (puVar8 == (ushort *)0x0) {
    return 0;
  }
LAB_000bf2ac:
  iVar12 = *(int *)(param_1 + 0x128);
  do {
    if (((bVar2 & *(byte *)((int)puVar8 + 3)) != 0) && ((bVar3 & (byte)puVar8[1]) != 0)) {
      switch((byte)puVar8[2] >> 4) {
      case 0:
        break;
      case 1:
        uVar6 = (uint)*puVar8;
        if ((puVar8[2] & 0xf) == 3) {
          uVar6 = uVar6 | 0x10250000;
        }
        bVar5 = (**(code **)(iVar12 + 200))(param_1,uVar6);
        (**(code **)(iVar12 + 0xcc))
                  (param_1,uVar6,((byte)puVar8[3] ^ bVar5) & *(byte *)((int)puVar8 + 5) ^ bVar5);
        break;
      case 2:
        iVar11 = *(int *)(param_1 + 0x128);
        iVar7 = *(int *)(param_1 + 0x1e0);
        uVar6 = (uint)*puVar8;
        if ((puVar8[2] & 0xf) == 3) {
          uVar6 = uVar6 | 0x10250000;
        }
        iVar10 = 20000;
        bVar5 = 0;
        while( true ) {
          bVar4 = (**(code **)(iVar11 + 200))(param_1,uVar6);
          bVar4 = bVar4 & *(byte *)((int)puVar8 + 5);
          if (bVar4 == (*(byte *)((int)puVar8 + 5) & (byte)puVar8[3])) break;
          iVar10 = iVar10 + -1;
          if (iVar10 == 0) {
            bVar1 = (bool)(bVar5 ^ 1);
            if (iVar7 != 0) {
              bVar1 = false;
            }
            if (!bVar1) {
              (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                        (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]polling to!!\n");
              (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                        (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]cmd offset:%X\n",*puVar8);
              (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                        (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]cmd value:%X\n",(char)puVar8[3])
              ;
              (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                        (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]cmd msk:%X\n",
                         *(undefined1 *)((int)puVar8 + 5));
              (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                        (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]offset = %X\n",uVar6);
              (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                        (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]value = %X\n",bVar4);
              uVar9 = 0x28;
              goto LAB_000bf1cc;
            }
            _LANCHOR1 = _LANCHOR1 + 1;
            (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                      (*(undefined4 *)(param_1 + 0x120),0,2,"[WARN]PCIE stats:%d\n",_LANCHOR1);
            bVar5 = (**(code **)(iVar11 + 200))(param_1,4);
            (**(code **)(iVar11 + 0xcc))(param_1,4,bVar5 | 8);
            (**(code **)(iVar11 + 0xcc))(param_1,4,bVar5 & 0xf7);
            iVar10 = 20000;
            bVar5 = 1;
          }
          else {
            (**(code **)(*(int *)(param_1 + 300) + 0x58))(*(undefined4 *)(param_1 + 0x120),0x32);
          }
        }
        break;
      case 3:
        if ((char)puVar8[3] == '\0') {
          (**(code **)(*(int *)(param_1 + 300) + 0x58))(*(undefined4 *)(param_1 + 0x120),*puVar8);
        }
        else {
          (**(code **)(*(int *)(param_1 + 300) + 0x58))
                    (*(undefined4 *)(param_1 + 0x120),(uint)*puVar8 * 1000);
        }
        break;
      case 4:
        goto switchD_000bf0e4_caseD_4;
      default:
        uVar9 = 0x29;
LAB_000bf1cc:
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]pwr sub seq!!\n");
        return uVar9;
      }
    }
    puVar8 = puVar8 + 4;
  } while( true );
switchD_000bf0e4_caseD_4:
  param_2 = param_2 + 1;
  puVar8 = (ushort *)*param_2;
  if (puVar8 == (ushort *)0x0) {
    return 0;
  }
  goto LAB_000bf2ac;
}
