// 功能：实现 FT_Stream_Free：清理、释放相关资源或注销对象；调用 FT_Stream_Close、ft_mem_free，根据条件分支处理，读写参数对象字段。
// 名称：FT_Stream_Free
// 地址：0x1acd4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Stream_Free(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  FT_Stream_Close();
  if (param_2 == 0) {
    ft_mem_free(uVar1,param_1);
    return;
  }
  return;
}
