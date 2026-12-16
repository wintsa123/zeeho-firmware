// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x611006e0、0x16e、0x16d，返回处理结果。
// 名称：FUN_418c80c8
// 地址：0x418c80c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_418c80c8(uint *param_1)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1[1] + 0xb6 + (uint)(0x611006e0 < *param_1);
  bVar2 = uVar1 < 0x16e;
  if (uVar1 == 0x16d) {
    bVar2 = *param_1 + 0x9eeff91f < 0x3e147974;
  }
  return bVar2;
}
