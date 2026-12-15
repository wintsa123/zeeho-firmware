// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016a28，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00016b0c
// 地址：0x16b0c
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void FUN_00016b0c(int param_1,undefined1 *param_2,int param_3,uint param_4)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;

  uVar3 = *(uint *)(param_1 + 0x16bc);
  uVar1 = (ushort)((param_4 & 0xffff) << (uVar3 & 0xff)) | *(ushort *)(param_1 + 0x16b8);
  *(ushort *)(param_1 + 0x16b8) = uVar1;
  if ((int)uVar3 < 0xe) {
    *(uint *)(param_1 + 0x16bc) = uVar3 + 3;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar4 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar4) = (char)uVar1;
    iVar4 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar4 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar4) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
    *(short *)(param_1 + 0x16b8) =
         (short)((int)(param_4 & 0xffff) >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff));
    *(int *)(param_1 + 0x16bc) = *(int *)(param_1 + 0x16bc) + -0xd;
  }
  iVar4 = FUN_00016a28();
  iVar5 = *(int *)(iVar4 + 0x14);
  *(int *)(iVar4 + 0x14) = iVar5 + 1;
  *(byte *)(*(int *)(iVar4 + 8) + iVar5) = (byte)param_3;
  iVar5 = *(int *)(iVar4 + 0x14);
  *(int *)(iVar4 + 0x14) = iVar5 + 1;
  bVar2 = (byte)((uint)param_3 >> 8);
  *(byte *)(*(int *)(iVar4 + 8) + iVar5) = bVar2;
  iVar5 = *(int *)(iVar4 + 0x14);
  *(int *)(iVar4 + 0x14) = iVar5 + 1;
  *(byte *)(*(int *)(iVar4 + 8) + iVar5) = ~(byte)param_3;
  iVar5 = *(int *)(iVar4 + 0x14);
  *(int *)(iVar4 + 0x14) = iVar5 + 1;
  puVar6 = param_2 + param_3;
  *(byte *)(*(int *)(iVar4 + 8) + iVar5) = ~bVar2;
  for (; puVar6 != param_2; param_2 = param_2 + 1) {
    iVar5 = *(int *)(iVar4 + 0x14);
    *(int *)(iVar4 + 0x14) = iVar5 + 1;
    *(undefined1 *)(*(int *)(iVar4 + 8) + iVar5) = *param_2;
  }
  return;
}
