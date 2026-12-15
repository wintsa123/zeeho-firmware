// 功能：实现 mnt_table_parse_stream：解析输入并执行相应处理流程；调用 fileno、FUN_000254e4、FUN_00026304、FUN_00020954、fclose，根据条件分支处理，返回处理结果。
// 名称：mnt_table_parse_stream
// 地址：0x22210
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_table_parse_stream(uint *param_1,FILE *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  FILE *__stream;
  void *local_1c [2];

  local_1c[0] = (void *)0x0;
  iVar1 = fileno(param_2);
  if ((((iVar1 < 0) || (2 < *param_1)) || (iVar2 = FUN_000254e4(), iVar2 == 0)) ||
     (__stream = (FILE *)FUN_00026304(iVar1,local_1c), __stream == (FILE *)0x0)) {
    uVar3 = FUN_00020954(param_1,param_2,param_3);
  }
  else {
    uVar3 = FUN_00020954(param_1,__stream,param_3);
    fclose(__stream);
    free(local_1c[0]);
  }
  return uVar3;
}
