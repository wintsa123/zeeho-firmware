// 功能：实现 dfb_layer_context_test_configuration：检查条件或比较数据并返回判断结果；调用 dfb_layer_context_lock、dfb_layer_at、FUN_00050aac、dfb_layer_context_unlock，操作全局量 LAB_000517c4、LAB_000517ba，根据条件分支处理，读写参数对象字段。
// 名称：dfb_layer_context_test_configuration
// 地址：0x5171c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_layer_context_test_configuration(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint local_88;
  undefined1 auStack_84 [20];
  int local_70;

  iVar1 = dfb_layer_context_lock();
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  piVar2 = (int *)dfb_layer_at(*(undefined4 *)(param_1 + 0xac));
  iVar1 = piVar2[6];
  FUN_00050aac(piVar2,param_1,param_2,auStack_84,0);
  dfb_layer_context_unlock(param_1);
  if (local_70 == 0x10) {
    if ((*(uint *)(*piVar2 + 8) & 0x4000) != 0) {
      if (param_3 == (uint *)0x0) {
        return 0;
      }
      goto LAB_000517c4;
    }
    iVar1 = 0x192fa3ad;
    local_88 = 0x10;
    uVar3 = 0;
    if (param_3 == (uint *)0x0) {
      return 0x192fa3ad;
    }
LAB_000517ba:
    uVar3 = uVar3 | 8;
  }
  else {
    iVar1 = (**(code **)(iVar1 + 0x28))(piVar2,piVar2[4],piVar2[5],auStack_84,&local_88);
    if (param_3 == (uint *)0x0) {
      return iVar1;
    }
    if (iVar1 == 0) {
LAB_000517c4:
      iVar1 = 0;
      uVar3 = 0;
      goto LAB_000517c6;
    }
    uVar3 = local_88 & 1;
    if ((int)(local_88 << 0x1e) < 0) {
      uVar3 = uVar3 | 2;
    }
    if ((int)(local_88 << 0x1d) < 0) {
      uVar3 = uVar3 | 4;
    }
    if ((int)(local_88 << 0x1b) < 0) goto LAB_000517ba;
  }
  if ((int)(local_88 << 0x1a) < 0) {
    uVar3 = uVar3 | 0x10;
  }
  if ((int)(local_88 << 0x19) < 0) {
    uVar3 = uVar3 | 0x20;
  }
  if ((int)(local_88 << 0x1c) < 0) {
    uVar3 = uVar3 | 0x40;
  }
LAB_000517c6:
  *param_3 = uVar3;
  return iVar1;
}
