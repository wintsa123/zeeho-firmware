// 功能：实现 debugserver_client_send_command：设置、写入或发送数据；调用 debug_info_real、strdup、string_concat、free、command_arguments，使用字符串 "debugserver_client_send_command"，并访问全局量 DAT_000285db，根据条件分支处理。
// 名称：debugserver_client_send_command
// 地址：0x22c84
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int debugserver_client_send_command(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  byte *__s;
  void *__ptr;
  size_t sVar1;
  char *pcVar2;
  byte *pbVar3;
  uint uVar4;
  char *__ptr_00;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 local_38;
  undefined4 local_34;
  void *local_30;
  size_t local_2c [2];

  local_38 = 0;
  __ptr_00 = (char *)0x0;
  for (iVar5 = 0; iVar5 < (int)param_2[1]; iVar5 = iVar5 + 1) {
    debug_info_real("debugserver_client_send_command","src/debugserver.c",0x1e7,"argv[%d]: %s",iVar5
                    ,*(undefined4 *)(param_2[2] + iVar5 * 4));
    if (__ptr_00 == (char *)0x0) {
      pcVar2 = strdup(*(char **)(param_2[2] + iVar5 * 4));
    }
    else {
      pcVar2 = (char *)string_concat(__ptr_00,*(undefined4 *)(param_2[2] + iVar5 * 4),0);
      free(__ptr_00);
    }
    __ptr_00 = pcVar2;
  }
  debug_info_real("debugserver_client_send_command","src/debugserver.c",499,
                  "command_arguments(%d): %s",param_2[1],__ptr_00);
  uVar7 = *param_2;
  iVar5 = *(int *)(param_1 + 4);
  local_34 = 0x303023;
  local_30 = (void *)0x0;
  local_2c[0] = 0;
  if (__ptr_00 != (char *)0x0) {
    debugserver_encode_string(__ptr_00,&local_30,local_2c);
  }
  __s = (byte *)string_concat(uVar7,local_30,0);
  local_2c[0] = strlen((char *)__s);
  uVar7 = local_34;
  if (iVar5 == 0) {
    uVar4 = 0;
    for (pbVar3 = __s; __s + local_2c[0] != pbVar3; pbVar3 = pbVar3 + 1) {
      uVar4 = uVar4 + *pbVar3;
    }
    local_34._3_1_ = SUB41(uVar7,3);
    local_34._0_3_ =
         CONCAT12("0123456789ABCDEF"[uVar4 & 0xf],
                  CONCAT11("0123456789ABCDEF"[(uVar4 & 0xff) >> 4],(undefined1)local_34));
  }
  puVar8 = &local_34;
  __ptr = (void *)string_concat(&DAT_000285db,__s,puVar8,0);
  sVar1 = strlen((char *)__s);
  iVar6 = sVar1 + 4;
  iVar5 = iVar6;
  debug_info_real("debugserver_format_command","src/debugserver.c",0x139,
                  "formatted command: %s size: %d checksum: 0x%s",__ptr,iVar6,puVar8);
  free(__s);
  if (local_30 != (void *)0x0) {
    free(local_30);
  }
  debug_info_real("debugserver_client_send_command","src/debugserver.c",0x1f8,
                  "sending encoded command: %s",__ptr,iVar5,puVar8);
  iVar5 = debugserver_client_send(param_1,__ptr,iVar6,&local_38);
  debug_info_real("debugserver_client_send_command","src/debugserver.c",0x1fb,"command result: %d",
                  iVar5);
  if (iVar5 == 0) {
    iVar5 = debugserver_client_receive_response(param_1,param_3);
    debug_info_real("debugserver_client_send_command","src/debugserver.c",0x202,
                    "response result: %d",iVar5);
    if (iVar5 == 0) {
      if (param_3 != (undefined4 *)0x0) {
        debug_info_real("debugserver_client_send_command","src/debugserver.c",0x208,
                        "received response: %s",*param_3);
      }
      iVar6 = strcmp((char *)*param_2,"QStartNoAckMode");
      if (iVar6 == 0) {
        debugserver_client_set_ack_mode(param_1,0);
        iVar5 = 0;
      }
    }
  }
  if (__ptr_00 != (char *)0x0) {
    free(__ptr_00);
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return iVar5;
}
