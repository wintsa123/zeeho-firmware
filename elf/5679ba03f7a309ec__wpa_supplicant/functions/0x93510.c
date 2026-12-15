// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001faa0、snprintf，使用字符串 "nr="，根据条件分支处理，包含循环遍历。
// 名称：FUN_00093510
// 地址：0x93510
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00093510(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  char *param12;
  char *param14;
  char *param16;
  int *piVar3;
  char *param0;
  char local_66c [68];
  char local_628 [512];
  char local_428 [512];
  char local_228 [516];

  param0 = param_2;
  for (piVar3 = *(int **)(param_1 + 0x8a8); piVar3 != (int *)(param_1 + 0x8a8);
      piVar3 = (int *)*piVar3) {
    local_66c[0] = '\0';
    FUN_0001faa0(local_66c,0x41,piVar3 + 4,piVar3[0xc]);
    local_628[0] = '\0';
    iVar2 = piVar3[0xd];
    if (iVar2 != 0) {
      FUN_0001faa0(local_628,0x1ff,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 4));
    }
    local_428[0] = '\0';
    iVar2 = piVar3[0xe];
    if (iVar2 != 0) {
      FUN_0001faa0(local_428,0x1ff,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 4));
    }
    local_228[0] = '\0';
    iVar2 = piVar3[0xf];
    if (iVar2 != 0) {
      FUN_0001faa0(local_228,0x1ff,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 4));
    }
    pcVar1 = " nr=";
    param16 = " stat";
    if (piVar3[0xd] == 0) {
      pcVar1 = "";
    }
    param12 = " lci=";
    if (piVar3[0xe] == 0) {
      param12 = "";
    }
    param14 = " civic=";
    if (piVar3[0xf] == 0) {
      param14 = "";
    }
    if (piVar3[0x12] == 0) {
      param16 = "";
    }
    pcVar1 = (char *)snprintf(param0,(size_t)(param_2 + (param_3 - (int)param0)),
                              "%02x:%02x:%02x:%02x:%02x:%02x ssid=%s%s%s%s%s%s%s%s\n",
                              (uint)*(byte *)(piVar3 + 2),(uint)*(byte *)((int)piVar3 + 9),
                              (uint)*(byte *)((int)piVar3 + 10),(uint)*(byte *)((int)piVar3 + 0xb),
                              (uint)*(byte *)(piVar3 + 3),(uint)*(byte *)((int)piVar3 + 0xd),
                              local_66c,pcVar1,local_628,param12,local_428,param14,local_228,param16
                             );
    if (((int)pcVar1 < 0) || (param_2 + (param_3 - (int)param0) <= pcVar1)) break;
    param0 = param0 + (int)pcVar1;
  }
  return (int)param0 - (int)param_2;
}
