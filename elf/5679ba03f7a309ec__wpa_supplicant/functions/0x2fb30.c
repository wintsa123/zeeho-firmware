// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0002fad8、FUN_0001faa0、snprintf，使用字符串 "??"，并访问全局量 DAT_000f89ec，根据条件分支处理。
// 名称：FUN_0002fb30
// 地址：0x2fb30
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0002fb30(undefined4 param_1,undefined4 param_2,char *param_3,size_t param_4)

{
  int iVar1;
  uint param12;
  char *param10;
  undefined *extraout_r2;
  undefined *puVar2;
  char *pcVar3;
  char *param3;
  char acStack_6c [72];

  iVar1 = FUN_0002fad8();
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    FUN_0001faa0(acStack_6c,0x41,iVar1 + 0xb0,0x20);
    pcVar3 = *(char **)(iVar1 + 0xc);
    param10 = *(char **)(iVar1 + 0x20);
    if (pcVar3 < (char *)0x3) {
      puVar2 = &DAT_000f89ec;
      param3 = pcVar3;
    }
    else {
      param3 = "??";
      puVar2 = extraout_r2;
    }
    if (pcVar3 < (char *)0x3) {
      param3 = *(char **)(puVar2 + (int)param3 * 4);
    }
    if (param10 == (char *)0x0) {
      param10 = "";
    }
    if (*(uint *)(iVar1 + 0xa0) == 1) {
      param12 = *(uint *)(iVar1 + 0x28);
    }
    else {
      param12 = 0;
    }
    iVar1 = snprintf(param_3,param_4,
                     "type=%s\nmac_addr=%02x:%02x:%02x:%02x:%02x:%02x\ninfo=%s\nnum_freq=%u\nuse_freq=%u\ncurve=%s\npkhash=%s\nversion=%d\n"
                     ,param3,(uint)*(byte *)(iVar1 + 0x14),(uint)*(byte *)(iVar1 + 0x15),
                     (uint)*(byte *)(iVar1 + 0x16),(uint)*(byte *)(iVar1 + 0x17),
                     (uint)*(byte *)(iVar1 + 0x18),(uint)*(byte *)(iVar1 + 0x19),param10,
                     *(uint *)(iVar1 + 0xa0),param12,(char *)**(undefined4 **)(iVar1 + 0xf0),
                     acStack_6c,(uint)*(byte *)(iVar1 + 0xa5));
  }
  return iVar1;
}
