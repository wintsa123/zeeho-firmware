// 功能：实现 cfg_drv_info_8821c：处理相关业务逻辑；使用字符串 "[TRACE]%s ===> "，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：cfg_drv_info_8821c
// 地址：0xc7c14
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg_drv_info_8821c(int param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined1 uVar6;

  iVar5 = *(int *)(param_1 + 0x128);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","cfg_drv_info_8821c");
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]drv info = %d\n",param_2);
  switch(param_2) {
  case 0:
    bVar3 = false;
    bVar2 = false;
    bVar1 = false;
    uVar6 = 0;
    break;
  case 1:
    bVar3 = false;
    bVar2 = false;
    bVar1 = true;
    uVar6 = 4;
    break;
  case 2:
    bVar3 = false;
    bVar2 = true;
    bVar1 = true;
    uVar6 = 5;
    break;
  case 3:
    bVar3 = true;
    bVar2 = false;
    bVar1 = true;
    uVar6 = 6;
    break;
  default:
    return 0x3a;
  }
  if (*(int *)(param_1 + 0x210) != 0) {
    uVar6 = 9;
  }
  (**(code **)(iVar5 + 0xcc))(param_1,0x60f,uVar6);
  uVar4 = (**(code **)(iVar5 + 200))(param_1,0x115);
  (**(code **)(iVar5 + 0xcc))(param_1,0x115,uVar4 & 0xf0 | 0xf);
  *(undefined1 *)(param_1 + 0x218) = uVar6;
  uVar4 = (**(code **)(iVar5 + 0xd8))(param_1,0x608);
  uVar4 = uVar4 & 0xefffffff;
  if (bVar1) {
    uVar4 = uVar4 | 0x10000000;
  }
  (**(code **)(iVar5 + 0xdc))(param_1,0x608,uVar4);
  uVar4 = (**(code **)(iVar5 + 0xd8))(param_1,0x7d4);
  uVar4 = uVar4 & 0xfffffcff;
  if (bVar2) {
    uVar4 = uVar4 | 0x200;
  }
  if (bVar3) {
    uVar4 = uVar4 | 0x100;
  }
  (**(code **)(iVar5 + 0xdc))(param_1,0x7d4,uVar4);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","cfg_drv_info_8821c");
  return 0;
}
