// 功能：实现 fusion_world_set_root：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x57c、0x192fa3af，返回处理结果。
// 名称：fusion_world_set_root
// 地址：0x1486c
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_world_set_root(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x10) == 1) {
    uVar1 = 0;
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x57c) = param_2;
  }
  else {
    uVar1 = 0x192fa3af;
  }
  return uVar1;
}
