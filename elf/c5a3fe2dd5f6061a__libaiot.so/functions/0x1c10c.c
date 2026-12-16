// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c09a、strlen、core_str2uint，使用字符串 "sign"，并访问全局量 LAB_0001c1f4，根据条件分支处理。
// 名称：FUN_0001c10c
// 地址：0x1c10c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0001c10c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 *param_6)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  char *pcVar7;
  bool bVar8;
  char *local_3c;
  char *local_38;
  undefined4 local_34;
  uint local_30;
  int iStack_2c;

  local_3c = (char *)0x0;
  local_38 = (char *)0x0;
  local_30 = (uint)(param_4 != 0);
  iStack_2c = param_5;
  local_34 = 0;
  if (*(uint *)(param_5 + 0x34) < 2) {
    if (param_4 == 0) {
      pcVar5 = "sign";
      pcVar7 = "url";
      pcVar3 = "size";
      pcVar4 = (char *)0x0;
    }
    else {
      pcVar4 = (char *)0x0;
      pcVar5 = "sign";
      pcVar7 = "url";
      pcVar3 = "configSize";
    }
  }
  else {
    pcVar4 = "fileName";
    pcVar5 = "fileSign";
    pcVar7 = "fileUrl";
    pcVar3 = "fileSize";
  }
  iVar1 = FUN_0001c09a(param_1,param_2,param_3,pcVar3,&local_3c);
  if ((iVar1 == 0) &&
     (iVar1 = FUN_0001c09a(param_1,param_2,param_3,pcVar5,param_5 + 0x1c), iVar1 == 0)) {
    uVar6 = 0;
    if (*(int *)(param_5 + 0x3c) == 0) {
      iVar1 = FUN_0001c09a(param_1,param_2,param_3,pcVar7,param_5 + 8);
      if (iVar1 == 0) {
LAB_0001c1f4:
        if ((pcVar4 == (char *)0x0) ||
           (iVar1 = FUN_0001c09a(param_1,param_2,param_3,pcVar4,param_5 + 0x30), iVar1 == 0)) {
          if (*(char *)(param_5 + 0x18) == '\0') {
            sVar2 = strlen(*(char **)(param_5 + 0x1c));
            bVar8 = sVar2 == 0x20;
LAB_0001c25a:
            if (!bVar8) goto LAB_0001c15c;
          }
          else if (*(char *)(param_5 + 0x18) == '\x01') {
            sVar2 = strlen(*(char **)(param_5 + 0x1c));
            bVar8 = sVar2 == 0x40;
            goto LAB_0001c25a;
          }
          pcVar4 = local_3c;
          sVar2 = strlen(local_3c);
          core_str2uint(pcVar4,sVar2 & 0xff,&local_34);
          *(undefined4 *)(param_5 + 0x14) = local_34;
          if ((code *)param_6[1] != (code *)0x0) {
            (*(code *)param_6[1])(param_6,&local_30,*param_6);
          }
          goto LAB_0001c15e;
        }
      }
    }
    else {
      if (*(int *)(param_5 + 0x3c) != 1) goto LAB_0001c15e;
      iVar1 = FUN_0001c09a(param_1,param_2,param_3,"streamFileId",&local_38);
      pcVar3 = local_38;
      if (iVar1 == 0) {
        sVar2 = strlen(local_38);
        core_str2uint(pcVar3,sVar2 & 0xff,param_5 + 0x10);
        goto LAB_0001c1f4;
      }
    }
  }
LAB_0001c15c:
  uVar6 = 0xfffff6fb;
LAB_0001c15e:
  if (local_3c != (char *)0x0) {
    (**(code **)(param_1 + 4))();
  }
  if (local_38 != (char *)0x0) {
    (**(code **)(param_1 + 4))();
    local_38 = (char *)0x0;
  }
  if (*(int *)(param_5 + 8) != 0) {
    (**(code **)(param_1 + 4))();
    *(undefined4 *)(param_5 + 8) = 0;
  }
  if (*(int *)(param_5 + 0x1c) != 0) {
    (**(code **)(param_1 + 4))();
    *(undefined4 *)(param_5 + 0x1c) = 0;
  }
  if (*(int *)(param_5 + 0x30) != 0) {
    (**(code **)(param_1 + 4))();
    *(undefined4 *)(param_5 + 0x30) = 0;
  }
  return uVar6;
}
