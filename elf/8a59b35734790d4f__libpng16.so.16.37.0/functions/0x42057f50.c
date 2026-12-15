// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 _setjmp、png_image_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_42057f50
// 地址：0x42057f50
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

uint FUN_42057f50(int *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint local_198;
  __jmp_buf_tag a_Stack_190 [2];

  uVar2 = *(undefined4 *)(*param_1 + 8);
  iVar1 = _setjmp(a_Stack_190);
  local_198 = (uint)(iVar1 == 0);
  if (local_198 != 0) {
    *(__jmp_buf_tag **)(*param_1 + 8) = a_Stack_190;
    local_198 = (*param_2)(param_3);
  }
  *(undefined4 *)(*param_1 + 8) = uVar2;
  if (local_198 == 0) {
    png_image_free(param_1);
    return 0;
  }
  return local_198;
}
