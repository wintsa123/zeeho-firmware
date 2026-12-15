// 功能：实现 BTSrv_getRemoteDevice：查询、读取或获取所需数据；调用 memset、get_discover_info_by_addr、pthread_mutex_lock、pthread_mutex_unlock、memcmp，使用字符串 "goc-ipc"，并访问全局量 DAT_00048fc4，根据条件分支处理。
// 名称：BTSrv_getRemoteDevice
// 地址：0x1a1b8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_getRemoteDevice(BTAddr_ *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar12;
  int iVar11;

  iVar1 = __stack_chk_guard;
  memset(param_2,0,0x30);
  puVar2 = (undefined4 *)get_discover_info_by_addr(param_1);
  if (puVar2 == (undefined4 *)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
    iVar6 = bt_paired_devices_num;
    iVar12 = 0;
    puVar2 = (undefined4 *)paired_devices;
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 0xb2;
      iVar11 = iVar12 + 1;
      if (iVar6 < iVar12) {
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
        uVar7 = 1;
        goto LAB_0001a212;
      }
      iVar5 = memcmp(param_1,puVar2,6);
      iVar12 = iVar11;
    } while (iVar5 != 0);
    do {
      uVar7 = *puVar2;
      uVar8 = puVar2[1];
      uVar10 = puVar2[2];
      uVar9 = puVar2[3];
      puVar4 = puVar2 + 4;
      puVar2 = puVar2 + 4;
      *param_2 = uVar7;
      param_2[1] = uVar8;
      param_2[2] = uVar10;
      param_2[3] = uVar9;
      param_2 = param_2 + 4;
    } while (puVar4 != puVar3 + 0xbe);
    iVar6 = is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,"goc-ipc","%s,name:%s","BTSrv_getRemoteDevice",iVar11 * 0x2c8 + 0x4d3b6)
      ;
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  }
  else {
    puVar3 = puVar2;
    do {
      puVar4 = puVar3 + 4;
      uVar10 = puVar3[1];
      uVar7 = puVar3[2];
      uVar8 = puVar3[3];
      *param_2 = *puVar3;
      param_2[1] = uVar10;
      param_2[2] = uVar7;
      param_2[3] = uVar8;
      puVar3 = puVar4;
      param_2 = param_2 + 4;
    } while (puVar4 != puVar2 + 0xc);
  }
  uVar7 = 0;
LAB_0001a212:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}
