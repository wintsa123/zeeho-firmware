// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb_screen_id_translated、direct_calloc、direct_messages_warn、IDirectFBScreen_Construct，使用字符串 "GetScreen_Callback"，根据条件分支处理，返回处理结果。
// 名称：FUN_00034ef8
// 地址：0x34ef8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00034ef8(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;

  iVar1 = dfb_screen_id_translated();
  if (iVar1 != param_2[1]) {
    return 0;
  }
  puVar4 = (undefined4 *)*param_2;
  uVar2 = direct_calloc(1,0x60);
  piVar3 = (int *)*param_2;
  *puVar4 = uVar2;
  iVar1 = *piVar3;
  if (iVar1 == 0) {
    direct_messages_warn("GetScreen_Callback","idirectfb.c",0x85b,"out of memory");
    iVar1 = *(int *)*param_2;
  }
  uVar2 = IDirectFBScreen_Construct(iVar1,param_1);
  param_2[2] = uVar2;
  return 1;
}
