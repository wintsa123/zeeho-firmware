// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、memset、FUN_00059fdc，根据条件分支处理，返回处理结果。
// 名称：FUN_0005a5a0
// 地址：0x5a5a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0005a5c6) */

int FUN_0005a5a0(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_184 [76];
  int local_138;
  int local_114;

  memset(auStack_184,0,0x17c);
  iVar1 = FUN_00059fdc(param_1,auStack_184);
  if (iVar1 == 0) {
    if (local_114 == 0) {
      local_114 = local_138;
    }
  }
  else {
    local_114 = 0;
  }
  return local_114;
}
