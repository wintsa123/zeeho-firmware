// 功能：实现 FT_ClassicKern_Free：清理、释放相关资源或注销对象；调用 ft_mem_free，根据条件分支处理，读写参数对象字段。
// 名称：FT_ClassicKern_Free
// 地址：0x1ea3c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_ClassicKern_Free(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  ft_mem_free(*(undefined4 *)(param_1 + 100));
  return;
}
