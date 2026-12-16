// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "WPS: No OS Version received"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000764ac
// 地址：0x764ac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000764ac(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;

  if (param_2 == (uint *)0x0) {
    FUN_000204c8(2,"WPS: No OS Version received",param_3,param_4,param_4);
    uVar1 = 0xffffffff;
  }
  else {
    uVar2 = *param_2;
    uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18;
    *(uint *)(param_1 + 0x50) = uVar2;
    FUN_000204c8(2,"WPS: OS Version %08x",uVar2,param_4,param_4);
    uVar1 = 0;
  }
  return uVar1;
}
