// 功能：实现 gcoDUMP_IsEnabled：检查条件或比较数据并返回判断结果；操作全局量 DAT_000554fc，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：gcoDUMP_IsEnabled
// 地址：0x19860
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoDUMP_IsEnabled(int param_1,uint *param_2)

{
  if (param_2 == (uint *)0x0) {
    DAT_000554fc = DAT_000554fc + 2;
    return 0xffffffff;
  }
  *param_2 = (uint)(*(int *)(param_1 + 4) != 0);
  DAT_000554fc = DAT_000554fc + 2;
  return 0;
}
