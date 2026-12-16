// 功能：按全局配置设置 RTL 配置缓冲区的芯片类型与功能位：将配置数值映射为 0..5 写入结构，并按另一配置设置 bit2。
// 名称：FUN_0007a40c
// 地址：0x7a40c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0007a40c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  uint uVar4;

  pcVar1 = (char *)get_global_config(9);
  pcVar1 = (char *)strtol(pcVar1,(char **)0x0,10);
  if (pcVar1 == "BTSrv_GattSetEventMask") {
    iVar3 = 0;
  }
  else if (pcVar1 == &UNK_00070800) {
    iVar3 = 1;
  }
  else if (pcVar1 == (char *)0x7d000) {
    iVar3 = 2;
  }
  else if (pcVar1 == (char *)0xe1000) {
    iVar3 = 3;
  }
  else if (pcVar1 == &DAT_000f4240) {
    iVar3 = 4;
  }
  else if (pcVar1 == (char *)0x138800) {
    iVar3 = 5;
  }
  else if (pcVar1 == &DAT_0016e360) {
    iVar3 = 6;
  }
  else if (pcVar1 == (char *)0x1e8480) {
    iVar3 = 7;
  }
  else if (pcVar1 == (char *)0x2625a0) {
    iVar3 = 8;
  }
  else if (pcVar1 == (char *)0x2dc6c0) {
    iVar3 = 9;
  }
  else if (pcVar1 == (char *)0x3567e0) {
    iVar3 = 10;
  }
  else {
    if (pcVar1 != (char *)0x3d0900) {
      return 0xffffffff;
    }
    iVar3 = 0xb;
  }
  if ((&DAT_000b0eec)[iVar3 * 2] == 0) {
    return 0xffffffff;
  }
  param_1 = param_1 + 4;
  uVar4 = 6;
  while (*(char *)(param_1 + uVar4) != '\f') {
    uVar4 = *(byte *)(param_1 + uVar4 + 2) + 3 + uVar4 & 0xffff;
    if (param_2 + -7 <= (int)uVar4) {
      return 0;
    }
  }
  little_endian_store_32(param_1,uVar4 + 3 & 0xffff,(&DAT_000b0eec)[iVar3 * 2],0xc,param_4);
  pcVar1 = (char *)get_global_config(10);
  if (*pcVar1 == '\0') {
    return 0;
  }
  pcVar1 = (char *)get_global_config(10);
  lVar2 = strtol(pcVar1,(char **)0x0,10);
  iVar3 = uVar4 + 0xf;
  if (lVar2 == 0) {
    *(byte *)(param_1 + iVar3) = *(byte *)(param_1 + iVar3) & 0xfb;
    return 0;
  }
  *(byte *)(param_1 + iVar3) = *(byte *)(param_1 + iVar3) | 4;
  return 0;
}
