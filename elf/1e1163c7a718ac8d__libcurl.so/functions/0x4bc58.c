// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e30、s、u，使用字符串 "Connected to %s (%s) port %u (#%ld)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004bc58
// 地址：0x4bc58
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0004bc58(int param_1,int param_2)

{
  undefined4 uVar1;

  if (-1 < (int)((uint)*(byte *)(param_1 + 0x676) << 0x1b)) {
    return;
  }
  if ((int)((uint)*(byte *)(param_2 + 0x1b0) << 0x1e) < 0) {
    uVar1 = *(undefined4 *)(param_2 + 0x78);
  }
  else if ((int)((uint)*(byte *)(param_2 + 0x1b0) << 0x1f) < 0) {
    uVar1 = *(undefined4 *)(param_2 + 0x98);
  }
  else if ((int)((uint)*(byte *)(param_2 + 0x1b1) << 0x1e) < 0) {
    uVar1 = *(undefined4 *)(param_2 + 0x68);
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 0x50);
  }
  FUN_00020e30(param_1,"Connected to %s (%s) port %u (#%ld)",uVar1,param_2 + 0xac,
               *(undefined4 *)(param_2 + 0x2fc),*(undefined4 *)(param_2 + 0x38));
  return;
}
