// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 malloc、snprintf、FUN_0006c602、FUN_000204c8、FUN_0006c762，使用字符串 "%s "，并访问全局量 LAB_0006cdd2，根据条件分支处理。
// 名称：FUN_0006cc8c
// 地址：0x6cc8c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0006cc8c(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char *local_34;
  char *local_30;
  int local_2c [2];

  if (param_3 != 0) {
    local_2c[0] = 0x400;
    local_34 = malloc(0x400);
    if (local_34 != (char *)0x0) {
      local_30 = local_34;
      snprintf(local_34,0x400,"%s\n","wpa_supplicant EAP-FAST PAC file - version 1");
      if ((char *)0x2d < local_34 + (local_2c[0] - (int)local_30)) {
        iVar3 = 0;
        local_30 = local_30 + 0x2d;
        for (; param_2 != (int *)0x0; param_2 = (int *)*param_2) {
          pcVar2 = (char *)snprintf(local_30,(size_t)(local_34 + (local_2c[0] - (int)local_30)),
                                    "START\nPAC-Type=%d\n",(uint)*(ushort *)(param_2 + 0x13));
          if (((int)pcVar2 < 0) || (local_34 + (local_2c[0] - (int)local_30) <= pcVar2))
          goto LAB_0006cdd2;
          local_30 = local_30 + (int)pcVar2;
          FUN_0006c602(&local_34,&local_30,local_2c,"PAC-Key",param_2 + 1,0x20,0);
          FUN_0006c602(&local_34,&local_30,local_2c,"PAC-Opaque",param_2[9],param_2[10],0);
          FUN_0006c602(&local_34,&local_30,local_2c,"PAC-Info",param_2[0xb],param_2[0xc],0);
          FUN_0006c602(&local_34,&local_30,local_2c,"A-ID",param_2[0xd],param_2[0xe],0);
          FUN_0006c602(&local_34,&local_30,local_2c,"I-ID",param_2[0xf],param_2[0x10],1);
          FUN_0006c602(&local_34,&local_30,local_2c,"A-ID-Info",param_2[0x11],param_2[0x12],1);
          if (local_34 == (char *)0x0) {
            FUN_000204c8(2,"EAP-FAST: No memory for PAC data");
            goto LAB_0006cdd2;
          }
          pcVar2 = (char *)snprintf(local_30,(size_t)(local_34 + (local_2c[0] - (int)local_30)),
                                    "END\n");
          if (((int)pcVar2 < 0) || (local_34 + (local_2c[0] - (int)local_30) <= pcVar2))
          goto LAB_0006cdd2;
          local_30 = local_30 + (int)pcVar2;
          iVar3 = iVar3 + 1;
        }
        iVar1 = FUN_0006c762(param_1,param_3,local_34,(int)local_30 - (int)local_34);
        if (iVar1 == 0) {
          FUN_000204c8(2,"EAP-FAST: Wrote %d PAC entries into \'%s\'",iVar3,param_3);
          return 0;
        }
      }
LAB_0006cdd2:
      free(local_34);
    }
  }
  return 0xffffffff;
}
