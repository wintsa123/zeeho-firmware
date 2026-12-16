// 功能：实现 jpeg_resync_to_restart：处理相关业务逻辑；调用 FUN_0002c328，操作全局量 LAB_0002d3aa，根据条件分支处理，包含循环遍历。
// 名称：jpeg_resync_to_restart
// 地址：0x2d354
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

undefined4 jpeg_resync_to_restart(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1[0x68];
  iVar1 = *param_1;
  *(int *)(iVar1 + 0x18) = iVar2;
  *(int *)(iVar1 + 0x1c) = param_2;
  *(undefined4 *)(iVar1 + 0x14) = 0x79;
  (**(code **)(iVar1 + 4))(param_1,0xffffffff,0x79,*(code **)(iVar1 + 4),param_4);
  if (0xbf < iVar2) goto LAB_0002d3aa;
  while( true ) {
    do {
      iVar1 = *param_1;
      *(undefined4 *)(iVar1 + 0x14) = 0x61;
      *(int *)(iVar1 + 0x18) = iVar2;
      *(undefined4 *)(iVar1 + 0x1c) = 2;
      (**(code **)(iVar1 + 4))(param_1,4);
      iVar1 = FUN_0002c328(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      iVar2 = param_1[0x68];
    } while (iVar2 < 0xc0);
LAB_0002d3aa:
    if (7 < iVar2 - 0xd0U) break;
    if ((iVar2 == (param_2 + 1U & 7) + 0xd0) || (iVar2 == (param_2 + 2U & 7) + 0xd0)) break;
    if ((iVar2 != (param_2 - 1U & 7) + 0xd0) && (iVar2 != (param_2 - 2U & 7) + 0xd0)) {
      iVar1 = *param_1;
      *(int *)(iVar1 + 0x18) = iVar2;
      *(undefined4 *)(iVar1 + 0x14) = 0x61;
      *(undefined4 *)(iVar1 + 0x1c) = 1;
      (**(code **)(iVar1 + 4))(param_1,4);
      param_1[0x68] = 0;
      return 1;
    }
  }
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 0x14) = 0x61;
  *(int *)(iVar1 + 0x18) = iVar2;
  *(undefined4 *)(iVar1 + 0x1c) = 3;
  (**(code **)(iVar1 + 4))(param_1,4);
  return 1;
}
