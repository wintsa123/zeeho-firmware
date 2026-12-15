// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_0003e438、FUN_0003f738，使用字符串 "TDLS: TPK lifetime expired for %02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003f9a8
// 地址：0x3f9a8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003f9a8(undefined4 param_1,int param_2)

{
  undefined4 local_20;
  undefined2 local_1c;

  if (*(int *)(param_2 + 8) == 0) {
    FUN_000204c8(2,"TDLS: TPK lifetime expired for %02x:%02x:%02x:%02x:%02x:%02x - tear down",
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                 *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf),
                 *(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11));
    FUN_0003e438(param_1,param_2,0x1a);
  }
  else {
    FUN_000204c8(2,"TDLS: TPK lifetime expired for %02x:%02x:%02x:%02x:%02x:%02x - try to renew",
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                 *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf),
                 *(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11));
    local_20 = *(undefined4 *)(param_2 + 0xc);
    local_1c = *(undefined2 *)(param_2 + 0x10);
    FUN_0003e438(param_1,param_2,0x1a);
    FUN_0003f738(param_1,&local_20);
  }
  return;
}
