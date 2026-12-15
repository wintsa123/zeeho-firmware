// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00038d0c
// 地址：0x38d0c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00038d0c(undefined4 *param_1)

{
  if (param_1[3] != 0) {
    ft_mem_free(param_1[3],*param_1);
    *param_1 = 0;
    param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  }
  return;
}
