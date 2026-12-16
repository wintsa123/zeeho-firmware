// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strstr、atoi、strncmp、FUN_00069c00，使用字符串 "tcp_port="，并访问全局量 LAB_0006a5a0_1，根据条件分支处理。
// 名称：FUN_0006b7e4
// 地址：0x6b7e4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006b7e4(undefined4 *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined4 local_30;
  int iStack_2c;
  undefined1 local_28;
  undefined3 uStack_27;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 *puStack_18;
  undefined1 *local_14;

  iStack_2c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_24 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = 0;
  uStack_27 = (undefined3)
              ((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8) >> 8);
  _local_28 = CONCAT31(uStack_27,3);
  local_20 = 1;
  local_1c = param_1[0x14a];
  local_14 = &LAB_0006a5a0_1;
  puStack_18 = param_1;
  if (param_2 == (char *)0x0) goto LAB_0006b84c;
  pcVar1 = strstr(param_2," tcp_port=");
  if (pcVar1 != (char *)0x0) {
    iStack_2c = atoi(pcVar1 + 10);
  }
  pcVar1 = strstr(param_2," role=");
  if (pcVar1 != (char *)0x0) {
    pcVar1 = pcVar1 + 6;
    iVar2 = strncmp(pcVar1,"configurator",0xc);
    if (iVar2 == 0) {
      uVar4 = 2;
    }
    else {
      iVar2 = strncmp(pcVar1,"enrollee",8);
      if (iVar2 != 0) {
        iVar2 = strncmp(pcVar1,"either",6);
        if (iVar2 != 0) {
          return 0xffffffff;
        }
        goto LAB_0006b83c;
      }
      uVar4 = 1;
    }
    _local_28 = CONCAT31(uStack_27,uVar4);
  }
LAB_0006b83c:
  pcVar1 = strstr(param_2," qr=mutual");
  local_24 = (uint)(pcVar1 != (char *)0x0);
LAB_0006b84c:
  local_30 = param_1[0x24f];
  uVar3 = FUN_00069c00(*(undefined4 *)(*(int *)*param_1 + 0x44),&local_30);
  return uVar3;
}
