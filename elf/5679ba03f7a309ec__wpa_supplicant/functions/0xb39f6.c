// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b3498、FUN_000b34a6，根据条件分支处理。
// 名称：FUN_000b39f6
// 地址：0xb39f6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b39f6(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint local_14;

  uVar1 = (param_2 & 0xffffff) >> 0x10;
  uVar2 = (param_2 & 0xffff) >> 8;
  local_14 = param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
             param_2 >> 0x18;
  if (param_2 >> 0x18 == 0) {
    if (uVar1 == 0) {
      if (uVar2 == 0) {
        iVar3 = 3;
      }
      else {
        iVar3 = 2;
      }
    }
    else {
      iVar3 = 1;
    }
  }
  else {
    iVar3 = 0;
  }
  FUN_000b3498(param_1,2,uVar1,uVar2,param_1);
  FUN_000b3498(param_1,4U - iVar3 & 0xff);
  FUN_000b34a6(param_1,(int)&local_14 + iVar3,4U - iVar3);
  return;
}
