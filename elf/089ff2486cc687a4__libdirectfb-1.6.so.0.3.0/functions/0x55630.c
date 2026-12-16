// 功能：实现 dfb_screen_get_layer_dimension：查询、读取或获取所需数据；调用 dfb_layer_id，操作全局量 LAB_00055662、LAB_000556b4，根据条件分支处理，包含循环遍历。
// 名称：dfb_screen_get_layer_dimension
// 地址：0x55630
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_screen_get_layer_dimension
              (int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_3c;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar7 = param_1[3];
  if (*(int *)(iVar7 + 0x3c) == 0) {
    iVar8 = 0x192fa3ad;
  }
  else {
    iVar5 = *param_1;
    iVar8 = 0x192fa3ad;
    iVar2 = *(int *)(iVar5 + 0x44);
    if (0 < iVar2) {
      iVar6 = 0;
      do {
        while (iVar3 = iVar6 * 0x3c + *(int *)(iVar5 + 0x50), -1 < *(int *)(iVar3 + 0x28) << 0x1d) {
LAB_00055662:
          iVar6 = iVar6 + 1;
          if (iVar2 <= iVar6) goto LAB_000556b4;
        }
        uVar4 = *(uint *)(iVar3 + 0x34);
        uVar1 = dfb_layer_id(param_2);
        if (((1 << (uVar1 & 0xff) & uVar4) == 0) ||
           (iVar8 = (**(code **)(iVar7 + 0x3c))(param_1,param_1[4],param_1[5],iVar6,&local_34),
           iVar8 != 0)) {
          iVar2 = *(int *)(iVar5 + 0x44);
          goto LAB_00055662;
        }
        if (local_34 << 0x1f < 0) goto LAB_00055748;
        iVar2 = *(int *)(iVar5 + 0x44);
        iVar6 = iVar6 + 1;
        iVar8 = 0x192fa3ad;
      } while (iVar6 < iVar2);
LAB_000556b4:
      if (0 < iVar2) {
        iVar6 = 0;
        local_3c = 0x192fa3ad;
        do {
          while (-1 < *(int *)(*(int *)(iVar5 + 0x50) + iVar6 * 0x3c) << 0x1d) {
LAB_000556ca:
            iVar6 = iVar6 + 1;
            if (iVar2 <= iVar6) goto LAB_00055718;
          }
          uVar4 = *(uint *)(*(int *)(iVar5 + 0x50) + iVar6 * 0x3c + 0xc);
          uVar1 = dfb_layer_id(param_2);
          if (((1 << (uVar1 & 0xff) & uVar4) == 0) ||
             (iVar8 = (**(code **)(iVar7 + 0x3c))(param_1,param_1[4],param_1[5],iVar6,&local_34),
             iVar8 != 0)) {
            iVar2 = *(int *)(iVar5 + 0x44);
            goto LAB_000556ca;
          }
          if (local_34 << 0x1f < 0) {
LAB_00055748:
            *param_3 = local_30;
            *param_4 = uStack_2c;
            return 0;
          }
          iVar2 = *(int *)(iVar5 + 0x44);
          iVar6 = iVar6 + 1;
          iVar8 = local_3c;
        } while (iVar6 < iVar2);
      }
    }
  }
LAB_00055718:
  if (*(code **)(iVar7 + 0x38) != (code *)0x0) {
    iVar8 = (**(code **)(iVar7 + 0x38))(param_1,param_1[4],param_1[5],param_3,param_4);
  }
  return iVar8;
}
