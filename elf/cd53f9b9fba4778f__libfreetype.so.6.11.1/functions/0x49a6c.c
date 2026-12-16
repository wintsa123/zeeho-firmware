// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _setjmp、FT_Outline_Decompose、FUN_000499fc，操作全局量 PTR_FUN_0004a364_1_00075914，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00049a6c
// 地址：0x49a6c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00049a6c(int param_1)

{
  int iVar1;
  undefined4 local_c;

  iVar1 = _setjmp((__jmp_buf_tag *)(param_1 + 0x4e8));
  if (iVar1 == 0) {
    local_c = FT_Outline_Decompose(param_1 + 0x3d4,&PTR_FUN_0004a364_1_00075914,param_1);
    if (*(int *)(param_1 + 0x28) == 0) {
      if (*(int *)(param_1 + 0x24) != 0 || *(int *)(param_1 + 0x20) != 0) {
        FUN_000499fc(param_1);
      }
    }
  }
  else {
    local_c = 0x40;
  }
  return local_c;
}
