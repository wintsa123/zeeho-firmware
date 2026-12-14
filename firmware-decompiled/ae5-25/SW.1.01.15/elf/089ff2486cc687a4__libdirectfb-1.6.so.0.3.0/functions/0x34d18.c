// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb_input_device_id、direct_calloc、direct_messages_warn、IDirectFBInputDevice_Construct，使用字符串 "GetInputDevice_Callback"，根据条件分支处理，返回处理结果。
// 名称：FUN_00034d18
// 地址：0x34d18
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00034d18(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;

  iVar1 = dfb_input_device_id();
  if (iVar1 != param_2[1]) {
    return 0;
  }
  puVar4 = (undefined4 *)*param_2;
  uVar2 = direct_calloc(1,0x54);
  piVar3 = (int *)*param_2;
  *puVar4 = uVar2;
  iVar1 = *piVar3;
  if (iVar1 == 0) {
    direct_messages_warn("GetInputDevice_Callback","idirectfb.c",0x896,"out of memory");
    iVar1 = *(int *)*param_2;
  }
  uVar2 = IDirectFBInputDevice_Construct(iVar1,param_1);
  param_2[2] = uVar2;
  return 1;
}
