// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4215ae44
// 地址：0x4215ae44
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

void FUN_4215ae44(int param_1,void *param_2,size_t param_3,uint param_4)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  uVar3 = *(uint *)(param_1 + 0x16bc);
  if ((int)uVar3 < 0xe) {
    iVar4 = uVar3 + 3;
    *(int *)(param_1 + 0x16bc) = iVar4;
    uVar3 = (param_4 & 0xffff) << (uVar3 & 0xff) & 0xffff | (uint)*(ushort *)(param_1 + 0x16b8);
    *(short *)(param_1 + 0x16b8) = (short)uVar3;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x14);
    uVar1 = (ushort)((param_4 & 0xffff) << (uVar3 & 0xff)) | *(ushort *)(param_1 + 0x16b8);
    *(int *)(param_1 + 0x14) = iVar4 + 1;
    *(ushort *)(param_1 + 0x16b8) = uVar1;
    *(char *)(*(int *)(param_1 + 8) + iVar4) = (char)uVar1;
    iVar4 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar4 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar4) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
    iVar4 = *(int *)(param_1 + 0x16bc) + -0xd;
    uVar5 = (int)(param_4 & 0xffff) >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff);
    *(int *)(param_1 + 0x16bc) = iVar4;
    uVar3 = uVar5 & 0xffff;
    *(short *)(param_1 + 0x16b8) = (short)uVar5;
  }
  if (iVar4 < 9) {
    if (0 < iVar4) {
      iVar4 = *(int *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = iVar4 + 1;
      *(char *)(*(int *)(param_1 + 8) + iVar4) = (char)uVar3;
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar4 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar4) = (char)uVar3;
    iVar4 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar4 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar4) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
  }
  iVar4 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar4 + 1;
  *(undefined2 *)(param_1 + 0x16b8) = 0;
  *(undefined4 *)(param_1 + 0x16bc) = 0;
  *(byte *)(*(int *)(param_1 + 8) + iVar4) = (byte)param_3;
  bVar2 = (byte)(param_3 >> 8);
  iVar4 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar4 + 1;
  *(byte *)(*(int *)(param_1 + 8) + iVar4) = bVar2;
  iVar4 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar4 + 1;
  *(byte *)(*(int *)(param_1 + 8) + iVar4) = ~(byte)param_3;
  iVar4 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar4 + 1;
  *(byte *)(*(int *)(param_1 + 8) + iVar4) = ~bVar2;
  memcpy((void *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)),param_2,param_3);
  *(size_t *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + param_3;
  return;
}
