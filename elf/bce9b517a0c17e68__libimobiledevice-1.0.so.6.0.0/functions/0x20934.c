// 功能：实现 debugserver_client_send_command：设置、写入或发送数据；调用 FUN_00023950、debugserver_encode_string、FUN_000238e8、strlen、free，使用字符串 "0123456789ABCDEF"，并访问全局量 DAT_00025c64，根据条件分支处理。
// 名称：debugserver_client_send_command
// 地址：0x20934
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int debugserver_client_send_command
              (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char *__s;
  void *__ptr;
  size_t sVar2;
  int iVar3;
  void *__ptr_00;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 local_38;
  undefined4 local_34;
  void *local_30;
  size_t local_2c [2];

  __ptr_00 = (void *)0x0;
  local_38 = 0;
  if ((int)param_2[1] < 1) {
    uVar6 = *param_2;
    local_30 = (void *)0x0;
    local_2c[0] = 0;
    local_34 = 0x303023;
  }
  else {
    iVar5 = 0;
    do {
      iVar3 = iVar5 * 4;
      iVar5 = iVar5 + 1;
      __ptr_00 = (void *)FUN_00023950(__ptr_00,*(undefined4 *)(param_2[2] + iVar3),0);
    } while (iVar5 < (int)param_2[1]);
    uVar6 = *param_2;
    local_34 = 0x303023;
    local_30 = (void *)0x0;
    local_2c[0] = 0;
    if (__ptr_00 != (void *)0x0) {
      debugserver_encode_string(__ptr_00,&local_30,local_2c);
    }
  }
  __s = (char *)FUN_000238e8(uVar6,local_30,0);
  local_2c[0] = strlen(__s);
  uVar6 = local_34;
  if (local_2c[0] == 0) {
    cVar4 = '0';
    cVar1 = '0';
  }
  else {
    pcVar7 = __s + -1;
    uVar8 = 0;
    do {
      pcVar7 = pcVar7 + 1;
      uVar8 = uVar8 + (int)*pcVar7;
    } while (__s + (local_2c[0] - 1) != pcVar7);
    cVar1 = "0123456789ABCDEF"[(uVar8 & 0xff) >> 4];
    cVar4 = "0123456789ABCDEF"[uVar8 & 0xf];
  }
  local_34._3_1_ = SUB41(uVar6,3);
  local_34._0_3_ = CONCAT12(cVar4,CONCAT11(cVar1,(undefined1)local_34));
  __ptr = (void *)FUN_000238e8(&DAT_00025c64,__s,&local_34,0);
  sVar2 = strlen(__s);
  free(__s);
  if (local_30 != (void *)0x0) {
    free(local_30);
  }
  iVar5 = debugserver_client_send(param_1,__ptr,sVar2 + 4,&local_38);
  if (((iVar5 == 0) &&
      (iVar5 = debugserver_client_receive_response(param_1,param_3,param_4), iVar5 == 0)) &&
     (iVar3 = strcmp((char *)*param_2,"QStartNoAckMode"), iVar3 == 0)) {
    debugserver_client_set_ack_mode(param_1,0);
  }
  if (__ptr_00 != (void *)0x0) {
    free(__ptr_00);
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return iVar5;
}
