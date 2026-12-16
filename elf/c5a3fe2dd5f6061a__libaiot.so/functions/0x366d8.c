// 功能：实现 aiot_mqtt_unsub：处理相关业务逻辑；调用 strlen、FUN_00034ad4、FUN_00034766、core_log2、memcmp，使用字符串 "unsub: %.*s\r "，根据条件分支处理，包含循环遍历。
// 名称：aiot_mqtt_unsub
// 地址：0x366d8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 aiot_mqtt_unsub(int *param_1,char *param_2)

{
  int *piVar1;
  int *piVar2;
  size_t sVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  char *__s;
  size_t local_24 [2];

  if (param_2 != (char *)0x0) {
    sVar3 = strlen(param_2);
    if (0x7f < sVar3) {
      return 0xfffffce5;
    }
    local_24[0] = 0;
    local_24[0] = strlen(param_2);
    if (param_1 != (int *)0x0) {
      if (local_24[0] == 0) {
        return 0xfffffefe;
      }
      iVar4 = FUN_00034ad4((char)param_1[0x20],param_2,local_24[0]);
      if (iVar4 < 0) {
        return 0xfffffcf8;
      }
      if ((char)param_1[0x21] == '\0') {
        return 0xfffffef7;
      }
      FUN_00034766(param_1);
      core_log2(*param_1,0xfffffcf7,"unsub: %.*s\r\n",local_24,param_2);
      (**(code **)(*param_1 + 0x30))(param_1[0x28]);
      piVar6 = (int *)((int *)param_1[0x2c])[1];
      piVar2 = (int *)param_1[0x2c];
      while (piVar1 = piVar6, piVar6 = piVar2 + -1, piVar2 != param_1 + 0x2b) {
        __s = (char *)*piVar6;
        sVar3 = strlen(__s);
        if ((sVar3 == local_24[0]) && (iVar4 = memcmp(__s,param_2,sVar3), iVar4 == 0)) {
          FUN_00034758(piVar2);
          FUN_00034aa4(param_1,piVar2 + 2);
          (**(code **)(*param_1 + 4))(*piVar6);
          (**(code **)(*param_1 + 4))(piVar6);
        }
        piVar6 = (int *)piVar1[1];
        piVar2 = piVar1;
      }
      (**(code **)(*param_1 + 0x34))(param_1[0x28]);
      uVar5 = FUN_0003497c(param_1,param_2,local_24[0] & 0xffff,0,0xa0);
      FUN_0003478c(param_1);
      return uVar5;
    }
  }
  return 0xfffffeff;
}
