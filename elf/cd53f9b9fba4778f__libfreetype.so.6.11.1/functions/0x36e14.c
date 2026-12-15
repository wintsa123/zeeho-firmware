// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FT_Stream_ReleaseFrame、ft_mem_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00036e14
// 地址：0x36e14
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00036e14(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_1 + 0x84);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 100);
    if (*(int *)(iVar1 + 0xa0) != 0) {
      FT_Stream_ReleaseFrame
                (*(undefined4 *)(param_1 + 0x68),iVar1 + 0xa0,param_3,*(int *)(iVar1 + 0xa0),param_4
                );
    }
    ft_mem_free(uVar2,*(undefined4 *)(iVar1 + 0xa8));
    *(undefined4 *)(iVar1 + 0xa8) = 0;
    ft_mem_free(uVar2,iVar1);
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  return;
}
