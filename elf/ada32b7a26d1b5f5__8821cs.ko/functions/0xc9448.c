// 功能：实现 pre_init_system_cfg_8821c：初始化、分配或创建对象并建立所需关联；调用 leave_sdio_suspend_88xx、set_hw_value_88xx，使用字符串 "[TRACE]%s ===> "，根据条件分支处理，读写参数对象字段。
// 名称：pre_init_system_cfg_8821c
// 地址：0xc9448
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 pre_init_system_cfg_8821c(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 local_11;

  iVar4 = *(int *)(param_1 + 0x128);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","pre_init_system_cfg_8821c");
  (**(code **)(iVar4 + 0xcc))(param_1,0x1c,0);
  if ((*(int *)(param_1 + 0x1e0) == 2) && (iVar3 = leave_sdio_suspend_88xx(param_1), iVar3 != 0)) {
    uVar2 = 0x47;
  }
  else {
    uVar1 = (**(code **)(iVar4 + 0xd8))(param_1,100);
    (**(code **)(iVar4 + 0xdc))(param_1,100,uVar1 | 0x30000000);
    uVar1 = (**(code **)(iVar4 + 0xd8))(param_1,0x4c);
    (**(code **)(iVar4 + 0xdc))(param_1,0x4c,uVar1 & 0xf9ffffff);
    uVar1 = (**(code **)(iVar4 + 0xd8))(param_1,0x40);
    (**(code **)(iVar4 + 0xdc))(param_1,0x40,uVar1 | 4);
    local_11 = 0;
    set_hw_value_88xx(param_1,0x65,&local_11);
    uVar1 = (**(code **)(iVar4 + 200))(param_1,0xf2);
    if ((uVar1 & 0x10) == 0) {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","pre_init_system_cfg_8821c"
                );
      uVar2 = 0;
    }
    else {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]test mode!!\n");
      uVar2 = 0x75;
    }
  }
  return uVar2;
}
