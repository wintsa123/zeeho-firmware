// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0002a4fe、FUN_00029710、FUN_000337a0、FUN_00032538，使用字符串 "RSN: PTK removal from the driver failed"，并访问全局量 LAB_0002c8d8_1，根据条件分支处理。
// 名称：FUN_0002b854
// 地址：0x2b854
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002b854(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_1 + 2;
  *(undefined1 *)((int)param_1 + 0x212) = 0;
  memset(param_1 + 0x3d,0,0x11c);
  FUN_0002a4fe(*param_1,puVar2,param_1[0xa6]);
  iVar1 = FUN_00029710(*param_1,0,0,puVar2,0,0,0,0x20);
  if (iVar1 != 0) {
    FUN_000337a0(2,"RSN: PTK removal from the driver failed");
  }
  if (*(char *)((int)param_1 + 0x211) != '\0') {
    iVar1 = FUN_00029710(*param_1,0,0,puVar2,1,0,0,0x20);
    if (iVar1 != 0) {
      FUN_000337a0(2,"RSN: PTK Key ID 1 removal from the driver failed");
    }
  }
  *(undefined1 *)((int)param_1 + 0x213) = 0;
  FUN_00032538(&LAB_0002c8d8_1,*param_1,param_1);
  return;
}
