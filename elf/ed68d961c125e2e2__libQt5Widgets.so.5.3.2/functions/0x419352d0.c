// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4187c924，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419352d0
// 地址：0x419352d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419352d0(int *param_1,int param_2)

{
  uint *puVar1;

  if ((int)(*(uint *)(*param_1 + 8) & 0x7fffffff) < param_2) {
    FUN_4187c924(param_1,*(undefined4 *)(*param_1 + 4),param_2,0);
  }
  puVar1 = (uint *)*param_1;
  if (*puVar1 < 2) {
    *(byte *)((int)puVar1 + 0xb) = *(byte *)((int)puVar1 + 0xb) | 0x80;
  }
  return;
}
