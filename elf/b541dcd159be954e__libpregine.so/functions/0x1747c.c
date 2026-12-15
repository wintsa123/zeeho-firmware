// 功能：实现 IPC_MwCallBk_NavQueueCallBkFunc_Handler：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffc8、0xffff，返回处理结果。
// 名称：IPC_MwCallBk_NavQueueCallBkFunc_Handler
// 地址：0x1747c
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 IPC_MwCallBk_NavQueueCallBkFunc_Handler(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;

  pcVar2 = *(code **)(param_1 + 0x14);
  if (pcVar2 == (code *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0xffffffc8;
    return 0;
  }
  if ((*(int *)(param_1 + 0x20) == 0xffff) && (*(int *)(param_1 + 0x1c) == 0xffff)) {
    uVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 0x18),param_1 + 0x24,0xffff);
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  else {
    uVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  return 0;
}
