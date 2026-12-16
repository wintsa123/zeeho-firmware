// 功能：实现 dfb_surface_dump_buffer：输出日志或调试信息；调用 fusion_skirmish_prevail、fusion_skirmish_dismiss、__aeabi_uidivmod、dfb_surface_buffer_dump，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_surface_dump_buffer
// 地址：0x58058
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_surface_dump_buffer(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = param_1 + 0xac;
  iVar1 = fusion_skirmish_prevail(iVar3);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if (*(int *)(param_1 + 0x1c8) == 0) {
    fusion_skirmish_dismiss(iVar3);
    uVar2 = 0x192fa3c9;
  }
  else {
    __aeabi_uidivmod(*(int *)(param_1 + 0x1e4) + param_2);
    uVar2 = 0x192fa3b5;
    iVar1 = *(int *)(*(int *)(param_1 + 0x194) + *(int *)(param_1 + extraout_r1 * 4 + 0x1cc) * 4);
    if (*(int *)(iVar1 + 0xe0) != 0) {
      uVar2 = dfb_surface_buffer_dump(iVar1,param_3,param_4);
    }
    fusion_skirmish_dismiss(iVar3);
  }
  return uVar2;
}
