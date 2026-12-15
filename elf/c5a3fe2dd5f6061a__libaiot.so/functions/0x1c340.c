// 功能：实现 aiot_ota_deinit：清理、释放相关资源或注销对象；调用 core_mqtt_setopt、aiot_mqtt_setopt、core_global_deinit，操作全局量 LAB_0001c090_1、DAT_00053708，根据条件分支处理，包含循环遍历。
// 名称：aiot_ota_deinit
// 地址：0x1c340
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 aiot_ota_deinit(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *local_2c;
  int iStack_28;
  undefined4 uStack_24;

  if ((param_1 == (int *)0x0) || (iVar2 = *param_1, iVar2 == 0)) {
    uVar1 = 0xfffff6f7;
  }
  else {
    local_2c = &LAB_0001c090_1;
    iStack_28 = iVar2;
    core_mqtt_setopt(*(undefined4 *)(iVar2 + 0xc),1,&local_2c);
    iVar3 = 0;
    do {
      iVar4 = iVar3 + 1;
      local_2c = (undefined1 *)(&DAT_00053708)[iVar3 * 3];
      iStack_28 = (&DAT_0005370c)[iVar3 * 3];
      uStack_24 = (&DAT_00053710)[iVar3 * 3];
      aiot_mqtt_setopt(*(undefined4 *)(iVar2 + 0xc),0x19,&local_2c);
      iVar3 = iVar4;
    } while (iVar4 != 4);
    iVar3 = *(int *)(iVar2 + 8);
    core_global_deinit(iVar3);
    (**(code **)(iVar3 + 0x38))(iVar2 + 0x14);
    (**(code **)(iVar3 + 4))(iVar2);
    uVar1 = 0;
    *param_1 = 0;
  }
  return uVar1;
}
