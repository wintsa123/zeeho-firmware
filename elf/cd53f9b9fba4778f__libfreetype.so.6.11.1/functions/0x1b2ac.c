// 功能：实现 FT_Stream_ReleaseFrame：清理、释放相关资源或注销对象；调用 ft_mem_free，根据条件分支处理，读写参数对象字段。
// 名称：FT_Stream_ReleaseFrame
// 地址：0x1b2ac
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Stream_ReleaseFrame(int param_1,undefined4 *param_2)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x14) != 0)) {
    ft_mem_free(*(undefined4 *)(param_1 + 0x1c),*param_2);
  }
  *param_2 = 0;
  return;
}
