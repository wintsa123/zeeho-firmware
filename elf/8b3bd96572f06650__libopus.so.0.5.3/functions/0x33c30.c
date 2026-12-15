// 功能：实现 opus_encode：转换、编码或序列化数据；调用 FUN_00031cf4、FUN_00031fb0，操作全局量 LAB_00031958_1，读写参数对象字段。
// 名称：opus_encode
// 地址：0x33c30
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void opus_encode(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  uint uVar1;

  uVar1 = FUN_00031cf4(param_3,*(undefined4 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x84));
  FUN_00031fb0(param_1,param_2,uVar1 | (int)uVar1 >> 0x1f,param_4,param_5,0x10,param_2,param_3,0,
               0xfffffffe,*(undefined4 *)(param_1 + 100),&LAB_00031958_1,0);
  return;
}
