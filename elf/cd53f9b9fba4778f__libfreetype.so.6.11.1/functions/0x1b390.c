// 功能：实现 FT_Stream_ReadFields：查询、读取或获取所需数据；调用 FT_Stream_EnterFrame、FT_Stream_ExitFrame、memcpy，操作全局量 LAB_0001b3ae、LAB_0001b3e6，按多分支选择处理路径，包含循环遍历。
// 名称：FT_Stream_ReadFields
// 地址：0x1b390
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Stream_ReadFields(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  uint *__src;
  uint uVar6;
  uint *puVar7;
  int iVar8;

  bVar3 = param_2 == (byte *)0x0 || param_1 == 0;
  if (param_2 == (byte *)0x0 || param_1 == 0) {
    return 6;
  }
  puVar7 = *(uint **)(param_1 + 0x20);
LAB_0001b3ae:
  do {
    pbVar4 = param_2;
    __src = puVar7;
    param_2 = pbVar4 + 4;
    bVar1 = *pbVar4;
    switch(bVar1) {
    case 4:
      iVar8 = FT_Stream_EnterFrame(param_1,*(undefined2 *)(pbVar4 + 2));
      if (iVar8 != 0) goto LAB_0001b3e6;
      bVar3 = true;
      puVar7 = *(uint **)(param_1 + 0x20);
      goto LAB_0001b3ae;
    default:
      iVar8 = 0;
      *(uint **)(param_1 + 0x20) = __src;
LAB_0001b3e6:
      if (bVar3) {
        FT_Stream_ExitFrame(param_1);
        return iVar8;
      }
      return iVar8;
    case 8:
    case 9:
      puVar7 = (uint *)((int)__src + 1);
      uVar6 = (uint)(byte)*__src;
      iVar8 = 0x18;
      break;
    case 0xc:
    case 0xd:
      iVar8 = 0x10;
      puVar7 = (uint *)((int)__src + 2);
      uVar6 = (uint)CONCAT11((byte)*__src,*(byte *)((int)__src + 1));
      break;
    case 0xe:
    case 0xf:
      iVar8 = 0x10;
      puVar7 = (uint *)((int)__src + 2);
      uVar6 = (uint)(ushort)*__src;
      break;
    case 0x10:
    case 0x11:
      puVar7 = __src + 1;
      uVar6 = *__src;
      iVar8 = 0;
      uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18;
      break;
    case 0x12:
    case 0x13:
      puVar7 = __src + 1;
      uVar6 = *__src;
      iVar8 = 0;
      break;
    case 0x14:
    case 0x15:
      puVar7 = (uint *)((int)__src + 3);
      iVar8 = 8;
      uVar6 = (uint)*(byte *)((int)__src + 1) << 8 | (uint)(byte)*__src << 0x10 |
              (uint)*(byte *)((int)__src + 2);
      break;
    case 0x16:
    case 0x17:
      iVar8 = 8;
      puVar7 = (uint *)((int)__src + 3);
      uVar6 = (uint)*(byte *)((int)__src + 1) << 8 | (uint)*(byte *)((int)__src + 2) << 0x10 |
              (uint)(byte)*__src;
      break;
    case 0x18:
    case 0x19:
      puVar7 = (uint *)((int)__src + (uint)pbVar4[1]);
      if (puVar7 <= *(uint **)(param_1 + 0x24)) goto LAB_0001b4a8;
      iVar8 = 0x55;
      goto LAB_0001b3e6;
    }
    bVar2 = pbVar4[1];
    if ((bVar1 & 1) != 0) {
      uVar6 = (int)(uVar6 << iVar8) >> iVar8;
    }
    uVar5 = (uint)*(ushort *)(pbVar4 + 2);
    if (bVar2 == 2) {
      *(short *)(param_3 + uVar5) = (short)uVar6;
    }
    else if ((bVar2 == 4) || (bVar2 != 1)) {
      *(uint *)(param_3 + uVar5) = uVar6;
    }
    else {
      *(char *)(param_3 + uVar5) = (char)uVar6;
    }
  } while( true );
LAB_0001b4a8:
  if (bVar1 == 0x18) {
    memcpy((void *)((uint)*(ushort *)(pbVar4 + 2) + param_3),__src,(uint)pbVar4[1]);
  }
  goto LAB_0001b3ae;
}
