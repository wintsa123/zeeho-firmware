// 功能：实现 FT_Stream_Skip：处理相关业务逻辑；调用 FT_Stream_Seek，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Stream_Skip
// 地址：0x1a05c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Stream_Skip(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 < 0) {
    return 0x55;
  }
  uVar1 = FT_Stream_Seek(param_1,param_2 + *(int *)(param_1 + 8));
  return uVar1;
}
