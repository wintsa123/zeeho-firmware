// 功能：实现 ft_mem_free：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0x0001abdc。
// 名称：ft_mem_free
// 地址：0x1abd8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void ft_mem_free(int param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001abdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 8))();
  return;
}
