// 功能：实现 aacDecoder_GetFreeBytes：清理、释放相关资源或注销对象；调用 FUN_0005b7a8、FUN_0009a1cc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：aacDecoder_GetFreeBytes
// 地址：0x1c34c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 aacDecoder_GetFreeBytes(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  *param_2 = 0;
  if (param_1 == 0) {
    return 0x2001;
  }
  iVar1 = FUN_0005b7a8(*(undefined4 *)(param_1 + 0x14),0,param_3,param_4,param_4);
  iVar1 = FUN_0009a1cc(iVar1 + 8);
  *param_2 = iVar1 >> 3;
  return 0;
}
