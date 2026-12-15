// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0004cb8c，根据条件分支处理，返回处理结果。
// 名称：FUN_0004cbd4
// 地址：0x4cbd4
// 组件：hostapd
// 反编译器：Ghidra 12.2

uint FUN_0004cbd4(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_70 [52];
  uint local_3c;

  memset(auStack_70,0,0x60);
  local_3c = 0xffffffff;
  uVar1 = FUN_0004cb8c(param_1,auStack_70,param_2);
  if (uVar1 != 0xfffffffe) {
    if (uVar1 == 0) {
      uVar1 = local_3c;
      if (local_3c != 0xffffffff) {
        uVar1 = local_3c / 1000;
      }
    }
    else {
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}
