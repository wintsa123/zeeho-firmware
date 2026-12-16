// 功能：实现 jinit_huff_decoder：处理相关业务逻辑；调用 jpeg_alloc_huff_table、memset、memcpy，操作全局量 DAT_000451d4、DAT_000452a0，根据条件分支处理，读写参数对象字段。
// 名称：jinit_huff_decoder
// 地址：0x2aed4
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jinit_huff_decoder(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  if (*(int *)(param_1 + 0x10) == 0) {
    iVar4 = *(int *)(param_1 + 0x58);
    piVar3 = (int *)(param_1 + 0x58);
    piVar2 = (int *)(param_1 + 0x68);
  }
  else {
    iVar4 = *(int *)(param_1 + 0xb4);
    piVar3 = (int *)(param_1 + 0xb4);
    piVar2 = (int *)(param_1 + 0xc4);
  }
  if (iVar4 == 0) {
    puVar1 = (undefined4 *)jpeg_alloc_huff_table(param_1);
    *piVar3 = (int)puVar1;
    *puVar1 = 0x5010000;
    puVar1[1] = 0x1010101;
    puVar1[2] = 0x101;
    *(undefined1 *)(puVar1 + 4) = 0;
    puVar1[3] = 0;
    iVar4 = *piVar3;
    *(undefined4 *)(iVar4 + 0x15) = 0x7060504;
    *(undefined4 *)(iVar4 + 0x19) = 0xb0a0908;
    *(undefined4 *)(iVar4 + 0x11) = 0x3020100;
    memset((void *)(*piVar3 + 0x1d),0,0xf4);
    *(undefined4 *)(*piVar3 + 0x114) = 0;
    iVar4 = *piVar2;
  }
  else {
    iVar4 = *piVar2;
  }
  if (iVar4 == 0) {
    puVar1 = (undefined4 *)jpeg_alloc_huff_table(param_1);
    *piVar2 = (int)puVar1;
    puVar1[3] = 0x1000004;
    puVar1[1] = 0x4020303;
    *(undefined1 *)(puVar1 + 4) = 0x7d;
    puVar1[2] = 0x4050503;
    *puVar1 = 0x1020000;
    memcpy((void *)(*piVar2 + 0x11),&DAT_000451d4,0xa2);
    memset((void *)(*piVar2 + 0xb3),0,0x5e);
    *(undefined4 *)(*piVar2 + 0x114) = 0;
    iVar4 = piVar3[1];
  }
  else {
    iVar4 = piVar3[1];
  }
  if (iVar4 == 0) {
    puVar1 = (undefined4 *)jpeg_alloc_huff_table(param_1);
    piVar3[1] = (int)puVar1;
    *puVar1 = 0x1030000;
    puVar1[1] = 0x1010101;
    puVar1[2] = 0x1010101;
    *(undefined1 *)(puVar1 + 4) = 0;
    puVar1[3] = 0;
    iVar4 = piVar3[1];
    *(undefined4 *)(iVar4 + 0x15) = 0x7060504;
    *(undefined4 *)(iVar4 + 0x19) = 0xb0a0908;
    *(undefined4 *)(iVar4 + 0x11) = 0x3020100;
    memset((void *)(piVar3[1] + 0x1d),0,0xf4);
    iVar4 = piVar2[1];
    *(undefined4 *)(piVar3[1] + 0x114) = 0;
  }
  else {
    iVar4 = piVar2[1];
  }
  if (iVar4 == 0) {
    puVar1 = (undefined4 *)jpeg_alloc_huff_table(param_1);
    piVar2[1] = (int)puVar1;
    puVar1[3] = 0x2010004;
    puVar1[1] = 0x3040402;
    *(undefined1 *)(puVar1 + 4) = 0x77;
    puVar1[2] = 0x4050704;
    *puVar1 = 0x1020000;
    memcpy((void *)(piVar2[1] + 0x11),&DAT_000452a0,0xa2);
    memset((void *)(piVar2[1] + 0xb3),0,0x5e);
    *(undefined4 *)(piVar2[1] + 0x114) = 0;
  }
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0xe8);
  *(undefined4 **)(param_1 + 0x1bc) = puVar1;
  *puVar1 = 0x2a0a9;
  puVar1[1] = 0x2a579;
  puVar1[10] = 0;
  puVar1[0xb] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[0xc] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[0xd] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar1[0xe] = 0;
  puVar1[0xf] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[0x10] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[0x11] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}
