// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020a34、memset，使用字符串 "WPA: Clear old PMK and PTK"，读写参数对象字段。
// 名称：FUN_000435da
// 地址：0x435da
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000435da(void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  FUN_00020a34(*(undefined4 *)(*(int *)((int)param_1 + 0x3e4) + 4),2,"WPA: Clear old PMK and PTK",
               *(int *)((int)param_1 + 0x3e4),param_4);
  *(undefined4 *)((int)param_1 + 0x27c) = 0;
  *(undefined4 *)((int)param_1 + 0x280) = 0;
  *(undefined4 *)((int)param_1 + 0x40) = 0;
  memset(param_1,0,0x40);
  memset((void *)((int)param_1 + 0x44),0,0x11c);
  memset((void *)((int)param_1 + 0x160),0,0x11c);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)((int)param_1 + 0x2e0) = 0;
  *(undefined4 *)((int)param_1 + 0x2e4) = uVar1;
  *(undefined4 *)((int)param_1 + 0x2e8) = uVar2;
  *(undefined4 *)((int)param_1 + 0x2ec) = uVar3;
  *(undefined4 *)((int)param_1 + 0x2f0) = 0;
  *(undefined4 *)((int)param_1 + 0x2f4) = uVar1;
  *(undefined4 *)((int)param_1 + 0x2f8) = uVar2;
  *(undefined4 *)((int)param_1 + 0x2fc) = uVar3;
  *(undefined4 *)((int)param_1 + 0x2fc) = 0;
  *(undefined4 *)((int)param_1 + 0x300) = uVar1;
  *(undefined4 *)((int)param_1 + 0x304) = 0;
  *(undefined4 *)((int)param_1 + 0x308) = uVar1;
  *(undefined4 *)((int)param_1 + 0x30c) = uVar2;
  *(undefined4 *)((int)param_1 + 0x310) = uVar3;
  *(undefined4 *)((int)param_1 + 0x314) = 0;
  *(undefined4 *)((int)param_1 + 0x318) = uVar1;
  *(undefined4 *)((int)param_1 + 0x31c) = uVar2;
  *(undefined4 *)((int)param_1 + 800) = uVar3;
  *(undefined4 *)((int)param_1 + 800) = 0;
  *(undefined4 *)((int)param_1 + 0x324) = uVar1;
  *(undefined4 *)((int)param_1 + 0x328) = 0;
  *(undefined4 *)((int)param_1 + 0x32c) = uVar1;
  *(undefined4 *)((int)param_1 + 0x330) = uVar2;
  *(undefined4 *)((int)param_1 + 0x334) = uVar3;
  *(undefined4 *)((int)param_1 + 0x338) = 0;
  *(undefined4 *)((int)param_1 + 0x33c) = uVar1;
  *(undefined4 *)((int)param_1 + 0x340) = uVar2;
  *(undefined4 *)((int)param_1 + 0x344) = uVar3;
  *(undefined4 *)((int)param_1 + 0x344) = 0;
  *(undefined4 *)((int)param_1 + 0x348) = uVar1;
  *(undefined4 *)((int)param_1 + 0x34c) = 0;
  *(undefined4 *)((int)param_1 + 0x350) = uVar1;
  *(undefined4 *)((int)param_1 + 0x354) = uVar2;
  *(undefined4 *)((int)param_1 + 0x358) = uVar3;
  *(undefined4 *)((int)param_1 + 0x35c) = 0;
  *(undefined4 *)((int)param_1 + 0x360) = uVar1;
  *(undefined4 *)((int)param_1 + 0x364) = uVar2;
  *(undefined4 *)((int)param_1 + 0x368) = uVar3;
  *(undefined4 *)((int)param_1 + 0x368) = 0;
  *(undefined4 *)((int)param_1 + 0x36c) = uVar1;
  memset((void *)((int)param_1 + 0x4e0),0,0x40);
  *(undefined4 *)((int)param_1 + 0x520) = 0;
  memset((void *)((int)param_1 + 0x524),0,0x40);
  *(undefined4 *)((int)param_1 + 0x564) = 0;
  memset((void *)((int)param_1 + 0x578),0,0x40);
  *(undefined4 *)((int)param_1 + 0x5b8) = 0;
  return;
}
