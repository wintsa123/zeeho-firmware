// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffc000、0x3fff、0xfffffffe。
// 名称：FUN_00159150
// 地址：0x159150
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00159150(ushort *param_1,int *param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar2 = *param_2;
  *param_2 = 0;
  iVar2 = iVar2 + 0x20 >> 6;
  iVar4 = 8;
  do {
    uVar3 = (uint)*param_1 + iVar2;
    if ((uVar3 & 0xffffc000) != 0) {
      uVar3 = (int)-uVar3 >> 0x1f & 0x3fff;
    }
    *param_1 = (ushort)uVar3;
    uVar3 = (uint)param_1[1] + iVar2;
    if ((uVar3 & 0xffffc000) != 0) {
      uVar3 = (int)-uVar3 >> 0x1f & 0x3fff;
    }
    param_1[1] = (ushort)uVar3;
    uVar3 = (uint)param_1[2] + iVar2;
    if ((uVar3 & 0xffffc000) != 0) {
      uVar3 = (int)-uVar3 >> 0x1f & 0x3fff;
    }
    param_1[2] = (ushort)uVar3;
    uVar3 = (uint)param_1[3] + iVar2;
    if ((uVar3 & 0xffffc000) != 0) {
      uVar3 = (int)-uVar3 >> 0x1f & 0x3fff;
    }
    param_1[3] = (ushort)uVar3;
    uVar3 = (uint)param_1[4] + iVar2;
    if ((uVar3 & 0xffffc000) != 0) {
      uVar3 = (int)-uVar3 >> 0x1f & 0x3fff;
    }
    param_1[4] = (ushort)uVar3;
    uVar3 = (uint)param_1[5] + iVar2;
    if ((uVar3 & 0xffffc000) == 0) {
      uVar1 = (ushort)uVar3;
    }
    else {
      uVar1 = (ushort)((int)-uVar3 >> 0x1f) & 0x3fff;
    }
    param_1[5] = uVar1;
    uVar3 = (uint)param_1[6] + iVar2;
    if ((uVar3 & 0xffffc000) != 0) {
      uVar3 = (int)-uVar3 >> 0x1f & 0x3fff;
    }
    param_1[6] = (ushort)uVar3;
    uVar3 = (uint)param_1[7] + iVar2;
    if ((uVar3 & 0xffffc000) != 0) {
      uVar3 = (int)-uVar3 >> 0x1f & 0x3fff;
    }
    iVar4 = iVar4 + -1;
    param_1[7] = (ushort)uVar3;
    param_1 = (ushort *)((int)param_1 + (param_3 & 0xfffffffe));
  } while (iVar4 != 0);
  return;
}
