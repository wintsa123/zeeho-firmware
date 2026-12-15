// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strncmp、FUN_00021d7c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00021e10
// 地址：0x21e10
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00021e10(int param_1,char *param_2,size_t param_3)

{
  int iVar1;
  size_t local_14;

  if (param_3 == 0) {
    return 3;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x12) << 0x1f) < 0) {
    *(byte *)(param_1 + 0x12) = *(byte *)(param_1 + 0x12) & 0xfe;
    *(undefined2 *)(param_1 + 0xe) = 0;
  }
  iVar1 = strncmp(param_2,"*",param_3);
  if (iVar1 == 0) {
    *(undefined2 *)(param_1 + 0xe) = 0xffdf;
  }
  else {
    iVar1 = FUN_00021d7c(param_2,param_3,&local_14);
    if ((iVar1 == 0) || (local_14 != param_3)) {
      return 3;
    }
    *(ushort *)(param_1 + 0xe) = (ushort)iVar1 | *(ushort *)(param_1 + 0xe);
  }
  return 0;
}
