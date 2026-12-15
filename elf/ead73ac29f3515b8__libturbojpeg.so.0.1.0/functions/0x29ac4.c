// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001ef30、memset、memcpy，操作全局量 DAT_0004f254、DAT_0004f320，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00029ac4
// 地址：0x29ac4
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00029ac4(int param_1)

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
    puVar1 = (undefined4 *)FUN_0001ef30(param_1);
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
    puVar1 = (undefined4 *)FUN_0001ef30(param_1);
    *piVar2 = (int)puVar1;
    puVar1[3] = 0x1000004;
    puVar1[1] = 0x4020303;
    *(undefined1 *)(puVar1 + 4) = 0x7d;
    puVar1[2] = 0x4050503;
    *puVar1 = 0x1020000;
    memcpy((void *)(*piVar2 + 0x11),&DAT_0004f254,0xa2);
    memset((void *)(*piVar2 + 0xb3),0,0x5e);
    *(undefined4 *)(*piVar2 + 0x114) = 0;
    iVar4 = piVar3[1];
  }
  else {
    iVar4 = piVar3[1];
  }
  if (iVar4 == 0) {
    puVar1 = (undefined4 *)FUN_0001ef30(param_1);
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
    puVar1 = (undefined4 *)FUN_0001ef30(param_1);
    piVar2[1] = (int)puVar1;
    puVar1[3] = 0x2010004;
    puVar1[1] = 0x3040402;
    *(undefined1 *)(puVar1 + 4) = 0x77;
    puVar1[2] = 0x4050704;
    *puVar1 = 0x1020000;
    memcpy((void *)(piVar2[1] + 0x11),&DAT_0004f320,0xa2);
    memset((void *)(piVar2[1] + 0xb3),0,0x5e);
    *(undefined4 *)(piVar2[1] + 0x114) = 0;
  }
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0xe8);
  *(undefined4 **)(param_1 + 0x1bc) = puVar1;
  *puVar1 = 0x28c99;
  puVar1[1] = 0x29169;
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
