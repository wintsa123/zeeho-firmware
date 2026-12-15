// 功能：实现 aiot_http_auth：处理相关业务逻辑；调用 FUN_00036ef4、core_http_setopt、core_http_connect、core_auth_http_body、core_sprintf，使用字符串 "sdk-c-4.2.0"，并访问全局量 LAB_00036fec_1，根据条件分支处理。
// 名称：aiot_http_auth
// 地址：0x3718c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int aiot_http_auth(int *param_1)

{
  int iVar1;
  char *pcVar2;
  void *__s;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *local_54;
  undefined4 local_50;
  char *local_4c;
  int local_48;
  int local_44;
  char *pcStack_40;
  int local_3c;
  int iStack_38;
  undefined *local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  size_t local_24;

  if (param_1 == (int *)0x0) {
    return -0x101;
  }
  if (param_1[4] == 0) {
    return -0x104;
  }
  if (param_1[5] == 0) {
    return -0x105;
  }
  if (param_1[6] == 0) {
    return -0x106;
  }
  if (*(char *)((int)param_1 + 0x45) == '\0') {
    return -0x109;
  }
  FUN_00036ef4();
  pcStack_40 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_38 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_44 = 0;
  iVar1 = core_http_setopt(param_1,0xb,&LAB_00036fec_1);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = core_http_setopt(param_1,10,&local_44);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (((param_1[1] != 0) && ((char)param_1[0x11] != '\0')) ||
     (iVar1 = core_http_connect(param_1), -1 < iVar1)) {
    local_4c = "sdk-c-4.2.0";
    local_48 = param_1[7];
    local_54 = (char *)0x0;
    local_50 = 0;
    iVar1 = core_auth_http_body(*param_1,&local_54,param_1[4],param_1[5],param_1[6],&DAT_00038ed1);
    if (-1 < iVar1) {
      iVar1 = core_sprintf(*param_1,&local_50,&DAT_00041265,&local_4c,2,&DAT_00038ed1);
      if (iVar1 < 0) {
        pcVar4 = *(code **)(*param_1 + 4);
        pcVar2 = local_54;
      }
      else {
        local_24 = 0;
        local_34 = &DAT_00038f8b;
        local_30 = local_50;
        if ((char)param_1[0x11] == '\0') {
          local_2c = "Content-Type: application/json\r\nConnection: close\r\n";
        }
        else {
          local_2c = "Content-Type: application/json\r\n";
        }
        local_28 = local_54;
        local_24 = strlen(local_54);
        iVar1 = core_http_send(param_1,&local_34);
        (**(code **)(*param_1 + 4))(local_50);
        (**(code **)(*param_1 + 4))(local_54);
        if (iVar1 < 0) goto LAB_00037202;
        local_4c = (char *)0x0;
        local_34 = (undefined *)0x0;
        uVar7 = (**(code **)(*param_1 + 8))();
        do {
          uVar5 = (uint)((ulonglong)uVar7 >> 0x20);
          uVar8 = (**(code **)(*param_1 + 8))();
          uVar3 = (uint)((ulonglong)uVar8 >> 0x20);
          bVar6 = uVar3 <= uVar5;
          if (uVar5 == uVar3) {
            bVar6 = (uint)uVar8 <= (uint)uVar7;
          }
          if (bVar6) {
            uVar7 = (**(code **)(*param_1 + 8))();
          }
          uVar8 = (**(code **)(*param_1 + 8))();
          if ((int)((ulonglong)uVar8 >> 0x20) - (int)((ulonglong)uVar7 >> 0x20) !=
              (uint)((uint)uVar8 < (uint)uVar7) || (uint)param_1[0xb] <= (uint)uVar8 - (uint)uVar7)
          {
            iVar1 = -0x405;
            goto LAB_0003736c;
          }
          iVar1 = core_http_recv(param_1);
        } while (-1 < iVar1);
        if (iVar1 == -0x402) {
          if (local_44 == 200) {
            if ((pcStack_40 == (char *)0x0) || (local_3c != iStack_38)) {
              iVar1 = -0x411;
            }
            else {
              core_log2(*param_1,0xfffffbf0,"%.*s\r\n",&local_3c,pcStack_40);
              iVar1 = core_json_value(pcStack_40,local_3c,"token",5,&local_4c,&local_34);
              if (iVar1 < 0) {
                iVar1 = -0x406;
              }
              else {
                (**(code **)(*param_1 + 0x30))(param_1[0x15]);
                if (param_1[0x10] != 0) {
                  (**(code **)(*param_1 + 4))();
                  param_1[0x10] = 0;
                }
                __s = (void *)(**(code **)*param_1)(local_34 + 1,&DAT_00038ed1);
                param_1[0x10] = (int)__s;
                if (__s == (void *)0x0) {
                  iVar1 = -0x201;
                  (**(code **)(*param_1 + 0x34))(param_1[0x15]);
                }
                else {
                  iVar1 = 0;
                  memset(__s,0,(size_t)(local_34 + 1));
                  memcpy((void *)param_1[0x10],local_4c,(size_t)local_34);
                  (**(code **)(*param_1 + 0x34))(param_1[0x15]);
                }
              }
            }
          }
          else {
            iVar1 = -0x404;
          }
        }
LAB_0003736c:
        if (pcStack_40 == (char *)0x0) goto LAB_00037202;
        pcVar4 = *(code **)(*param_1 + 4);
        pcVar2 = pcStack_40;
      }
      (*pcVar4)(pcVar2);
    }
  }
LAB_00037202:
  FUN_00036f12(param_1);
  return iVar1;
}
