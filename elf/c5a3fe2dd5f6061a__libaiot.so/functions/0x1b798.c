// 功能：实现 aiot_bootstrap_send_request：设置、写入或发送数据；调用 FUN_0001b200、core_http_deinit、core_http_init、FUN_0001b21e、core_http_setopt，使用字符串 "productKey=%s&deviceName=%s&clientId=%s.%s&re…"，并访问全局量 LAB_0001b40c_1，根据条件分支处理。
// 名称：aiot_bootstrap_send_request
// 地址：0x1b798
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

uint aiot_bootstrap_send_request(int *param_1)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined *puVar4;
  char *pcVar5;
  char *pcVar6;
  char *local_50;
  char *local_4c;
  int local_48;
  char *pcStack_44;
  int local_40;
  undefined *local_3c;
  char *pcStack_38;
  char *local_34;
  char *local_30;
  size_t sStack_2c;

  if (param_1 == (int *)0x0) {
    return 0xfffffeff;
  }
  if (param_1[8] == 0) {
    return 0xfffffef8;
  }
  if (param_1[10] == 0) {
    return 0xfffffefc;
  }
  if (param_1[0xb] == 0) {
    return 0xfffffefb;
  }
  if ((char)param_1[0xe] == '\0') {
    return 0xfffffef7;
  }
  FUN_0001b200();
  (**(code **)(*param_1 + 0x30))(param_1[0x14]);
  if (param_1[4] != 0) {
    (**(code **)(*param_1 + 4))();
  }
  puVar4 = (undefined *)0x0;
  pcVar5 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pcVar6 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = 0;
  param_1[4] = (int)pcVar5;
  param_1[5] = (int)pcVar6;
  param_1[6] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (param_1[1] != 0) {
    core_http_deinit(param_1 + 1);
  }
  iVar1 = core_http_init();
  param_1[1] = iVar1;
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x34))(param_1[0x14]);
    FUN_0001b21e(param_1);
    return 0xfffffdff;
  }
  uVar2 = core_http_setopt(iVar1,0,param_1[8]);
  if ((((((-1 < (int)uVar2) && (uVar2 = core_http_setopt(param_1[1],1,param_1 + 9), -1 < (int)uVar2)
         ) && (uVar2 = core_http_setopt(param_1[1],2,param_1[0xd]), -1 < (int)uVar2)) &&
       ((uVar2 = core_http_setopt(param_1[1],4,param_1 + 0x10), -1 < (int)uVar2 &&
        (uVar2 = core_http_setopt(param_1[1],5,param_1 + 0x11), -1 < (int)uVar2)))) &&
      ((uVar2 = core_http_setopt(param_1[1],8,param_1 + 7), -1 < (int)uVar2 &&
       ((uVar2 = core_http_setopt(param_1[1],0xb,&LAB_0001b40c_1), -1 < (int)uVar2 &&
        (uVar2 = core_http_setopt(param_1[1],10,param_1), -1 < (int)uVar2)))))) &&
     (uVar2 = core_http_connect(param_1[1]), -1 < (int)uVar2)) {
    pcVar3 = (char *)param_1[0xc];
    local_3c = puVar4;
    pcStack_38 = pcVar5;
    local_34 = pcVar6;
    if (pcVar3 == (char *)0x0) {
      local_4c = (char *)param_1[10];
      sStack_2c = *(size_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_48 = param_1[0xb];
      local_30 = (char *)0x0;
      local_50 = pcVar3;
      pcStack_44 = local_4c;
      local_40 = local_48;
      uVar2 = core_sprintf(*param_1,&local_50,
                           "productKey=%s&deviceName=%s&clientId=%s.%s&resources=mqtt",&local_4c,4,
                           "Bootstrap");
      if (-1 < (int)uVar2) {
        local_3c = &DAT_00038f8b;
        local_30 = local_50;
        pcStack_38 = "/auth/bootstrap";
        local_34 =
        "Accept: text/xml,text/javascript,text/html,application/json\r\nContent-Type: application/x-www-form-urlencoded;charset=utf-8\r\n"
        ;
        sStack_2c = strlen(local_50);
        goto LAB_0001b8ee;
      }
    }
    else {
      sStack_2c = *(size_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_50 = (char *)0x0;
      local_30 = (char *)0x0;
      local_4c = pcVar3;
      uVar2 = core_sprintf(*param_1,&local_50,"/auth/bootstrap/regionId/%s",&local_4c,1,"Bootstrap")
      ;
      if (-1 < (int)uVar2) {
        sStack_2c = 0;
        local_3c = &DAT_00038f0f;
        pcStack_38 = local_50;
        local_34 = "Accept: text/xml,text/javascript,text/html,application/json\r\n";
        local_30 = (char *)0x0;
LAB_0001b8ee:
        uVar2 = core_http_send(param_1[1],&local_3c);
        uVar2 = uVar2 & (int)uVar2 >> 0x1f;
        (**(code **)(*param_1 + 4))(local_50);
        if (uVar2 == 0) goto LAB_0001b908;
      }
    }
  }
  core_http_deinit(param_1 + 1);
LAB_0001b908:
  (**(code **)(*param_1 + 0x34))(param_1[0x14]);
  FUN_0001b21e(param_1);
  return uVar2;
}
