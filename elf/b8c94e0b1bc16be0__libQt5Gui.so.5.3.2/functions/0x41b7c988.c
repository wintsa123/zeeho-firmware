// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPen::isCosmetic，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b7c988
// 地址：0x41b7c988
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b7c988(QPen *param_1,uint param_2)

{
  uint uVar1;

  uVar1 = QPen::isCosmetic(param_1);
  if ((uVar1 == 0) && ((int)((uint)*(byte *)(*(int *)param_1 + 0x24) << 0x1e) < 0)) {
    uVar1 = (param_2 & 0x3f) >> 5;
  }
  return uVar1;
}
