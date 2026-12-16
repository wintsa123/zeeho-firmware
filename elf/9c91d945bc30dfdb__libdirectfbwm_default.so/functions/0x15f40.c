// 功能：内部函数：作为内部辅助例程执行数据处理；调用 direct_messages_bug、dfb_layer_region_get_configuration、dfb_wm_dispatch_WindowAdd、dfb_wm_dispatch_WindowRestack、fusion_vector_insert，使用字符串 "get_priority"，并访问全局量 DAT_00016f54，根据条件分支处理。
// 名称：FUN_00015f40
// 地址：0x15f40
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00015f40(undefined4 param_1,undefined4 *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;

  uVar2 = *(uint *)(param_4 + 0xcc);
  *(int *)(param_5 + 4) = param_4;
  *(int *)(param_5 + 8) = param_3;
  if (uVar2 < 3) {
    uVar3 = *(undefined4 *)(&DAT_00016f54 + uVar2 * 4);
  }
  else if ((*direct_config & 8) == 0) {
    direct_messages_bug("get_priority","default.c",0x15d,"unknown stacking class",param_4);
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
  }
  iVar1 = *(int *)(param_4 + 0x184);
  *(undefined4 *)(param_5 + 0xc) = uVar3;
  if (iVar1 != 0) {
    dfb_layer_region_get_configuration(iVar1,param_5 + 0x10);
  }
  dfb_wm_dispatch_WindowAdd(*param_2,param_4);
  if (*(int *)(param_3 + 0x208) < 1) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    piVar4 = (int *)(*(int *)(param_3 + 0x204) + -4);
    do {
      piVar4 = piVar4 + 1;
      if ((*piVar4 == 0) || (*(int *)(param_5 + 0xc) < *(int *)(*(int *)(*piVar4 + 0x188) + 0xc)))
      break;
      iVar1 = iVar1 + 1;
    } while (*(int *)(param_3 + 0x208) != iVar1);
  }
  dfb_wm_dispatch_WindowRestack(*param_2,param_4,iVar1);
  fusion_vector_insert(param_3 + 0x200,param_4,iVar1);
  uVar3 = *param_2;
  *(uint *)(param_4 + 0xb0) = *(uint *)(param_4 + 0xb0) | 0x10;
  dfb_wm_dispatch_WindowState(uVar3,param_4);
  if (*(int *)(param_3 + 0x214) == 0) {
    FUN_00012f00(param_1,param_3,param_2);
  }
  FUN_000154f0(param_3,param_1,0);
  return 0;
}
