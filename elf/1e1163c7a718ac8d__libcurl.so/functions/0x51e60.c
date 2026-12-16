// 功能：内部函数：作为内部辅助例程执行数据处理；调用 curl_strequal，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00051e60
// 地址：0x51e60
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

bool FUN_00051e60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if ((-1 < (int)((uint)*(byte *)(param_1 + 0xb98) << 0x1e)) || (*(char *)(param_1 + 0x675) < 0)) {
    return true;
  }
  if (*(int *)(param_1 + 0x7e8) != 0) {
    iVar2 = *(int *)(param_1 + 0xc);
    iVar1 = curl_strequal(*(int *)(param_1 + 0x7e8),*(undefined4 *)(iVar2 + 0x4c),param_3,
                          (int)*(char *)(param_1 + 0x675),param_4);
    if ((iVar1 != 0) && (*(int *)(param_1 + 0x7ec) == *(int *)(iVar2 + 0x300))) {
      return *(int *)(*(int *)(iVar2 + 0x1b4) + 0x44) == *(int *)(param_1 + 0x7f0);
    }
  }
  return false;
}
