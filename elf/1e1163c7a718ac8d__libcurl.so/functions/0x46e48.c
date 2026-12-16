// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 curl_slist_free_all，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00046e48
// 地址：0x46e48
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00046e48(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x10c);
  if (iVar1 != 0) {
    curl_slist_free_all(*(undefined4 *)(iVar1 + 0x1cb0));
    *(undefined4 *)(iVar1 + 0x1cb0) = 0;
  }
  return 0;
}
