// 功能：由 IpcModule::qt_metacall（0x21108）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_00020994
// 地址：0x20994
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

void FUN_00020994(IpcModule *param_1,int param_2,undefined4 param_3,int *param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined2 local_80;
  undefined1 uStack_7e;
  undefined4 auStack_78 [25];

  puVar5 = &local_b8;
  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar5 = (undefined4 *)*param_4;
    puVar6 = (undefined4 *)param_4[1];
    if (((code *)*puVar6 == IpcModule::m_signal_sendDownLinkData) && (puVar6[1] == 0)) {
      *puVar5 = 0;
    }
    if (((code *)*puVar6 == IpcModule::m_signal_fuel) && (puVar6[1] == 0)) {
      *puVar5 = 1;
    }
    if (((code *)*puVar6 == IpcModule::m_signal_temperature) && (puVar6[1] == 0)) {
      *puVar5 = 2;
    }
    if (((code *)*puVar6 == IpcModule::m_signal_vehLight) && (puVar6[1] == 0)) {
      *puVar5 = 3;
    }
    if (((code *)*puVar6 == IpcModule::m_signal_indLight) && (puVar6[1] == 0)) {
      *puVar5 = 4;
    }
    if (((code *)*puVar6 == IpcModule::m_signal_setItem1) && (puVar6[1] == 0)) {
      *puVar5 = 5;
    }
    if (((code *)*puVar6 == IpcModule::m_signal_setItem2) && (puVar6[1] == 0)) {
      *puVar5 = 6;
    }
    if (((code *)*puVar6 == IpcModule::m_signal_setItem3) && (puVar6[1] == 0)) {
      *puVar5 = 7;
    }
    if (((code *)*puVar6 == IpcModule::m_signal_setItem4) && (puVar6[1] == 0)) {
      *puVar5 = 8;
    }
    if (((code *)*puVar6 == IpcModule::m_signal_setItem6) && (puVar6[1] == 0)) {
      *puVar5 = 9;
    }
    if (((code *)*puVar6 == IpcModule::m_signal_triggermatch) && (puVar6[1] == 0)) {
      *puVar5 = 10;
    }
    if (((code *)*puVar6 == IpcModule::m_signal_changeUnitMetric) && (puVar6[1] == 0)) {
      *puVar5 = 0xb;
    }
    if ((code *)*puVar6 != IpcModule::m_signal_get_keyword) {
      return;
    }
    if (puVar6[1] == 0) {
      *puVar5 = 0xc;
      return;
    }
    return;
  }
  switch(param_3) {
  // 从参数表取值并调用 m_signal_sendDownLinkData。
  case 0:
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_88,(vector *)param_4[1]
              );
    IpcModule::m_signal_sendDownLinkData
              (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_88);
    goto LAB_00020bf6;
  // 从参数表取值并调用 m_signal_fuel。
  case 1:
    IpcModule::m_signal_fuel(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 m_signal_temperature。
  case 2:
    IpcModule::m_signal_temperature(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 m_signal_vehLight。
  case 3:
    puVar7 = (undefined4 *)param_4[1];
    uVar9 = *puVar7;
    uVar4 = puVar7[1];
    uVar3 = puVar7[2];
    puVar6 = puVar7 + 3;
    do {
      puVar8 = puVar6 + 2;
      uVar2 = puVar6[1];
      *puVar5 = *puVar6;
      puVar5[1] = uVar2;
      puVar5 = puVar5 + 2;
      puVar6 = puVar8;
    } while (puVar8 != puVar7 + 0xf);
    IpcModule::m_signal_vehLight(param_1,uVar9,uVar4,uVar3);
    break;
  // 从参数表取值并调用 m_signal_indLight。
  case 4:
    puVar5 = (undefined4 *)param_4[1];
    local_b8 = puVar5[3];
    IpcModule::m_signal_indLight(param_1,*puVar5,puVar5[1],puVar5[2]);
    break;
  // 从参数表取值并调用 m_signal_setItem1。
  case 5:
    puVar5 = (undefined4 *)param_4[1];
    IpcModule::m_signal_setItem1(param_1,*puVar5,puVar5[1],(uint)*(uint3 *)(puVar5 + 2));
    break;
  // 从参数表取值并调用 m_signal_setItem2。
  case 6:
    puVar5 = (undefined4 *)param_4[1];
    local_b8 = puVar5[3];
    IpcModule::m_signal_setItem2(param_1,*puVar5,puVar5[1],puVar5[2]);
    break;
  // 从参数表取值并调用 m_signal_setItem3。
  case 7:
    puVar5 = (undefined4 *)param_4[1];
    local_b8 = puVar5[3];
    local_b4 = puVar5[4];
    IpcModule::m_signal_setItem3(param_1,*puVar5,puVar5[1],puVar5[2]);
    break;
  // 从参数表取值并调用 m_signal_setItem4。
  case 8:
    puVar5 = (undefined4 *)param_4[1];
    local_b8 = puVar5[3];
    local_b4 = CONCAT22(CONCAT11(local_b4._3_1_,*(undefined1 *)((int)puVar5 + 0x12)),
                        *(undefined2 *)(puVar5 + 4));
    IpcModule::m_signal_setItem4(param_1,*puVar5,puVar5[1],puVar5[2]);
    break;
  // 从参数表取值并调用 m_signal_setItem6。
  case 9:
    puVar5 = (undefined4 *)param_4[1];
    IpcModule::m_signal_setItem6(param_1,*puVar5,puVar5[1],*(undefined2 *)(puVar5 + 2));
    break;
  // 分派至 m_signal_triggermatch。
  case 10:
    IpcModule::m_signal_triggermatch((uchar)param_1);
    break;
  // 从参数表取值并调用 m_signal_changeUnitMetric。
  case 0xb:
    IpcModule::m_signal_changeUnitMetric(param_1,*(int *)param_4[1]);
    break;
  // 分派至 m_signal_get_keyword。
  case 0xc:
    IpcModule::m_signal_get_keyword(param_1);
    break;
  // 分派至 ipc_init。
  case 0xd:
    IpcModule::ipc_init(param_1);
    break;
  // 分派至 ipc_init_device。
  case 0xe:
    IpcModule::ipc_init_device();
    break;
  // 模块状态变化，转交 moduleStateChanged。
  case 0xf:
    IpcModule::moduleStateChanged(param_1,param_4[1],*(undefined4 *)param_4[2]);
    break;
  // 分派至 ipc_data。
  case 0x10:
    IpcModule::ipc_data();
    break;
  // 分派至 ipc_getMCUComModule_init。
  case 0x11:
    IpcModule::ipc_getMCUComModule_init(param_1);
    break;
  // 分派至 ipc_get_dataFromMCU。
  case 0x12:
    IpcModule::ipc_get_dataFromMCU(param_1);
    break;
  // 从参数表取值并调用 ipc_get_dataFromMCU_cfg。
  case 0x13:
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_88,(vector *)param_4[1]
              );
    IpcModule::ipc_get_dataFromMCU_cfg
              (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_88);
    goto LAB_00020bf6;
  // 从参数表取值并调用 ipc_get_update_cfgword_carsubtype。
  case 0x14:
    IpcModule::ipc_get_update_cfgword_carsubtype(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 ipc_get_update_cfgword_tbox_config_list。
  case 0x15:
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_88,(vector *)param_4[1]
              );
    IpcModule::ipc_get_update_cfgword_tbox_config_list
              (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_88);
    goto LAB_00020bf6;
  // 从参数表取值并调用 ipc_get_dataFromMCU_setItem1。
  case 0x16:
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_88,(vector *)param_4[1]
              );
    IpcModule::ipc_get_dataFromMCU_setItem1
              (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_88);
    goto LAB_00020bf6;
  // 从参数表取值并调用 ipc_get_dataFromMCU_setItem2。
  case 0x17:
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_88,(vector *)param_4[1]
              );
    IpcModule::ipc_get_dataFromMCU_setItem2
              (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_88);
    goto LAB_00020bf6;
  // 从参数表取值并调用 ipc_get_dataFromMCU_setItem3。
  case 0x18:
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_88,(vector *)param_4[1]
              );
    IpcModule::ipc_get_dataFromMCU_setItem3
              (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_88);
    goto LAB_00020bf6;
  // 从参数表取值并调用 ipc_get_dataFromMCU_setItem4。
  case 0x19:
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_88,(vector *)param_4[1]
              );
    IpcModule::ipc_get_dataFromMCU_setItem4
              (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_88);
    goto LAB_00020bf6;
  // 从参数表取值并调用 ipc_get_dataFromMCU_setItem6。
  case 0x1a:
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_88,(vector *)param_4[1]
              );
    IpcModule::ipc_get_dataFromMCU_setItem6
              (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_88);
LAB_00020bf6:
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_88);
    break;
  // 从参数表取值并调用 ipc_get_ride_eggs_info_by_setitem4。
  case 0x1b:
    IpcModule::ipc_get_ride_eggs_info_by_setitem4(param_1,*(int *)param_4[1]);
    break;
  // 分派至 ipc_set_dataToMCU。
  case 0x1c:
    IpcModule::ipc_set_dataToMCU(param_1);
    break;
  // 从参数表取值并调用 ipc_set_setItem1。
  case 0x1d:
    puVar5 = (undefined4 *)param_4[1];
    uVar1 = IpcModule::ipc_set_setItem1(param_1,*puVar5,puVar5[1],(uint)*(uint3 *)(puVar5 + 2));
    goto LAB_00020c30;
  // 从参数表取值并调用 ipc_set_setItem2。
  case 0x1e:
    puVar5 = (undefined4 *)param_4[1];
    local_b8 = puVar5[3];
    uVar1 = IpcModule::ipc_set_setItem2(param_1,*puVar5,puVar5[1],puVar5[2]);
    goto LAB_00020c30;
  // 从参数表取值并调用 ipc_set_setItem3。
  case 0x1f:
    puVar5 = (undefined4 *)param_4[1];
    local_b8 = puVar5[3];
    local_b4 = puVar5[4];
    uVar1 = IpcModule::ipc_set_setItem3(param_1,*puVar5,puVar5[1],puVar5[2]);
    goto LAB_00020c30;
  // 从参数表取值并调用 ipc_set_setItem4。
  case 0x20:
    puVar5 = (undefined4 *)param_4[1];
    local_b8 = puVar5[3];
    local_b4 = CONCAT22(CONCAT11(local_b4._3_1_,*(undefined1 *)((int)puVar5 + 0x12)),
                        *(undefined2 *)(puVar5 + 4));
    uVar1 = IpcModule::ipc_set_setItem4(param_1,*puVar5,puVar5[1],puVar5[2]);
    goto LAB_00020c30;
  // 从参数表取值并调用 ipc_set_setItem6。
  case 0x21:
    puVar5 = (undefined4 *)param_4[1];
    uVar1 = IpcModule::ipc_set_setItem6(param_1,*puVar5,puVar5[1],*(undefined2 *)(puVar5 + 2));
LAB_00020c30:
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar1;
    }
    break;
  // 从参数表取值并调用 ipc_set_camera。
  case 0x22:
    IpcModule::ipc_set_camera(param_1,*(uchar *)param_4[1]);
    break;
  // 分派至 ipc_try_dataFromMCU。
  case 0x23:
    IpcModule::ipc_try_dataFromMCU(param_1);
    break;
  // 分派至 ipc_dialog。
  case 0x24:
    IpcModule::ipc_dialog();
    break;
  // 从参数表取值并调用 ipc_get_fuel。
  case 0x25:
    IpcModule::ipc_get_fuel(param_1,*(int *)param_4[1]);
    break;
  // 调用 get_ipc_cfgwordfun 读取数据。
  case 0x26:
    puVar5 = &local_88;
    IpcModule::get_ipc_cfgwordfun();
    if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
      return;
    }
    puVar6 = (undefined4 *)*param_4;
    do {
      puVar7 = puVar6 + 2;
      uVar4 = *puVar5;
      uVar3 = puVar5[1];
      puVar5 = puVar5 + 2;
      *puVar6 = uVar4;
      puVar6[1] = uVar3;
      puVar6 = puVar7;
    } while (puVar5 != auStack_78);
    goto LAB_00020cf6;
  // 调用 get_ipc_vehData 读取数据。
  case 0x27:
    IpcModule::get_ipc_vehData();
    if ((void *)*param_4 != (void *)0x0) {
      memcpy((void *)*param_4,&local_88,0x70);
    }
    break;
  // 调用 get_ipc_indLight 读取数据。
  case 0x28:
    puVar5 = &local_88;
    IpcModule::get_ipc_indLight();
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)*param_4;
      do {
        uVar4 = *puVar5;
        uVar3 = puVar5[1];
        puVar5 = puVar5 + 2;
        *puVar6 = uVar4;
        puVar6[1] = uVar3;
        puVar6 = puVar6 + 2;
      } while (puVar5 != auStack_78);
    }
    break;
  // 调用 get_ipc_setItem1 读取数据。
  case 0x29:
    IpcModule::get_ipc_setItem1();
    puVar5 = (undefined4 *)*param_4;
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = local_88;
      puVar5[1] = uStack_84;
      *(undefined2 *)(puVar5 + 2) = local_80;
      *(undefined1 *)((int)puVar5 + 10) = uStack_7e;
    }
    break;
  // 调用 get_ipc_setItem2 读取数据。
  case 0x2a:
    puVar5 = &local_88;
    IpcModule::get_ipc_setItem2();
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)*param_4;
      do {
        uVar4 = *puVar5;
        uVar3 = puVar5[1];
        puVar5 = puVar5 + 2;
        *puVar6 = uVar4;
        puVar6[1] = uVar3;
        puVar6 = puVar6 + 2;
      } while (puVar5 != auStack_78);
    }
    break;
  // 调用 get_ipc_setItem3 读取数据。
  case 0x2b:
    puVar5 = &local_88;
    IpcModule::get_ipc_setItem3();
    if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
      return;
    }
    puVar6 = (undefined4 *)*param_4;
    do {
      puVar7 = puVar6 + 2;
      uVar4 = *puVar5;
      uVar3 = puVar5[1];
      puVar5 = puVar5 + 2;
      *puVar6 = uVar4;
      puVar6[1] = uVar3;
      puVar6 = puVar7;
    } while (puVar5 != auStack_78);
LAB_00020cf6:
    *puVar7 = *puVar5;
    break;
  // 调用 get_ipc_setItem4 读取数据。
  case 0x2c:
    IpcModule::get_ipc_setItem4();
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      puVar5 = &local_88;
      puVar6 = (undefined4 *)*param_4;
      do {
        puVar8 = puVar6;
        puVar7 = puVar5;
        uVar4 = puVar7[1];
        puVar5 = puVar7 + 2;
        *puVar8 = *puVar7;
        puVar8[1] = uVar4;
        puVar6 = puVar8 + 2;
      } while (puVar5 != auStack_78);
      uVar1 = *(undefined1 *)((int)puVar7 + 10);
      *(undefined2 *)(puVar8 + 2) = *(undefined2 *)puVar5;
      *(undefined1 *)((int)puVar8 + 10) = uVar1;
    }
    break;
  // 调用 get_ipc_setItem6 读取数据。
  case 0x2d:
    IpcModule::get_ipc_setItem6();
    puVar5 = (undefined4 *)*param_4;
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = local_88;
      puVar5[1] = uStack_84;
      *(undefined2 *)(puVar5 + 2) = local_80;
    }
    break;
  // 从偏移 0x198 取值，检查返回缓冲区后写回。
  case 0x2e:
    uVar4 = *(undefined4 *)(param_1 + 0x198);
    puVar5 = (undefined4 *)*param_4;
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = *(undefined4 *)(param_1 + 0x194);
      puVar5[1] = uVar4;
    }
  }
  return;
}
