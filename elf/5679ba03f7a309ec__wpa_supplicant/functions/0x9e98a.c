// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000204c8、FUN_000208a8、FUN_000252ba、fopen、FUN_0001faa0，使用字符串 "Received new WPA/WPA2-PSK from WPS for STA %0…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009e98a
// 地址：0x9e98a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0009e98a(int param_1,byte *param_2,char *param_3,undefined4 *param_4,int param_5)

{
  undefined4 *puVar1;
  FILE *param0;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  int iVar6;
  code *pcVar7;
  char acStack_6c [72];

  iVar6 = *(int *)(param_1 + 8);
  if (param_3[5] == '\0' &&
      (param_3[4] == '\0' &&
      (param_3[3] == '\0' && ((*param_3 == '\0' && param_3[1] == '\0') && param_3[2] == '\0')))) {
    FUN_000204c8(2,"Received new WPA/WPA2-PSK from WPS for STA %02x:%02x:%02x:%02x:%02x:%02x",
                 *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  }
  else {
    FUN_000204c8(2,
                 "Received new WPA/WPA2-PSK from WPS for STA %02x:%02x:%02x:%02x:%02x:%02x P2P Device Addr %02x:%02x:%02x:%02x:%02x:%02x"
                 ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],*param_3,
                 param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]);
  }
  FUN_000208a8(2,"Per-device PSK",param_4,param_5);
  if (param_5 == 0x20) {
    puVar1 = (undefined4 *)FUN_000252ba(0x5c);
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    puVar1[0x13] = *(undefined4 *)param_2;
    *(undefined2 *)(puVar1 + 0x14) = *(undefined2 *)(param_2 + 4);
    *(undefined4 *)((int)puVar1 + 0x52) = *(undefined4 *)param_3;
    *(undefined2 *)((int)puVar1 + 0x56) = *(undefined2 *)(param_3 + 4);
    puVar3 = puVar1 + 0xb;
    puVar4 = param_4;
    do {
      puVar5 = puVar4 + 1;
      *puVar3 = *puVar4;
      puVar3 = puVar3 + 1;
      puVar4 = puVar5;
    } while (puVar5 != param_4 + 8);
    pcVar7 = *(code **)(param_1 + 0x614);
    puVar1[10] = 1;
    if (pcVar7 != (code *)0x0) {
      (*pcVar7)(*(undefined4 *)(param_1 + 0x618),param_2,param_3,param_4,0x20);
    }
    pcVar2 = *(char **)(iVar6 + 0x128);
    *puVar1 = *(undefined4 *)(iVar6 + 0x120);
    *(undefined4 **)(iVar6 + 0x120) = puVar1;
    if (pcVar2 == (char *)0x0) {
      return 0;
    }
    param0 = fopen(pcVar2,"a");
    if (param0 != (FILE *)0x0) {
      FUN_0001faa0(acStack_6c,0x41,param_4,0x20);
      fprintf(param0,"wps=1 %02x:%02x:%02x:%02x:%02x:%02x %s\n",(uint)*param_2,(uint)param_2[1],
              (uint)param_2[2],(uint)param_2[3],(uint)param_2[4],(uint)param_2[5],acStack_6c);
      fclose(param0);
      return 0;
    }
    param_5 = *(int *)(iVar6 + 0x128);
    pcVar2 = "Failed to add the PSK to \'%s\'";
  }
  else {
    pcVar2 = "Unexpected PSK length %lu";
  }
  FUN_000204c8(2,pcVar2,param_5);
  return 0xffffffff;
}
