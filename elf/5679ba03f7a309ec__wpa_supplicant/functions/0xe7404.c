// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_000d2318，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000e7404
// 地址：0xe7404
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000e7404(undefined4 *param_1,int param_2,uint param_3)

{
  int local_b8;
  undefined1 auStack_b4 [168];

  if (0x17 < param_3) {
    memset(auStack_b4,0,0xa4);
    local_b8 = param_2 + 10;
    FUN_000d2318(*param_1,0x3d,&local_b8);
  }
  return;
}
