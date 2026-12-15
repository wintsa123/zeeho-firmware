// 功能：实现 jinit_huff_encoder：处理相关业务逻辑；读写参数对象字段，使用常量 0x16c、0x1d919。
// 名称：jinit_huff_encoder
// 地址：0x1dde0
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jinit_huff_encoder(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  puVar4 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x70);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 **)(param_1 + 0x16c) = puVar4;
  *puVar4 = 0x1d919;
  puVar4[0xb] = 0;
  puVar4[0xc] = uVar1;
  puVar4[0xd] = uVar2;
  puVar4[0xe] = uVar3;
  puVar4[0xf] = 0;
  puVar4[0x10] = uVar1;
  puVar4[0x11] = uVar2;
  puVar4[0x12] = uVar3;
  puVar4[0x13] = 0;
  puVar4[0x14] = uVar1;
  puVar4[0x15] = uVar2;
  puVar4[0x16] = uVar3;
  puVar4[0x17] = 0;
  puVar4[0x18] = uVar1;
  puVar4[0x19] = uVar2;
  puVar4[0x1a] = uVar3;
  return;
}
