// 功能：实现 STRM_BUF_Reset：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：STRM_BUF_Reset
// 地址：0x17854
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 STRM_BUF_Reset(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    return 1;
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  return 1;
}
