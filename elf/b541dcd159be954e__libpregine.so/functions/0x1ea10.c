// 功能：实现 IPC_SobjCallBk_SetClipInOutTimeFunc_Handler：设置、写入或发送数据；调用 SOBJ_SetClipInOutTime，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：IPC_SobjCallBk_SetClipInOutTimeFunc_Handler
// 地址：0x1ea10
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 IPC_SobjCallBk_SetClipInOutTimeFunc_Handler(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 8) == 0) {
    *(undefined4 *)(param_1 + 4) = 0xfffffff2;
    return 0;
  }
  uVar1 = SOBJ_SetClipInOutTime
                    (*(int *)(param_1 + 8),param_1 + 0x28,*(undefined4 *)(param_1 + 0x10),
                     *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                     *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
                     *(undefined4 *)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 4) = uVar1;
  return 0;
}
