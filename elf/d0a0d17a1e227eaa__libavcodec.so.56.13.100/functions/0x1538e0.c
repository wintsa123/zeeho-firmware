// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，读写参数对象字段。
// 名称：FUN_001538e0
// 地址：0x1538e0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001538e0(short *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  param_3 = param_3 & 0xfffffffe;
  uVar5 = *param_2;
  uVar3 = param_2[2];
  param_1[1] = (short)param_2[1] + param_1[1];
  uVar4 = param_2[3];
  param_1[2] = (short)uVar3 + param_1[2];
  uVar3 = param_2[4];
  param_1[3] = (short)uVar4 + param_1[3];
  uVar4 = param_2[5];
  param_1[4] = (short)uVar3 + param_1[4];
  uVar3 = param_2[6];
  param_1[5] = (short)uVar4 + param_1[5];
  uVar4 = param_2[7];
  param_1[6] = (short)uVar3 + param_1[6];
  *param_1 = (short)uVar5 + *param_1;
  uVar3 = param_2[8];
  param_1[7] = (short)uVar4 + param_1[7];
  iVar1 = param_3 * 3;
  uVar4 = param_2[9];
  *(short *)((int)param_1 + param_3) = (short)uVar3 + *(short *)((int)param_1 + param_3);
  *(short *)((int)param_1 + param_3 + 2) = (short)uVar4 + *(short *)((int)param_1 + param_3 + 2);
  *(short *)((int)param_1 + param_3 + 4) =
       (short)param_2[10] + *(short *)((int)param_1 + param_3 + 4);
  uVar4 = param_2[0xc];
  *(short *)((int)param_1 + param_3 + 6) =
       (short)param_2[0xb] + *(short *)((int)param_1 + param_3 + 6);
  *(short *)((int)param_1 + param_3 + 10) =
       (short)param_2[0xd] + *(short *)((int)param_1 + param_3 + 10);
  uVar3 = param_2[0xe];
  *(short *)((int)param_1 + param_3 + 8) = (short)uVar4 + *(short *)((int)param_1 + param_3 + 8);
  uVar4 = param_2[0xf];
  *(short *)((int)param_1 + param_3 + 0xc) = *(short *)((int)param_1 + param_3 + 0xc) + (short)uVar3
  ;
  uVar3 = param_2[0x10];
  *(short *)((int)param_1 + param_3 + 0xe) = *(short *)((int)param_1 + param_3 + 0xe) + (short)uVar4
  ;
  param_1[param_3] = (short)uVar3 + param_1[param_3];
  uVar3 = param_2[0x12];
  param_1[param_3 + 1] = (short)param_2[0x11] + param_1[param_3 + 1];
  uVar4 = param_2[0x13];
  param_1[param_3 + 2] = (short)uVar3 + param_1[param_3 + 2];
  uVar3 = param_2[0x14];
  param_1[param_3 + 3] = (short)uVar4 + param_1[param_3 + 3];
  param_1[param_3 + 4] = (short)uVar3 + param_1[param_3 + 4];
  param_1[param_3 + 5] = (short)param_2[0x15] + param_1[param_3 + 5];
  uVar3 = param_2[0x17];
  param_1[param_3 + 6] = param_1[param_3 + 6] + (short)param_2[0x16];
  uVar4 = param_2[0x18];
  param_1[param_3 + 7] = param_1[param_3 + 7] + (short)uVar3;
  *(short *)((int)param_1 + param_3 * 3) = (short)uVar4 + *(short *)((int)param_1 + param_3 * 3);
  uVar3 = param_2[0x1a];
  *(short *)((int)param_1 + iVar1 + 2) = (short)param_2[0x19] + *(short *)((int)param_1 + iVar1 + 2)
  ;
  uVar4 = param_2[0x1b];
  *(short *)((int)param_1 + iVar1 + 4) = (short)uVar3 + *(short *)((int)param_1 + iVar1 + 4);
  uVar3 = param_2[0x1c];
  *(short *)((int)param_1 + iVar1 + 6) = (short)uVar4 + *(short *)((int)param_1 + iVar1 + 6);
  uVar4 = param_2[0x1d];
  *(short *)((int)param_1 + iVar1 + 8) = (short)uVar3 + *(short *)((int)param_1 + iVar1 + 8);
  uVar3 = param_2[0x1e];
  *(short *)((int)param_1 + iVar1 + 10) = (short)uVar4 + *(short *)((int)param_1 + iVar1 + 10);
  uVar4 = param_2[0x1f];
  *(short *)((int)param_1 + iVar1 + 0xc) = (short)uVar3 + *(short *)((int)param_1 + iVar1 + 0xc);
  iVar2 = param_3 * 5;
  uVar3 = param_2[0x20];
  *(short *)((int)param_1 + iVar1 + 0xe) = *(short *)((int)param_1 + iVar1 + 0xe) + (short)uVar4;
  param_1[param_3 * 2] = (short)uVar3 + param_1[param_3 * 2];
  uVar3 = param_2[0x22];
  param_1[param_3 * 2 + 1] = (short)param_2[0x21] + param_1[param_3 * 2 + 1];
  uVar4 = param_2[0x23];
  param_1[param_3 * 2 + 2] = (short)uVar3 + param_1[param_3 * 2 + 2];
  uVar3 = param_2[0x24];
  param_1[param_3 * 2 + 3] = (short)uVar4 + param_1[param_3 * 2 + 3];
  uVar4 = param_2[0x25];
  param_1[param_3 * 2 + 4] = (short)uVar3 + param_1[param_3 * 2 + 4];
  uVar3 = param_2[0x26];
  param_1[param_3 * 2 + 5] = (short)uVar4 + param_1[param_3 * 2 + 5];
  uVar4 = param_2[0x27];
  param_1[param_3 * 2 + 6] = (short)uVar3 + param_1[param_3 * 2 + 6];
  uVar3 = param_2[0x28];
  param_1[param_3 * 2 + 7] = param_1[param_3 * 2 + 7] + (short)uVar4;
  *(short *)((int)param_1 + param_3 * 5) = (short)uVar3 + *(short *)((int)param_1 + param_3 * 5);
  uVar3 = param_2[0x2a];
  *(short *)((int)param_1 + iVar2 + 2) = (short)param_2[0x29] + *(short *)((int)param_1 + iVar2 + 2)
  ;
  *(short *)((int)param_1 + iVar2 + 4) = (short)uVar3 + *(short *)((int)param_1 + iVar2 + 4);
  iVar1 = param_3 * 7;
  uVar4 = param_2[0x2c];
  *(short *)((int)param_1 + iVar2 + 6) = (short)param_2[0x2b] + *(short *)((int)param_1 + iVar2 + 6)
  ;
  uVar3 = param_2[0x2d];
  *(short *)((int)param_1 + iVar2 + 8) = (short)uVar4 + *(short *)((int)param_1 + iVar2 + 8);
  *(short *)((int)param_1 + iVar2 + 10) = (short)uVar3 + *(short *)((int)param_1 + iVar2 + 10);
  uVar3 = param_2[0x2f];
  *(short *)((int)param_1 + iVar2 + 0xc) =
       *(short *)((int)param_1 + iVar2 + 0xc) + (short)param_2[0x2e];
  uVar4 = param_2[0x30];
  *(short *)((int)param_1 + iVar2 + 0xe) = *(short *)((int)param_1 + iVar2 + 0xe) + (short)uVar3;
  param_1[param_3 * 3] = (short)uVar4 + param_1[param_3 * 3];
  uVar3 = param_2[0x32];
  param_1[param_3 * 3 + 1] = (short)param_2[0x31] + param_1[param_3 * 3 + 1];
  uVar4 = param_2[0x33];
  param_1[param_3 * 3 + 2] = (short)uVar3 + param_1[param_3 * 3 + 2];
  uVar3 = param_2[0x34];
  param_1[param_3 * 3 + 3] = (short)uVar4 + param_1[param_3 * 3 + 3];
  uVar4 = param_2[0x35];
  param_1[param_3 * 3 + 4] = (short)uVar3 + param_1[param_3 * 3 + 4];
  param_1[param_3 * 3 + 5] = (short)uVar4 + param_1[param_3 * 3 + 5];
  param_1[param_3 * 3 + 6] = (short)param_2[0x36] + param_1[param_3 * 3 + 6];
  param_1[param_3 * 3 + 7] = (short)param_2[0x37] + param_1[param_3 * 3 + 7];
  *(short *)((int)param_1 + param_3 * 7) =
       (short)param_2[0x38] + *(short *)((int)param_1 + param_3 * 7);
  uVar4 = param_2[0x3a];
  *(short *)((int)param_1 + iVar1 + 2) = (short)param_2[0x39] + *(short *)((int)param_1 + iVar1 + 2)
  ;
  uVar3 = param_2[0x3b];
  *(short *)((int)param_1 + iVar1 + 4) = (short)uVar4 + *(short *)((int)param_1 + iVar1 + 4);
  uVar4 = param_2[0x3c];
  *(short *)((int)param_1 + iVar1 + 6) = (short)uVar3 + *(short *)((int)param_1 + iVar1 + 6);
  uVar3 = param_2[0x3d];
  *(short *)((int)param_1 + iVar1 + 8) = (short)uVar4 + *(short *)((int)param_1 + iVar1 + 8);
  *(short *)((int)param_1 + iVar1 + 10) = (short)uVar3 + *(short *)((int)param_1 + iVar1 + 10);
  uVar3 = param_2[0x3f];
  *(short *)((int)param_1 + iVar1 + 0xc) =
       (short)param_2[0x3e] + *(short *)((int)param_1 + iVar1 + 0xc);
  *(short *)((int)param_1 + iVar1 + 0xe) = (short)uVar3 + *(short *)((int)param_1 + iVar1 + 0xe);
  memset(param_2,0,0x100);
  return;
}
