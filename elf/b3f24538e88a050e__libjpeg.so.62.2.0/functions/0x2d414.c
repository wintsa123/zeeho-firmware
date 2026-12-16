// 功能：实现 jinit_marker_reader：处理相关业务逻辑；操作全局量 LAB_0002c3e8_1，读写参数对象字段，使用常量 0x1b8、0x2c6ad、0x2d2e9。
// 名称：jinit_marker_reader
// 地址：0x2d414
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jinit_marker_reader(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  puVar4 = (undefined4 *)
           (*(code *)**(undefined4 **)(param_1 + 4))
                     (param_1,0,0xac,(code *)**(undefined4 **)(param_1 + 4),param_4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 **)(param_1 + 0x1b8) = puVar4;
  *puVar4 = &LAB_0002c3e8_1;
  puVar4[1] = 0x2c6ad;
  puVar4[2] = 0x2d2e9;
  puVar4[7] = 0x2c2a5;
  puVar4[0x18] = 0;
  puVar4[8] = 0x2c2a5;
  puVar4[9] = 0x2c2a5;
  puVar4[10] = 0x2c2a5;
  puVar4[0xb] = 0x2c2a5;
  puVar4[0xc] = 0x2c2a5;
  puVar4[0xd] = 0x2c2a5;
  puVar4[0xe] = 0x2c2a5;
  puVar4[0xf] = 0x2c2a5;
  puVar4[0x10] = 0x2c2a5;
  puVar4[0x11] = 0x2c2a5;
  puVar4[0x12] = 0x2c2a5;
  puVar4[0x13] = 0x2c2a5;
  puVar4[0x14] = 0x2c2a5;
  puVar4[0x15] = 0x2c2a5;
  puVar4[0x16] = 0x2c2a5;
  puVar4[0x17] = 0x2c2a5;
  puVar4[0x19] = 0;
  puVar4[0x1a] = uVar1;
  puVar4[0x1b] = uVar2;
  puVar4[0x1c] = uVar3;
  puVar4[0x1d] = 0;
  puVar4[0x1e] = uVar1;
  puVar4[0x1f] = uVar2;
  puVar4[0x20] = uVar3;
  puVar4[0x21] = 0;
  puVar4[0x22] = uVar1;
  puVar4[0x23] = uVar2;
  puVar4[0x24] = uVar3;
  puVar4[0x25] = 0;
  puVar4[0x26] = uVar1;
  puVar4[0x27] = uVar2;
  puVar4[0x28] = uVar3;
  puVar4[8] = 0x2d06d;
  puVar4[0x16] = 0x2d06d;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined8 *)(puVar4 + 3) = 0;
  puVar4[6] = 0;
  puVar4[0x29] = 0;
  return;
}
