// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fusion_skirmish_prevail、__aeabi_uidivmod、dfb_surface_buffer_lock、direct_messages_derror、SetRegion，使用字符串 "Core/LayerRegion: Could not lock region surfa…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00052dd0
// 地址：0x52dd0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_00052dd0(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int extraout_r1_00;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  iVar3 = param_2 + 0xac;
  uVar4 = *(uint *)(param_2 + 0xe0);
  uVar6 = param_4;
  iVar1 = fusion_skirmish_prevail(iVar3);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  uVar5 = *param_1;
  __aeabi_uidivmod(*(int *)(param_2 + 0x1e4) + param_3,*(undefined4 *)(param_2 + 0x1c8));
  iVar1 = dfb_surface_buffer_lock
                    (*(undefined4 *)
                      (param_2 + (*(int *)(param_2 + extraout_r1 * 4 + 0x1cc) + 0x66) * 4),uVar5,1,
                     param_4,uVar6);
  if (iVar1 == 0) {
    if ((uVar4 & 0x20000) == 0) {
      if (param_5 != 0) {
        *(undefined4 *)(param_5 + 0xc) = 0;
        return 0;
      }
    }
    else {
      uVar5 = *param_1;
      __aeabi_uidivmod(*(int *)(param_2 + 0x1e4) + param_3,*(undefined4 *)(param_2 + 0x1c8));
      iVar2 = dfb_surface_buffer_lock
                        (*(undefined4 *)
                          (param_2 + (*(int *)(param_2 + extraout_r1_00 * 4 + 0x1cc) + 0x6c) * 4),
                         uVar5,1,param_5,uVar6);
      if (iVar2 != 0) {
        if (-1 < *direct_config << 0x1c) {
          direct_messages_derror
                    (iVar2,"Core/LayerRegion: Could not lock region surface for SetRegion()!\n");
        }
        fusion_skirmish_dismiss(iVar3);
        iVar1 = iVar2;
      }
    }
  }
  else {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_derror
                (iVar1,"Core/LayerRegion: Could not lock region surface for SetRegion()!\n");
    }
    fusion_skirmish_dismiss(iVar3);
  }
  return iVar1;
}
