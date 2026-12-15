// 功能：实现 ft_lzwstate_done：处理相关业务逻辑；调用 ft_lzwstate_reset、ft_mem_free、memset，根据条件分支处理，读写参数对象字段。
// 名称：ft_lzwstate_done
// 地址：0x4cbf8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void ft_lzwstate_done(void *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)((int)param_1 + 0xa8);
  ft_lzwstate_reset();
  if (*(int *)((int)param_1 + 0x58) != (int)param_1 + 100) {
    ft_mem_free(uVar1);
    *(undefined4 *)((int)param_1 + 0x58) = 0;
  }
  ft_mem_free(uVar1,*(undefined4 *)((int)param_1 + 0x4c));
  memset(param_1,0,0xac);
  return;
}
