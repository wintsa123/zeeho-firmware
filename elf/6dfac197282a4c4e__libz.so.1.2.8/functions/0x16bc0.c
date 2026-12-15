// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016a74，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00016bc0
// 地址：0x16bc0
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void FUN_00016bc0(int param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;

  uVar2 = *(uint *)(param_1 + 0x16bc);
  uVar1 = (ushort)(2 << (uVar2 & 0xff)) | *(ushort *)(param_1 + 0x16b8);
  *(ushort *)(param_1 + 0x16b8) = uVar1;
  if ((int)uVar2 < 0xe) {
    *(uint *)(param_1 + 0x16bc) = uVar2 + 3;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar3 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar3) = (char)uVar1;
    iVar3 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar3 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar3) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
    *(short *)(param_1 + 0x16b8) = (short)(2 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff));
    *(int *)(param_1 + 0x16bc) = *(int *)(param_1 + 0x16bc) + -0xd;
  }
  if (*(int *)(param_1 + 0x16bc) < 10) {
    iVar3 = *(int *)(param_1 + 0x16bc) + 7;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar3 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar3) = (char)*(undefined2 *)(param_1 + 0x16b8);
    iVar3 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar3 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar3) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
    *(undefined2 *)(param_1 + 0x16b8) = 0;
    iVar3 = *(int *)(param_1 + 0x16bc) + -9;
  }
  *(int *)(param_1 + 0x16bc) = iVar3;
  FUN_00016a74();
  return;
}
