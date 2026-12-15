// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_42027fbc、FUN_4202d7f8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4202903c
// 地址：0x4202903c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202903c(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  void *__s;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint local_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint local_1c;

  puVar7 = param_1 + 7;
  uVar4 = (param_1[5] & 0x1ff) >> 3;
  __s = (void *)((int)puVar7 + uVar4 + 1);
  *(undefined1 *)((int)puVar7 + uVar4) = 0x80;
  if ((int)(0x3f - uVar4) < 8) {
    memset(__s,0,0x3f - uVar4);
    puVar6 = puVar7;
    do {
      uVar4 = *puVar6;
      puVar5 = puVar6 + 1;
      *puVar6 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                uVar4 >> 0x18;
      puVar6 = puVar5;
    } while (puVar5 != param_1 + 0x17);
    FUN_42027fbc(param_1,puVar7);
    uVar4 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar1 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar2 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar7 = 0;
    param_1[8] = uVar4;
    param_1[9] = uVar1;
    param_1[10] = uVar2;
    param_1[0xb] = 0;
    param_1[0xc] = uVar4;
    param_1[0xd] = uVar1;
    param_1[0xe] = uVar2;
    param_1[0xf] = 0;
    param_1[0x10] = uVar4;
    param_1[0x11] = uVar1;
    param_1[0x12] = uVar2;
    param_1[0x13] = 0;
    param_1[0x14] = uVar4;
  }
  else {
    memset(__s,0,0x37 - uVar4);
  }
  param_1[0x15] = param_1[6];
  param_1[0x16] = param_1[5];
  puVar6 = puVar7;
  do {
    uVar4 = *puVar6;
    puVar5 = puVar6 + 1;
    *puVar6 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18;
    puVar6 = puVar5;
  } while (param_1 + 0x15 != puVar5);
  FUN_42027fbc(param_1,puVar7);
  puVar7 = param_1;
  do {
    uVar4 = *puVar7;
    puVar6 = puVar7 + 1;
    *puVar7 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18;
    puVar7 = puVar6;
  } while (param_1 + 5 != puVar6);
  local_2c = *param_1;
  uStack_28 = param_1[1];
  uStack_24 = param_1[2];
  uStack_20 = param_1[3];
  local_1c = param_1[4];
  iVar3 = FUN_4202d7f8(param_2,&local_2c,0x14);
  if (iVar3 != 0) {
    memset(param_1,0,0x5c);
  }
  return iVar3 != 0;
}
