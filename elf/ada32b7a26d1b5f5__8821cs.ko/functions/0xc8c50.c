// 功能：初始化 system_cfg_8821c。
// 名称：init_system_cfg_8821c
// 地址：0xc8c50
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int init_system_cfg_8821c(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 local_11;

  iVar4 = *(int *)(param_1 + 0x128);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","init_system_cfg_8821c");
  if (*(int *)(param_1 + 0x1e0) == 0) {
    local_11 = 1;
    iVar3 = set_hw_value_8821c(param_1,0x70,&local_11);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  uVar2 = (**(code **)(iVar4 + 0xd8))(param_1,0x1080);
  (**(code **)(iVar4 + 0xdc))(param_1,0x1080,uVar2 | 0x10000);
  bVar1 = (**(code **)(iVar4 + 200))(param_1,3);
  (**(code **)(iVar4 + 0xcc))(param_1,3,bVar1 | 0xd8);
  uVar2 = (**(code **)(iVar4 + 0xd8))(param_1,0x80);
  if ((uVar2 & 0x100000) != 0) {
    (**(code **)(iVar4 + 0xdc))(param_1,0x80,uVar2 & 0xffefffff);
    uVar2 = (**(code **)(iVar4 + 0xd8))(param_1,0x40);
    (**(code **)(iVar4 + 0xdc))(param_1,0x40,uVar2 & 0xfff7ffff);
  }
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","init_system_cfg_8821c");
  return 0;
}
