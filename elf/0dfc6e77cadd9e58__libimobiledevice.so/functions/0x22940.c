// 功能：实现 debugserver_client_receive_response：查询、读取或获取所需数据；调用 strdup、debug_info_real、FUN_0002274c、string_concat、free，使用字符串 "debugserver_client_receive_response"，并访问全局量 LAB_000229dc，根据条件分支处理。
// 名称：debugserver_client_receive_response
// 地址：0x22940
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 debugserver_client_receive_response(int param_1,undefined4 *param_2)

{
  char *__s;
  int iVar1;
  char *__ptr;
  int iVar2;
  uint uVar3;
  void *__dest;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int iVar10;
  char *pcVar11;
  char *local_38;
  undefined2 local_2c [4];

  __s = strdup("$");
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    local_2c[0] = 0x2b;
    debug_info_real("debugserver_client_receive_response","src/debugserver.c",0x182,
                    "attempting to receive ACK %c",0x2b);
    iVar1 = FUN_0002274c(param_1,local_2c);
    uVar4 = (uint)(byte)local_2c[0];
    debug_info_real("debugserver_client_receive_response","src/debugserver.c",0x184,
                    "received char: %c",uVar4);
    if ((byte)local_2c[0] != *__s) {
      __ptr = (char *)0x0;
      iVar7 = 0;
      goto LAB_000229dc;
    }
    __ptr = strdup(__s);
    debug_info_real("debugserver_client_receive_response","src/debugserver.c",0x18a,"received ACK",
                    uVar4);
    iVar7 = 1;
  }
  else {
    iVar7 = 0;
    __ptr = (char *)0x0;
  }
  iVar1 = 1;
LAB_000229dc:
  iVar2 = iVar1;
  iVar10 = iVar7;
  debug_info_real("debugserver_client_receive_response","src/debugserver.c",0x18e,
                  "should_receive: %d, skip_prefix: %d",iVar1,iVar7);
  iVar8 = iVar7;
  if ((iVar1 != 0) && (iVar7 == 0)) {
    debug_info_real("debugserver_client_receive_response","src/debugserver.c",0x191,
                    "attempting to receive prefix",iVar2,iVar10);
    iVar1 = FUN_0002274c(param_1,__s);
    debug_info_real("debugserver_client_receive_response","src/debugserver.c",0x193,
                    "received command_prefix: %c",*__s);
    if (iVar1 != 0) {
      if (__ptr == (char *)0x0) {
        iVar8 = 1;
        __ptr = strdup(__s);
      }
      else {
        *__ptr = *__s;
      }
    }
  }
  iVar2 = iVar8;
  pcVar11 = __ptr;
  iVar10 = iVar1;
  debug_info_real("debugserver_client_receive_response","src/debugserver.c",0x19e,
                  "buffer: %*s, should_receive: %d, skip_prefix: %d",iVar8,__ptr,iVar1,iVar7);
  uVar6 = 0;
  if (iVar1 != 0) {
    bVar9 = false;
    iVar1 = 3;
    debug_info_real("debugserver_client_receive_response","src/debugserver.c",0x1a3,
                    "attempting to read up response until checksum",iVar2,pcVar11,iVar10,iVar7);
    local_38 = __ptr;
    while( true ) {
      local_2c[0] = 0x23;
      iVar2 = FUN_0002274c(param_1,local_2c);
      bVar9 = bVar9 || iVar2 != 0;
      if (bVar9) {
        iVar1 = iVar1 + -1;
      }
      __ptr = (char *)string_concat(local_38,local_2c,0);
      free(local_38);
      if (iVar1 == 0) break;
      iVar8 = iVar8 + 1;
      local_38 = __ptr;
    }
    debug_info_real("debugserver_client_receive_response","src/debugserver.c",0x1b3,
                    "validating response checksum...");
    uVar4 = 0;
    if (iVar8 != 3) {
      uVar5 = 0;
      uVar4 = 0;
      do {
        uVar5 = uVar5 + 1;
        uVar4 = uVar4 + (byte)__ptr[uVar5];
      } while (uVar5 < iVar8 - 3U);
    }
    uVar5 = uVar4;
    debug_info_real("debugserver_response_is_checksum_valid","src/debugserver.c",0xf6,
                    "checksum: 0x%x",uVar4);
    uVar3 = FUN_000225bc(__ptr[iVar8 + -1]);
    if ((uVar3 == (uVar4 & 0xff) >> 4) &&
       (uVar3 = FUN_000225bc(__ptr[iVar8]), uVar3 == (uVar4 & 0xf))) {
      debug_info_real("debugserver_response_is_checksum_valid","src/debugserver.c",0xfe,
                      "valid checksum",uVar5);
      if (param_2 != (undefined4 *)0x0) {
        __dest = malloc(iVar8 - 2);
        *param_2 = __dest;
        memcpy(__dest,__ptr + 1,iVar8 - 3U);
        *(undefined1 *)((int)__dest + (iVar8 - 3U)) = 0;
      }
      if (*(int *)(param_1 + 4) == 0) {
        debug_info_real("debugserver_client_send_ack","src/debugserver.c",0x144,"sending ACK");
        debugserver_client_send(param_1,&DAT_000286fb,1,0);
        uVar6 = 0;
      }
      else {
        uVar6 = 0;
      }
    }
    else {
      if (*(int *)(param_1 + 4) == 0) {
        debug_info_real("debugserver_client_send_noack","src/debugserver.c",0x14a,"sending !ACK",
                        uVar5);
        debugserver_client_send(param_1,&DAT_00027fee,1,0);
      }
      uVar6 = 0xfffffffc;
    }
  }
  if (param_2 != (undefined4 *)0x0) {
    debug_info_real("debugserver_client_receive_response","src/debugserver.c",0x1cc,"response: %s",
                    *param_2,pcVar11,iVar10,iVar7);
  }
  if (__ptr != (char *)0x0) {
    free(__ptr);
  }
  if (__s != (char *)0x0) {
    free(__s);
  }
  return uVar6;
}
