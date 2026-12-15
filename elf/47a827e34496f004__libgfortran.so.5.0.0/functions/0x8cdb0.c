// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1d4、0xfffffffe，返回处理结果。
// 名称：FUN_0008cdb0
// 地址：0x8cdb0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_0008cdb0(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  uVar2 = *(uint *)(*(int *)(param_1 + 0x9c) + 0x1d4);
  if (uVar2 == 0xfffffffe) {
    bVar1 = *(byte *)(param_1 + 0xc9);
    uVar2 = bVar1 & 0x10;
    uVar3 = uVar2;
    if ((bVar1 & 0x10) != 0) {
      iVar4 = *(int *)(param_1 + 0xfc);
      *(byte *)(param_1 + 200) = *(byte *)(param_1 + 200) & 0x7f;
      uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0xec) + iVar4);
      if (uVar2 == 0 || 0x3f < iVar4) {
        *(undefined4 *)(param_1 + 0xfc) = 0;
        *(byte *)(param_1 + 0xc9) = bVar1 & 0xef;
      }
      else {
        *(undefined1 *)(*(int *)(param_1 + 0xec) + iVar4) = 0;
        *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + 1;
      }
      uVar3 = (uint)(uVar2 == 0xd || uVar2 == 10);
    }
  }
  else {
    if (uVar2 + 1 < 0xf) {
      uVar3 = 0x4801U >> (uVar2 + 1 & 0xff) & 1;
    }
    else {
      uVar3 = 0;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x1d4) = 0xfffffffe;
  }
  *(byte *)(param_1 + 200) = *(byte *)(param_1 + 200) & 0x7f | (byte)((uVar3 & 1) << 7);
  return uVar2;
}
