// 功能：实现 aiot_mqtt_pub：处理相关业务逻辑；调用 strlen、core_log1、core_log_hexdump、_core_mqtt_append_rid、_core_mqtt_compress，使用字符串 "pub: %s\r "，并访问全局量 DAT_00040f01，根据条件分支处理。
// 名称：aiot_mqtt_pub
// 地址：0x36288
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

uint aiot_mqtt_pub(int *param_1,char *param_2,void *param_3,uint param_4,byte param_5)

{
  size_t sVar1;
  int iVar2;
  void *__s;
  undefined4 *puVar3;
  void *__s_00;
  ushort uVar4;
  size_t sVar5;
  undefined4 *puVar6;
  code *pcVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  char *__s_01;
  undefined8 uVar12;
  uint local_48;
  char *local_40;
  size_t local_3c [3];
  void *local_30;
  size_t sStack_2c;

  local_40 = (char *)0x0;
  if (((param_2 == (char *)0x0) || (param_1 == (int *)0x0)) || (param_3 == (void *)0x0)) {
    return 0xfffffeff;
  }
  sVar1 = strlen(param_2);
  if (0x7f < sVar1) {
    return 0xfffffce5;
  }
  if ((*param_2 == '\0') || (1 < param_5)) {
    return 0xfffffefe;
  }
  if (0x100000 < param_4) {
    return 0xfffffce4;
  }
  if (param_1[1] == 0) {
    return 0xfffffdfc;
  }
  if ((char)param_1[0x21] == '\0') {
    return 0xfffffef7;
  }
  core_log1(*param_1,0xfffffcf7,"pub: %s\r\n",param_2);
  core_log_hexdump(0xfffffcf6,0x3e,param_3,param_4);
  if (((*(char *)((int)param_1 + 0x33) != '\x01') ||
      (iVar2 = _core_mqtt_append_rid(param_1,param_2,&local_40), iVar2 != 0)) ||
     (__s_01 = local_40, local_40 == (char *)0x0)) {
    __s_01 = param_2;
  }
  sVar1 = strlen(__s_01);
  if (param_1[0x33] == 0) {
    local_48 = 0;
  }
  else {
    local_3c[2] = *(size_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_30 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    sStack_2c = *(size_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_3c[1] = 0;
    local_48 = _core_mqtt_compress(param_1,__s_01,param_3,param_4,local_3c + 1);
    if ((int)local_48 < 0) {
      core_log(*param_1,0xfffffd00,"compress error \r\n");
      return local_48;
    }
    param_4 = sStack_2c;
    param_3 = local_30;
  }
  local_3c[0] = 0;
  FUN_00034766(param_1);
  if (param_5 == 1) {
    iVar2 = sVar1 + param_4 + 4;
  }
  else {
    iVar2 = sVar1 + param_4 + 2;
  }
  __s = (void *)(**(code **)*param_1)(iVar2 + 5U,&DAT_00040f01);
  if (__s == (void *)0x0) {
    uVar9 = 0xfffffdff;
    FUN_0003478c(param_1);
    goto LAB_000363aa;
  }
  memset(__s,0,iVar2 + 5U);
  sVar5 = local_3c[0] + 1;
  *(byte *)((int)__s + local_3c[0]) = param_5 << 1 | 0x30;
  local_3c[0] = sVar5;
  FUN_000347fe(iVar2,sVar5 + (int)__s,local_3c);
  FUN_000347e2(__s_01,sVar1 & 0xffff,local_3c[0] + (int)__s);
  local_3c[0] = local_3c[0] + 2 + sVar1;
  if (param_5 == 1) {
    uVar9 = FUN_000348ac(param_1);
    iVar2 = local_3c[0] + 1;
    *(char *)((int)__s + local_3c[0]) = (char)(uVar9 >> 8);
    local_3c[0] = local_3c[0] + 2;
    *(char *)((int)__s + iVar2) = (char)uVar9;
  }
  else {
    uVar9 = 0;
  }
  memcpy((void *)(local_3c[0] + (int)__s),param_3,param_4);
  sVar1 = param_4 + local_3c[0];
  local_3c[0] = sVar1;
  if (param_5 == 1) {
    (**(code **)(*param_1 + 0x30))(param_1[0x29]);
    uVar4 = 0;
    for (piVar8 = (int *)param_1[0x2e]; param_1 + 0x2d != piVar8; piVar8 = (int *)piVar8[1]) {
      if (*(ushort *)(piVar8 + -6) == uVar9) {
        uVar11 = 0xfffffcf9;
        goto LAB_000364f4;
      }
      if (*(ushort *)(param_1 + 0x45) < uVar4) {
        uVar11 = 0xfffff0d8;
        goto LAB_000364f4;
      }
      uVar4 = uVar4 + 1;
    }
    puVar3 = (undefined4 *)(**(code **)*param_1)(0x20);
    if (puVar3 == (undefined4 *)0x0) {
LAB_0003649e:
      uVar11 = 0xfffffdff;
    }
    else {
      puVar10 = puVar3 + 6;
      *puVar3 = 0;
      puVar3[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar3[4] = 0;
      puVar3[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar3[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar3[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar6 = (undefined4 *)*param_1;
      puVar3[6] = puVar10;
      puVar3[7] = puVar10;
      *(short *)puVar3 = (short)uVar9;
      __s_00 = (void *)(*(code *)*puVar6)(sVar1,&DAT_00040f01);
      puVar3[1] = __s_00;
      if (__s_00 == (void *)0x0) {
        (**(code **)(*param_1 + 4))(puVar3);
        goto LAB_0003649e;
      }
      memset(__s_00,0,sVar1);
      memcpy((void *)puVar3[1],__s,sVar1);
      iVar2 = *param_1;
      puVar3[2] = sVar1;
      uVar12 = (**(code **)(iVar2 + 8))();
      iVar2 = param_1[0x2d];
      *(undefined8 *)(puVar3 + 4) = uVar12;
      param_1[0x2d] = (int)puVar10;
      puVar3[6] = iVar2;
      puVar3[7] = param_1 + 0x2d;
      *(undefined4 **)(iVar2 + 4) = puVar10;
      uVar11 = 0;
    }
LAB_000364f4:
    (**(code **)(*param_1 + 0x34))(param_1[0x29]);
    if (uVar11 == 0) goto LAB_00036520;
    pcVar7 = *(code **)(*param_1 + 4);
LAB_0003650a:
    (*pcVar7)(__s);
    uVar9 = uVar11;
  }
  else {
LAB_00036520:
    (**(code **)(*param_1 + 0x30))(param_1[0x26]);
    uVar11 = FUN_0003486c(param_1,__s,sVar1,param_1[0x1c]);
    (**(code **)(*param_1 + 0x34))(param_1[0x26]);
    if (-1 < (int)uVar11) {
      (**(code **)(*param_1 + 4))(__s);
      if (param_5 == 1) {
        FUN_0003478c(param_1);
      }
      else {
        FUN_0003478c(param_1);
        uVar9 = 0;
      }
      goto LAB_000363aa;
    }
    (**(code **)(*param_1 + 4))(__s);
    uVar9 = uVar11;
    if (uVar11 != 0xfffffdfa) {
      (**(code **)(*param_1 + 0x30))(param_1[0x26]);
      (**(code **)(*param_1 + 0x30))(param_1[0x27]);
      if (param_1[1] != 0) {
        (**(code **)(*param_1 + 0x24))(param_1 + 1);
      }
      (**(code **)(*param_1 + 0x34))(param_1[0x27]);
      __s = (void *)param_1[0x26];
      pcVar7 = *(code **)(*param_1 + 0x34);
      goto LAB_0003650a;
    }
  }
  FUN_0003478c(param_1);
LAB_000363aa:
  if (local_40 != (char *)0x0) {
    (**(code **)(*param_1 + 4))();
  }
  if ((local_48 == 1) && (local_30 != (void *)0x0)) {
    (**(code **)(*param_1 + 4))();
  }
  return uVar9;
}
