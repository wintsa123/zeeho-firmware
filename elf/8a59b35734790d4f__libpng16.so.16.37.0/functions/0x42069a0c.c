// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy、FUN_42068a74、png_warning、sCAL，使用字符串 "Can\'t write sCAL (buffer too small)"，根据条件分支处理。
// 名称：FUN_42069a0c
// 地址：0x42069a0c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42069a0c(undefined4 param_1,undefined1 param_2,char *param_3,char *param_4)

{
  size_t sVar1;
  size_t __n;
  uint uVar2;
  undefined1 local_60;
  undefined1 uStack_5f;
  undefined1 auStack_5e [62];

  sVar1 = strlen(param_3);
  __n = strlen(param_4);
  uVar2 = sVar1 + __n + 2;
  if (uVar2 < 0x41) {
    local_60 = param_2;
    memcpy(&uStack_5f,param_3,sVar1 + 1);
    memcpy(auStack_5e + sVar1,param_4,__n);
    FUN_42068a74(param_1,0x7343414c,&local_60,uVar2);
    return;
  }
  png_warning(param_1,"Can\'t write sCAL (buffer too small)");
  return;
}
