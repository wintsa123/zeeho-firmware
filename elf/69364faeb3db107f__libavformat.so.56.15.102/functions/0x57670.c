// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rb32，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00057670
// 地址：0x57670
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00057670(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x18);
  if (iVar3 == 0) {
    uVar2 = 0xbebbb1b7;
  }
  else {
    iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x1c) + (iVar3 + 0x3fffffff) * 4) +
                    0xc);
    uVar1 = avio_rb32(param_2);
    uVar2 = 0;
    *(undefined4 *)(iVar3 + 0x9c) = uVar1;
  }
  return uVar2;
}
