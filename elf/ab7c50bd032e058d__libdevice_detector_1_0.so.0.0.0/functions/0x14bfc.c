// 功能：实现 listCheckNode：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：listCheckNode
// 地址：0x14bfc
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

undefined4 listCheckNode(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x10);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    iVar1 = (**(code **)(param_1 + 8))(param_2,*(undefined4 *)(iVar2 + 8));
    if (iVar1 == 0) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  return 1;
}
