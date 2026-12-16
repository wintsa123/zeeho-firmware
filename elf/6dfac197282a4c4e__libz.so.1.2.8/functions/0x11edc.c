// 功能：实现 crc32：处理相关业务逻辑；操作全局量 LAB_00011f46、DAT_00018ae0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：crc32
// 地址：0x11edc
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

uint crc32(uint param_1,uint *param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;

  if (param_2 == (uint *)0x0) {
    return 0;
  }
  param_1 = ~param_1;
  while( true ) {
    if (param_3 == 0) goto LAB_00011f46;
    if (((uint)param_2 & 3) == 0) break;
    param_3 = param_3 - 1;
    param_1 = *(uint *)(&DAT_00018ae0 + (((byte)*param_2 ^ param_1) & 0xff) * 4) ^ param_1 >> 8;
    param_2 = (uint *)((int)param_2 + 1);
  }
  puVar5 = param_2;
  for (uVar4 = param_3; 0x1f < uVar4; uVar4 = uVar4 - 0x20) {
    param_1 = *puVar5 ^ param_1;
    uVar3 = *(uint *)(&DAT_00018ae0 + (((param_1 & 0xffffff) >> 0x10) + 0x100) * 4) ^
            *(uint *)(&DAT_00018ae0 + (((param_1 & 0xffff) >> 8) + 0x200) * 4) ^
            *(uint *)(&DAT_00018ae0 + ((param_1 & 0xff) + 0x300) * 4) ^
            *(uint *)(&DAT_00018ae0 + (param_1 >> 0x18) * 4) ^ puVar5[1];
    uVar3 = *(uint *)(&DAT_00018ae0 + (((uVar3 & 0xffffff) >> 0x10) + 0x100) * 4) ^
            *(uint *)(&DAT_00018ae0 + (((uVar3 & 0xffff) >> 8) + 0x200) * 4) ^
            *(uint *)(&DAT_00018ae0 + ((uVar3 & 0xff) + 0x300) * 4) ^
            *(uint *)(&DAT_00018ae0 + (uVar3 >> 0x18) * 4) ^ puVar5[2];
    uVar3 = *(uint *)(&DAT_00018ae0 + (((uVar3 & 0xffffff) >> 0x10) + 0x100) * 4) ^
            *(uint *)(&DAT_00018ae0 + (((uVar3 & 0xffff) >> 8) + 0x200) * 4) ^
            *(uint *)(&DAT_00018ae0 + ((uVar3 & 0xff) + 0x300) * 4) ^
            *(uint *)(&DAT_00018ae0 + (uVar3 >> 0x18) * 4) ^ puVar5[3];
    uVar3 = *(uint *)(&DAT_00018ae0 + (((uVar3 & 0xffffff) >> 0x10) + 0x100) * 4) ^
            *(uint *)(&DAT_00018ae0 + (((uVar3 & 0xffff) >> 8) + 0x200) * 4) ^
            *(uint *)(&DAT_00018ae0 + ((uVar3 & 0xff) + 0x300) * 4) ^
            *(uint *)(&DAT_00018ae0 + (uVar3 >> 0x18) * 4) ^ puVar5[4];
    uVar3 = *(uint *)(&DAT_00018ae0 + (((uVar3 & 0xffffff) >> 0x10) + 0x100) * 4) ^
            *(uint *)(&DAT_00018ae0 + (((uVar3 & 0xffff) >> 8) + 0x200) * 4) ^
            *(uint *)(&DAT_00018ae0 + ((uVar3 & 0xff) + 0x300) * 4) ^
            *(uint *)(&DAT_00018ae0 + (uVar3 >> 0x18) * 4) ^ puVar5[5];
    uVar3 = *(uint *)(&DAT_00018ae0 + (((uVar3 & 0xffffff) >> 0x10) + 0x100) * 4) ^
            *(uint *)(&DAT_00018ae0 + (((uVar3 & 0xffff) >> 8) + 0x200) * 4) ^
            *(uint *)(&DAT_00018ae0 + ((uVar3 & 0xff) + 0x300) * 4) ^
            *(uint *)(&DAT_00018ae0 + (uVar3 >> 0x18) * 4) ^ puVar5[6];
    uVar3 = *(uint *)(&DAT_00018ae0 + (((uVar3 & 0xffffff) >> 0x10) + 0x100) * 4) ^
            *(uint *)(&DAT_00018ae0 + ((uVar3 & 0xff) + 0x300) * 4) ^
            *(uint *)(&DAT_00018ae0 + (uVar3 >> 0x18) * 4) ^ puVar5[7] ^
            *(uint *)(&DAT_00018ae0 + (((uVar3 & 0xffff) >> 8) + 0x200) * 4);
    param_1 = *(uint *)(&DAT_00018ae0 + (((uVar3 & 0xffffff) >> 0x10) + 0x100) * 4) ^
              *(uint *)(&DAT_00018ae0 + ((uVar3 & 0xff) + 0x300) * 4) ^
              *(uint *)(&DAT_00018ae0 + (uVar3 >> 0x18) * 4) ^
              *(uint *)(&DAT_00018ae0 + (((uVar3 & 0xffff) >> 8) + 0x200) * 4);
    puVar5 = puVar5 + 8;
  }
  uVar4 = (param_3 >> 5) * -0x20 + param_3;
  param_2 = (uint *)((int)param_2 + (param_3 & 0xffffffe0));
  puVar5 = (uint *)((uVar4 & 0xfffffffc) + (int)param_2);
  for (; puVar5 != param_2; param_2 = param_2 + 1) {
    param_1 = *param_2 ^ param_1;
    param_1 = *(uint *)(&DAT_00018ae0 + (((param_1 & 0xffffff) >> 0x10) + 0x100) * 4) ^
              *(uint *)(&DAT_00018ae0 + (((param_1 & 0xffff) >> 8) + 0x200) * 4) ^
              *(uint *)(&DAT_00018ae0 + ((param_1 & 0xff) + 0x300) * 4) ^
              *(uint *)(&DAT_00018ae0 + (param_1 >> 0x18) * 4);
  }
  iVar2 = (uVar4 >> 2) * -4 + uVar4;
  if (iVar2 != 0) {
    puVar5 = param_2;
    do {
      puVar1 = (uint *)((int)puVar5 + 1);
      param_1 = *(uint *)(&DAT_00018ae0 + (((byte)*puVar5 ^ param_1) & 0xff) * 4) ^ param_1 >> 8;
      puVar5 = puVar1;
    } while ((uint *)(iVar2 + (int)param_2) != puVar1);
  }
LAB_00011f46:
  return ~param_1;
}
