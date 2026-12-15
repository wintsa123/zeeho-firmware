// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001f048、FUN_0001ef30、memset、memcpy、SUB168，操作全局量 DAT_0004eebc、DAT_0004ef88，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0001f2b4
// 地址：0x1f2b4
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001f2b4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;

  iVar4 = param_1[5];
  if (iVar4 != 100) {
    puVar3 = (undefined4 *)*param_1;
    puVar3[5] = 0x14;
    puVar3[6] = iVar4;
    (*(code *)*puVar3)();
  }
  if (param_1[0x11] == 0) {
    iVar4 = (**(code **)param_1[1])(param_1,0,0x348,*(code **)param_1[1],param_4);
    param_1[0x11] = iVar4;
  }
  param_1[0xe] = 8;
  FUN_0001f048(param_1,0x4b,1);
  if (param_1[4] == 0) {
    iVar4 = param_1[0x16];
    piVar5 = param_1 + 0x16;
    piVar6 = param_1 + 0x1a;
  }
  else {
    piVar6 = param_1 + 0x31;
    iVar4 = param_1[0x2d];
    piVar5 = param_1 + 0x2d;
  }
  if (iVar4 == 0) {
    puVar3 = (undefined4 *)FUN_0001ef30(param_1);
    *piVar5 = (int)puVar3;
    *puVar3 = 0x5010000;
    puVar3[1] = 0x1010101;
    puVar3[2] = 0x101;
    *(undefined1 *)(puVar3 + 4) = 0;
    puVar3[3] = 0;
    iVar4 = *piVar5;
    *(undefined4 *)(iVar4 + 0x15) = 0x7060504;
    *(undefined4 *)(iVar4 + 0x19) = 0xb0a0908;
    *(undefined4 *)(iVar4 + 0x11) = 0x3020100;
    memset((void *)(*piVar5 + 0x1d),0,0xf4);
    *(undefined4 *)(*piVar5 + 0x114) = 0;
    iVar4 = *piVar6;
  }
  else {
    iVar4 = *piVar6;
  }
  if (iVar4 == 0) {
    puVar3 = (undefined4 *)FUN_0001ef30(param_1);
    *piVar6 = (int)puVar3;
    puVar3[1] = 0x4020303;
    puVar3[2] = 0x4050503;
    puVar3[3] = 0x1000004;
    *puVar3 = 0x1020000;
    *(undefined1 *)(puVar3 + 4) = 0x7d;
    memcpy((void *)(*piVar6 + 0x11),&DAT_0004eebc,0xa2);
    memset((void *)(*piVar6 + 0xb3),0,0x5e);
    *(undefined4 *)(*piVar6 + 0x114) = 0;
    iVar4 = piVar5[1];
  }
  else {
    iVar4 = piVar5[1];
  }
  if (iVar4 == 0) {
    puVar3 = (undefined4 *)FUN_0001ef30(param_1);
    piVar5[1] = (int)puVar3;
    *puVar3 = 0x1030000;
    puVar3[1] = 0x1010101;
    puVar3[2] = 0x1010101;
    *(undefined1 *)(puVar3 + 4) = 0;
    puVar3[3] = 0;
    iVar4 = piVar5[1];
    *(undefined4 *)(iVar4 + 0x15) = 0x7060504;
    *(undefined4 *)(iVar4 + 0x19) = 0xb0a0908;
    *(undefined4 *)(iVar4 + 0x11) = 0x3020100;
    memset((void *)(piVar5[1] + 0x1d),0,0xf4);
    *(undefined4 *)(piVar5[1] + 0x114) = 0;
    iVar4 = piVar6[1];
  }
  else {
    iVar4 = piVar6[1];
  }
  if (iVar4 == 0) {
    puVar3 = (undefined4 *)FUN_0001ef30(param_1);
    piVar6[1] = (int)puVar3;
    puVar3[3] = 0x2010004;
    puVar3[1] = 0x3040402;
    *(undefined1 *)(puVar3 + 4) = 0x77;
    puVar3[2] = 0x4050704;
    *puVar3 = 0x1020000;
    memcpy((void *)(piVar6[1] + 0x11),&DAT_0004ef88,0xa2);
    memset((void *)(piVar6[1] + 0xb3),0,0x5e);
    *(undefined4 *)(piVar6[1] + 0x114) = 0;
  }
  auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_8_ = 0x101010101010101;
  auVar1 = auVar1 << 0x40 | auVar1;
  auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar2._0_8_ = 0x505050505050505;
  auVar2 = auVar2 << 0x40 | auVar2;
  param_1[0x1e] = 0;
  param_1[0x1f] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x20] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x21] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x22] = *(int *)auVar1;
  param_1[0x23] = *(int *)(auVar1 + (undefined1  [16])0x4);
  param_1[0x24] = *(int *)(auVar1 + (undefined1  [16])0x8);
  param_1[0x25] = *(int *)(auVar1 + (undefined1  [16])0xc);
  param_1[0x26] = *(int *)auVar2;
  param_1[0x27] = *(int *)(auVar2 + (undefined1  [16])0x4);
  param_1[0x28] = *(int *)(auVar2 + (undefined1  [16])0x8);
  param_1[0x29] = *(int *)(auVar2 + (undefined1  [16])0xc);
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  if (8 < param_1[0xe]) {
    param_1[0x2e] = (uint)(8 < param_1[0xe]);
  }
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  *(undefined1 *)((int)param_1 + 0xd6) = 0;
  *(undefined2 *)(param_1 + 0x35) = 0x101;
  param_1[0x36] = 0x10001;
  switch(param_1[10]) {
  case 0:
    FUN_0001f064(param_1,0);
    return;
  case 1:
    FUN_0001f064(param_1,1);
    return;
  case 2:
  case 3:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    FUN_0001f064(param_1,3);
    return;
  case 4:
    FUN_0001f064(param_1,4);
    return;
  case 5:
    FUN_0001f064(param_1,5);
    return;
  default:
    puVar3 = (undefined4 *)*param_1;
    puVar3[5] = 9;
                    /* WARNING: Could not recover jumptable at 0x0001f2b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar3)();
    return;
  }
}
