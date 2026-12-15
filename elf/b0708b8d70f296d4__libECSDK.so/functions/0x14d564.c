// 功能：实现 GetAuthInfoForQuestion：查询、读取或获取所需数据；调用 GetAuthInfoForName_internal，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：GetAuthInfoForQuestion
// 地址：0x14d564
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 GetAuthInfoForQuestion(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if ((*(int *)(param_2 + 0x25c) == 0x14a0fd) || (*(short *)(param_2 + 0x234) == 6)) {
    return 0;
  }
  uVar1 = GetAuthInfoForName_internal(param_1,param_2 + 0x134);
  return uVar1;
}
