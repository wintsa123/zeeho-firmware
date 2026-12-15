// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，操作全局量 DAT_000845fc，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0001b220
// 地址：0x1b220
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001b214) */

uint FUN_0001b220(uint *param_1,uint param_2,uint *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;

  switch(param_2) {
  case 0:
  case 10:
  case 0xb:
    uVar6 = 0;
    *(undefined2 *)(param_3 + 2) = 1;
    break;
  case 1:
    uVar6 = *param_1;
    *(undefined2 *)(param_3 + 2) = 4;
    *param_3 = (int)(char)uVar6;
    param_3[1] = (int)(char)uVar6 >> 0x1f;
    return param_2;
  case 2:
    uVar6 = *param_1;
    cVar4 = *(char *)((int)param_1 + 1);
    *(undefined2 *)(param_3 + 2) = 4;
    uVar6 = (uint)CONCAT11((char)uVar6,cVar4);
    *param_3 = uVar6;
    param_3[1] = (int)uVar6 >> 0x1f;
    return param_2;
  case 3:
    uVar5 = *(ushort *)((int)param_1 + 1);
    uVar6 = *param_1;
    *(undefined2 *)(param_3 + 2) = 4;
    uVar6 = (uVar5 & 0xff) << 8 | (uint)(uVar5 >> 8) | (int)(char)uVar6 << 0x10;
    *param_3 = uVar6;
    param_3[1] = (int)uVar6 >> 0x1f;
    return param_2;
  case 4:
    bVar1 = *(byte *)((int)param_1 + 2);
    bVar2 = *(byte *)((int)param_1 + 1);
    bVar3 = *(byte *)((int)param_1 + 3);
    uVar6 = *param_1;
    *(undefined2 *)(param_3 + 2) = 4;
    uVar6 = (uint)bVar1 << 8 | (uint)bVar2 << 0x10 | (uint)bVar3 | (int)(char)uVar6 << 0x18;
    *param_3 = uVar6;
    param_3[1] = (int)uVar6 >> 0x1f;
    return param_2;
  case 5:
    uVar6 = *param_1;
    cVar4 = *(char *)((int)param_1 + 1);
    uVar7 = *(uint *)((int)param_1 + 2);
    *(undefined2 *)(param_3 + 2) = 4;
    *param_3 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
               uVar7 >> 0x18;
    param_3[1] = (int)CONCAT11((char)uVar6,cVar4);
    return 6;
  case 6:
  case 7:
    uVar6 = param_1[1];
    uVar7 = *param_1;
    uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
            uVar6 >> 0x18;
    uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
            uVar7 >> 0x18;
    if (param_2 == 6) {
      *param_3 = uVar6;
      param_3[1] = uVar7;
      *(undefined2 *)(param_3 + 2) = 4;
      return 8;
    }
    *param_3 = uVar6;
    param_3[1] = uVar7;
    *(undefined2 *)(param_3 + 2) = 8;
    return 8;
  case 8:
  case 9:
    *param_3 = param_2 - 8;
    param_3[1] = 0;
    *(undefined2 *)(param_3 + 2) = 4;
    return 0;
  default:
    param_3[4] = (uint)param_1;
    uVar6 = param_2 - 0xc >> 1;
    param_3[3] = uVar6;
    *(undefined2 *)(param_3 + 2) = *(undefined2 *)(&DAT_000845fc + (param_2 & 1) * 2);
  }
  return uVar6;
}
