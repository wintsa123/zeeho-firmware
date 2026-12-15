// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 _setjmp、png_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42057c68
// 地址：0x42057c68
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42057c68(int param_1)

{
  int iVar1;
  int iVar2;
  __jmp_buf_tag a_Stack_190 [2];

  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 0x18c);
    if ((((iVar2 != 0) && (*(int *)(param_1 + 400) != 0)) && (param_1 != iVar2)) &&
       (iVar1 = _setjmp(a_Stack_190), iVar1 == 0)) {
      *(__jmp_buf_tag **)(param_1 + 0x18c) = a_Stack_190;
      *(undefined4 *)(param_1 + 400) = 0;
      *(undefined **)(param_1 + 0x188) = (undefined *)0x83e182bd;
      png_free(param_1,iVar2);
    }
    *(undefined4 *)(param_1 + 0x18c) = 0;
    *(undefined4 *)(param_1 + 400) = 0;
    *(undefined4 *)(param_1 + 0x188) = 0;
  }
  return;
}
