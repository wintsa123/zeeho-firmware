// 功能：实现 aiot_bootstrap_deinit：清理、释放相关资源或注销对象；调用 core_mqtt_setopt、FUN_0001b246、core_http_deinit、core_global_deinit，操作全局量 LAB_0001b23c_1、LAB_0001b6ee，根据条件分支处理，包含循环遍历。
// 名称：aiot_bootstrap_deinit
// 地址：0x1b6a4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 aiot_bootstrap_deinit(undefined4 *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 *local_20;
  int *piStack_1c;

  if ((param_1 == (undefined4 *)0x0) || (piVar2 = (int *)*param_1, piVar2 == (int *)0x0)) {
    uVar1 = 0xfffffeff;
  }
  else {
    iVar3 = *piVar2;
    if ((char)piVar2[0xe] == '\0') {
      uVar1 = 0xfffffef7;
    }
    else {
      *(undefined1 *)(piVar2 + 0xe) = 0;
      local_20 = &LAB_0001b23c_1;
      piStack_1c = piVar2;
      core_mqtt_setopt(piVar2[2],1,&local_20);
      FUN_0001b246(piVar2,0x19);
      uVar4 = (**(code **)(*piVar2 + 8))();
      do {
        if (piVar2[0xf] == 0) goto LAB_0001b6ee;
        (**(code **)(*piVar2 + 0xc))(100,0);
        uVar5 = (**(code **)(*piVar2 + 8))();
      } while ((int)((ulonglong)uVar5 >> 0x20) - (int)((ulonglong)uVar4 >> 0x20) ==
               (uint)((uint)uVar5 < (uint)uVar4) && (uint)uVar5 - (uint)uVar4 < (uint)piVar2[0x13]);
      if (piVar2[0xf] == 0) {
LAB_0001b6ee:
        *param_1 = 0;
        if (piVar2[4] != 0) {
          (**(code **)(iVar3 + 4))();
        }
        piVar2[3] = 0;
        piVar2[4] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        piVar2[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        piVar2[6] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        if (piVar2[1] != 0) {
          core_http_deinit(piVar2 + 1);
        }
        if (piVar2[8] != 0) {
          (**(code **)(iVar3 + 4))();
        }
        if (piVar2[10] != 0) {
          (**(code **)(iVar3 + 4))();
        }
        if (piVar2[0xb] != 0) {
          (**(code **)(iVar3 + 4))();
        }
        if (piVar2[0xc] != 0) {
          (**(code **)(iVar3 + 4))();
        }
        if (piVar2[0xd] != 0) {
          (**(code **)(iVar3 + 4))();
        }
        (**(code **)(iVar3 + 0x38))(piVar2 + 0x14);
        core_global_deinit(iVar3);
        (**(code **)(iVar3 + 4))(piVar2);
        uVar1 = 0;
      }
      else {
        uVar1 = 0xfffff8ff;
      }
    }
  }
  return uVar1;
}
