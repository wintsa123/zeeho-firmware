// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ENGINE_set_default、ENGINE_get_id、FUN_00020dc4、FUN_00020e30，使用字符串 "set default crypto engine \'%s\' failed"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00052d24
// 地址：0x52d24
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00052d24(int param_1)

{
  int iVar1;
  char *pcVar2;

  if (*(ENGINE **)(param_1 + 0x8d0) != (ENGINE *)0x0) {
    iVar1 = ENGINE_set_default(*(ENGINE **)(param_1 + 0x8d0),0xffff);
    if (iVar1 < 1) {
      pcVar2 = ENGINE_get_id(*(ENGINE **)(param_1 + 0x8d0));
      FUN_00020dc4(param_1,"set default crypto engine \'%s\' failed",pcVar2);
      return 0x36;
    }
    pcVar2 = ENGINE_get_id(*(ENGINE **)(param_1 + 0x8d0));
    FUN_00020e30(param_1,"set default crypto engine \'%s\'",pcVar2);
  }
  return 0;
}
