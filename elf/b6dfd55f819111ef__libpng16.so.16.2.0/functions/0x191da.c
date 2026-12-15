// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、png_error，使用字符串 "invalid memory read"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000191da
// 地址：0x191da
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_000191da(int param_1,void *param_2,uint param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  void *__src;
  uint uVar3;

  if (param_1 == 0) {
    return;
  }
  if ((*(int **)(param_1 + 0x1a8) == (int *)0x0) ||
     (iVar2 = **(int **)(param_1 + 0x1a8), iVar2 == 0)) {
    pcVar1 = "invalid memory read";
  }
  else {
    __src = *(void **)(iVar2 + 0xc);
    uVar3 = *(uint *)(iVar2 + 0x10);
    if ((__src != (void *)0x0) && (param_3 <= uVar3)) {
      memcpy(param_2,__src,param_3);
      *(uint *)(iVar2 + 0xc) = (int)__src + param_3;
      *(uint *)(iVar2 + 0x10) = uVar3 - param_3;
      return;
    }
    pcVar1 = "read beyond end of data";
  }
                    /* WARNING: Subroutine does not return */
  png_error(param_1,pcVar1,param_3,param_2,param_4);
}
