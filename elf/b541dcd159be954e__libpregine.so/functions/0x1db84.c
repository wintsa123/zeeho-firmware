// 功能：实现 SOBJ_Get_FileSize：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffa、0x22dc、0x22d8，返回处理结果。
// 名称：SOBJ_Get_FileSize
// 地址：0x1db84
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_Get_FileSize(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0xfffffffa;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x22dc);
  *param_2 = *(undefined4 *)(param_1 + 0x22d8);
  param_2[1] = uVar1;
  return 0;
}
