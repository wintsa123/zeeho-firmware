// 功能：实现 IPC_SobjCallBk_InitializeFunc_Handler：初始化、分配或创建对象并建立所需关联；调用 SOBJ_Initialize，读写参数对象字段。
// 名称：IPC_SobjCallBk_InitializeFunc_Handler
// 地址：0x1ef40
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void IPC_SobjCallBk_InitializeFunc_Handler(int param_1)

{
  undefined4 uVar1;

  uVar1 = SOBJ_Initialize();
  *(undefined4 *)(param_1 + 4) = uVar1;
  return;
}
