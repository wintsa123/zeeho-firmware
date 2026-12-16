// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 inflateEnd、ft_mem_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004c514
// 地址：0x4c514
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004c514(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = *(undefined4 **)(param_1 + 0xc);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    inflateEnd(puVar1 + 3);
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[3] = 0;
    puVar1[6] = 0;
    puVar1[4] = 0;
    puVar1[7] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    ft_mem_free(uVar2,puVar1);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}
