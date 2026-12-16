// 功能：实现 IPC_SobjCallBk_InitializationFunc_Handler：处理相关业务逻辑；调用 SOBJ_Initialization，读写参数对象字段，返回处理结果。
// 名称：IPC_SobjCallBk_InitializationFunc_Handler
// 地址：0x1e7d0
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 IPC_SobjCallBk_InitializationFunc_Handler(int param_1)

{
  undefined4 uVar1;

  uVar1 = SOBJ_Initialization(*(undefined4 *)(param_1 + 0x10),param_1 + 8,
                              *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                              *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
                              *(undefined4 *)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 4) = uVar1;
  return 0;
}
