// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000190a0、property_list_service_send_xml_plist、debug_info_real、FUN_000190cc、FUN_00019a38，使用字符串 "instproxy_send_command"，并访问全局量 LAB_00019c3e，根据条件分支处理。
// 名称：FUN_00019c2c
// 地址：0x19c2c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00019c2c(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == 0)) {
LAB_00019c3e:
    uVar1 = 0xffffffff;
  }
  else {
    if (param_1[7] == 0) {
      iVar4 = param_2;
      FUN_000190a0();
      iVar2 = property_list_service_send_xml_plist(*param_1,param_2);
      if (iVar2 + 5U < 6) {
        iVar2 = (int)*(short *)(&DAT_00025424 + (iVar2 + 5U) * 2);
        if (iVar2 != 0) goto LAB_00019c78;
      }
      else {
        iVar2 = -0x100;
LAB_00019c78:
        debug_info_real("instproxy_send_command","src/installation_proxy.c",0x128,
                        "could not send command plist, error %d",iVar2,iVar4);
      }
      FUN_000190cc(param_1);
      if (*param_1 == 0) goto LAB_00019c3e;
      if (param_1[7] == 0) {
        if (param_3 != 0) {
          uVar1 = FUN_00019a38(param_1,param_2,param_4,param_5);
          return uVar1;
        }
        piVar3 = malloc(0x10);
        if (piVar3 != (int *)0x0) {
          *piVar3 = (int)param_1;
          iVar4 = plist_copy(param_2);
          piVar3[3] = param_5;
          piVar3[1] = iVar4;
          piVar3[2] = param_4;
          iVar4 = thread_new(param_1 + 7,&LAB_0001a2e8_1,piVar3);
          if (iVar4 == 0) {
            return 0;
          }
        }
        return 0xffffff00;
      }
    }
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}
