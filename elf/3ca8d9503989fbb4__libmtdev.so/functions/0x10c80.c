// 功能：实现 mtdev_has_mt_event：检查条件或比较数据并返回判断结果；操作全局量 DAT_0001275c，根据条件分支处理，读写参数对象字段，使用常量 0x154。
// 名称：mtdev_has_mt_event
// 地址：0x10c80
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

undefined4 mtdev_has_mt_event(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == 0x2f) {
    return *(undefined4 *)(param_1 + 4);
  }
  iVar2 = *(int *)(&DAT_0001275c + param_2 * 4);
  if (iVar2 == 0) {
    return 0;
  }
  if (iVar2 + -1 < 0xb) {
    uVar1 = *(undefined4 *)(param_1 + (iVar2 + 1) * 4);
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x154) + (iVar2 + -0xc) * 4);
  }
  return uVar1;
}
