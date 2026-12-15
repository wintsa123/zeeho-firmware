// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x100。
// 名称：FUN_00014866
// 地址：0x14866
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_00014866(ushort *param_1,int param_2,ushort *param_3,undefined4 param_4)

{
  ushort uVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;

  *param_1 = (ushort)param_4;
  param_1[1] = (ushort)((uint)param_4 >> 0x10);
  param_1[2] = *param_3;
  param_1[3] = param_3[1];
  param_1[4] = param_3[2];
  uVar4 = 0;
  do {
    uVar1 = param_1[4];
    uVar6 = uVar4 & 1;
    iVar7 = param_2 + uVar6 * 2;
    uVar8 = (uint)*(byte *)(param_2 + uVar6 * 2);
    iVar5 = uVar6 * 2 + 1;
    uVar3 = (*(ushort *)
              (&_LANCHOR1 +
              (((int)(uVar1 ^ uVar8 ^ (uint)*(byte *)(param_2 + iVar5) << 8) >> 8) + 0x100) * 2) ^
            *(ushort *)(&_LANCHOR1 + ((uVar1 ^ uVar8) & 0xff) * 2)) + *param_1;
    *param_1 = uVar3;
    uVar3 = (*(ushort *)
              (&_LANCHOR1 + (((int)(uint)(*(ushort *)(iVar7 + 4) ^ uVar3) >> 8) + 0x100) * 2) ^
            *(ushort *)(&_LANCHOR1 + (((uint)uVar3 ^ (uint)*(byte *)(iVar7 + 4)) & 0xff) * 2)) +
            param_1[1];
    param_1[1] = uVar3;
    uVar3 = (*(ushort *)
              (&_LANCHOR1 + (((int)(uint)(*(ushort *)(iVar7 + 8) ^ uVar3) >> 8) + 0x100) * 2) ^
            *(ushort *)(&_LANCHOR1 + (((uint)uVar3 ^ (uint)*(byte *)(iVar7 + 8)) & 0xff) * 2)) +
            param_1[2];
    param_1[2] = uVar3;
    uVar3 = (*(ushort *)
              (&_LANCHOR1 + (((int)(uint)(*(ushort *)(iVar7 + 0xc) ^ uVar3) >> 8) + 0x100) * 2) ^
            *(ushort *)(&_LANCHOR1 + (((uint)uVar3 ^ (uint)*(byte *)(iVar7 + 0xc)) & 0xff) * 2)) +
            param_1[3];
    param_1[3] = uVar3;
    bVar2 = *(byte *)(param_2 + uVar6 * 2);
    param_1[4] = uVar1 + (short)uVar4 +
                 (*(ushort *)(&_LANCHOR1 + (((uint)uVar3 ^ (uint)bVar2) & 0xff) * 2) ^
                 *(ushort *)
                  (&_LANCHOR1 +
                  (((int)(uint)(ushort)(CONCAT11(*(undefined1 *)(param_2 + iVar5),bVar2) ^ uVar3) >>
                   8) + 0x100) * 2));
    uVar4 = uVar4 + 1;
  } while (uVar4 != 8);
  return;
}
